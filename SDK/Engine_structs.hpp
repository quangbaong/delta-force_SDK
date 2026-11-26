#pragma once
// Package: /Script/Engine
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ADirectionalLight;
class AExponentialHeightFog;
class AGameStateBase;
class ALODActor;
class APawn;
class APlayerController;
class APlayerState;
class APostProcessVolume;
class ASkyAtmosphere;
class ASkyLight;
class AStaticMeshActor;
class UActorComponent;
class UAnimInstance;
class UAnimLayerInterface;
class UAnimMetaData;
class UAnimMontage;
class UAnimNotify;
class UAnimNotifyState;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UBlendProfile;
class UBlueprint;
class UCameraShake;
class UClothingAssetBase;
class UCurveFloat;
class UCurveLinearColor;
class UCurveLinearColorAtlas;
class UCurveTable;
class UCurveVector;
class UDamageType;
class UDataTable;
class UDecalComponent;
class UDemoNetDriver;
class UDialogueSoundWaveProxy;
class UDialogueVoice;
class UDialogueWave;
class UDistributionFloat;
class UDistributionVector;
class UEdGraph;
class UEdGraphNode;
class UFont;
class UForceFeedbackEffect;
class UGameInstance;
class UGameViewportClient;
class UHapticFeedbackEffect_Base;
class UInstancedStaticMeshComponent;
class UInterpGroup;
class UInterpTrack;
class UKojimaRuntimeData;
class ULandscapeGrassType;
class ULevel;
class ULevelStreaming;
class ULightMapTexture2D;
class ULocalLightGroupBake;
class UMaterialExpressionFunctionInput;
class UMaterialExpressionFunctionOutput;
class UMaterialFunctionInterface;
class UMaterialInterface;
class UMaterialParameterCollection;
class UNavAreaBase;
class UNetConnection;
class UNetDriver;
class UObject;
class UObjectReferencer;
class UOcclusionPluginSourceSettingsBase;
class UPRTScriptObj;
class UParticleModule;
class UParticleModuleEventSendToGame;
class UParticleModuleRequired;
class UParticleModuleSpawn;
class UParticleModuleSpawnPerUnit;
class UParticleModuleWindBase;
class UParticleSystem;
class UParticleSystemComponent;
class UPendingNetGame;
class UPhysicalMaterial;
class UPhysicsAsset;
class UPlayerInput;
class UPreBakeShadowDepthTileMap;
class UPrimitiveComponent;
class UReverbEffect;
class UReverbPluginSourceSettingsBase;
class URig;
class URuntimeVirtualTexture;
class URuntimeVirtualTextureStreamingProxy;
class USceneComponent;
class UShadowMapTexture2D;
class USkeletalMesh;
class USkeletalMeshComponent;
class USoundAttenuation;
class USoundBase;
class USoundClass;
class USoundEffectSourcePreset;
class USoundEffectSourcePresetChain;
class USoundEffectSubmixPreset;
class USoundMix;
class USoundModulationPluginSourceSettingsBase;
class USoundSourceBus;
class USoundSubmix;
class USoundWave;
class USpatializationPluginSourceSettingsBase;
class USplineMetadata;
class UStaticMesh;
class UStreamableRenderAsset;
class UTetLightDataMap;
class UTexture;
class UTexture2D;
class UTextureCube;
class UTextureRenderTarget2D;
class UTireType;
class UVectorField;
class UVolumeTexture;
class UWorld;
struct FBox;
struct FBox2D;
struct FBoxSphereBounds;
struct FColor;
struct FEncVector;
struct FGuid;
struct FInputChord;
struct FIntPoint;
struct FInterpCurveFloat;
struct FInterpCurveQuat;
struct FInterpCurveVector;
struct FKey;
struct FLinearColor;
struct FMatrix;
struct FPrimaryAssetId;
struct FPrimaryAssetType;
struct FQuat;
struct FRotator;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTransform;
struct FUniqueNetIdWrapper;
struct FVector;
struct FVector2D;
struct FVector4;
enum class EAxis : uint8_t;
enum class EChaosBufferMode : uint8_t;
enum class EChaosSolverTickMode : uint8_t;
enum class EChaosThreadingMode : uint8_t;
enum class ELifetimeCondition : uint8_t;
enum class EPixelFormat : uint8_t;

// Enum /Script/Engine.AnimPhysCollisionType (Form=2)
enum class AnimPhysCollisionType : uint8_t {
    CoM = 0,
    CustomSphere = 1,
    InnerSphere = 2,
    OuterSphere = 3,
};

// Enum /Script/Engine.AnimPhysTwistAxis (Form=2)
enum class AnimPhysTwistAxis : uint8_t {
    AxisX = 0,
    AxisY = 1,
    AxisZ = 2,
};

// Enum /Script/Engine.AnimationCompressionFormat (Form=0)
enum class AnimationCompressionFormat : uint8_t {
    ACF_None = 0,
    ACF_Float96NoW = 1,
    ACF_Fixed48NoW = 2,
    ACF_IntervalFixed32NoW = 3,
    ACF_Fixed32NoW = 4,
    ACF_Float32NoW = 5,
    ACF_Identity = 6,
    ACF_MAX = 7,
};

// Enum /Script/Engine.AnimationKeyFormat (Form=0)
enum class AnimationKeyFormat : uint8_t {
    AKF_ConstantKeyLerp = 0,
    AKF_VariableKeyLerp = 1,
    AKF_PerTrackCompression = 2,
    AKF_MAX = 3,
};

// Enum /Script/Engine.Beam2SourceTargetMethod (Form=0)
enum class Beam2SourceTargetMethod : uint8_t {
    PEB2STM_Default = 0,
    PEB2STM_UserSet = 1,
    PEB2STM_Emitter = 2,
    PEB2STM_Particle = 3,
    PEB2STM_Actor = 4,
    PEB2STM_MAX = 5,
};

// Enum /Script/Engine.Beam2SourceTargetTangentMethod (Form=0)
enum class Beam2SourceTargetTangentMethod : uint8_t {
    PEB2STTM_Direct = 0,
    PEB2STTM_UserSet = 1,
    PEB2STTM_Distribution = 2,
    PEB2STTM_Emitter = 3,
    PEB2STTM_MAX = 4,
};

// Enum /Script/Engine.BeamModifierType (Form=0)
enum class BeamModifierType : uint8_t {
    PEB2MT_Source = 0,
    PEB2MT_Target = 1,
    PEB2MT_MAX = 2,
};

// Enum /Script/Engine.CylinderHeightAxis (Form=0)
enum class CylinderHeightAxis : uint8_t {
    PMLPC_HEIGHTAXIS_X = 0,
    PMLPC_HEIGHTAXIS_Y = 1,
    PMLPC_HEIGHTAXIS_Z = 2,
    PMLPC_HEIGHTAXIS_MAX = 3,
};

// Enum /Script/Engine.DistributionParamMode (Form=0)
enum class DistributionParamMode : uint8_t {
    DPM_Normal = 0,
    DPM_Abs = 1,
    DPM_Direct = 2,
    DPM_MAX = 3,
};

// Enum /Script/Engine.EABCDirection (Form=2)
enum class EABCDirection : uint8_t {
    Up = 0,
    Down = 1,
    Right = 2,
    Left = 3,
    Forward = 4,
    Backward = 5,
};

// Enum /Script/Engine.EAOReplacingSearchDirection (Form=2)
enum class EAOReplacingSearchDirection : uint8_t {
    ForwardX = 0,
    BidirectionalX = 1,
    AllAxes = 2,
};

// Enum /Script/Engine.EAOReplacingWeightingMethod (Form=2)
enum class EAOReplacingWeightingMethod : uint8_t {
    Uniform = 0,
    ByVolume = 1,
    ByProjectedArea = 2,
    ByProjectedIntersectionArea = 3,
};

// Enum /Script/Engine.EActorUpdateOverlapsMethod (Form=2)
enum class EActorUpdateOverlapsMethod : uint8_t {
    UseConfigDefault = 0,
    AlwaysUpdate = 1,
    OnlyUpdateMovable = 2,
    NeverUpdate = 3,
};

// Enum /Script/Engine.EAdManagerDelegate (Form=0)
enum class EAdManagerDelegate : uint8_t {
    AMD_ClickedBanner = 0,
    AMD_UserClosedAd = 1,
    AMD_MAX = 2,
};

// Enum /Script/Engine.EAdditiveAnimationType (Form=0)
enum class EAdditiveAnimationType : uint8_t {
    AAT_None = 0,
    AAT_LocalSpaceBase = 1,
    AAT_RotationOffsetMeshSpace = 2,
    AAT_MAX = 3,
};

// Enum /Script/Engine.EAdditiveBasePoseType (Form=0)
enum class EAdditiveBasePoseType : uint8_t {
    ABPT_None = 0,
    ABPT_RefPose = 1,
    ABPT_AnimScaled = 2,
    ABPT_AnimFrame = 3,
    ABPT_MAX = 4,
};

// Enum /Script/Engine.EAirAbsorptionMethod (Form=2)
enum class EAirAbsorptionMethod : uint8_t {
    Linear = 0,
    CustomCurve = 1,
};

// Enum /Script/Engine.EAlphaBlendOption (Form=2)
enum class EAlphaBlendOption : uint8_t {
    Linear = 0,
    Cubic = 1,
    HermiteCubic = 2,
    Sinusoidal = 3,
    QuadraticInOut = 4,
    CubicInOut = 5,
    QuarticInOut = 6,
    QuinticInOut = 7,
    CircularIn = 8,
    CircularOut = 9,
    CircularInOut = 10,
    ExpIn = 11,
    ExpOut = 12,
    ExpInOut = 13,
    Custom = 14,
};

// Enum /Script/Engine.EAlphaChannelMode (Form=1)
enum class EAlphaChannelMode : uint8_t {
    Disabled = 0,
    LinearColorSpaceOnly = 1,
    AllowThroughTonemapper = 2,
};

// Enum /Script/Engine.EAngularConstraintMotion (Form=0)
enum class EAngularConstraintMotion : uint8_t {
    ACM_Free = 0,
    ACM_Limited = 1,
    ACM_Locked = 2,
    ACM_MAX = 3,
};

// Enum /Script/Engine.EAngularDriveMode (Form=1)
enum class EAngularDriveMode : uint8_t {
    SLERP = 0,
    TwistAndSwing = 1,
};

// Enum /Script/Engine.EAnimAlphaInputType (Form=2)
enum class EAnimAlphaInputType : uint8_t {
    Float = 0,
    Bool = 1,
    Curve = 2,
};

// Enum /Script/Engine.EAnimAssetCurveFlags (Form=0)
enum class EAnimAssetCurveFlags : uint8_t {
    AACF_NONE = 0,
    AACF_DriveMorphTarget_DEPRECATED = 1,
    AACF_DriveAttribute_DEPRECATED = 2,
    AACF_Editable = 4,
    AACF_DriveMaterial_DEPRECATED = 8,
    AACF_Metadata = 16,
    AACF_DriveTrack = 32,
    AACF_Disabled = 64,
};

// Enum /Script/Engine.EAnimCurveType (Form=2)
enum class EAnimCurveType : uint8_t {
    AttributeCurve = 0,
    MaterialCurve = 1,
    MorphTargetCurve = 2,
    MaxAnimCurveType = 3,
};

// Enum /Script/Engine.EAnimGroupRole (Form=1)
enum class EAnimGroupRole : uint8_t {
    CanBeLeader = 0,
    AlwaysFollower = 1,
    AlwaysLeader = 2,
    TransitionLeader = 3,
    TransitionFollower = 4,
};

// Enum /Script/Engine.EAnimInterpolationType (Form=2)
enum class EAnimInterpolationType : uint8_t {
    Linear = 0,
    Step = 1,
};

// Enum /Script/Engine.EAnimLinkMethod (Form=1)
enum class EAnimLinkMethod : uint8_t {
    Absolute = 0,
    Relative = 1,
    Proportional = 2,
};

// Enum /Script/Engine.EAnimNotifyEventType (Form=1)
enum class EAnimNotifyEventType : uint8_t {
    Begin = 0,
    End = 1,
};

// Enum /Script/Engine.EAnimationMode (Form=1)
enum class EAnimationMode : uint8_t {
    AnimationBlueprint = 0,
    AnimationSingleNode = 1,
    AnimationCustomMode = 2,
};

// Enum /Script/Engine.EAntiAliasingMethod (Form=0)
enum class EAntiAliasingMethod : uint8_t {
    AAM_None = 0,
    AAM_FXAA = 1,
    AAM_TemporalAA = 2,
    AAM_MSAA = 3,
    AAM_TSR = 4,
    AAM_SMAA = 5,
    AAM_LWTAA = 6,
    AAM_MAX = 7,
};

// Enum /Script/Engine.EApplicationState (Form=1)
enum class EApplicationState : uint8_t {
    Unknown = 0,
    Inactive = 1,
    Background = 2,
    Active = 3,
};

// Enum /Script/Engine.EAspectRatioAxisConstraint (Form=0)
enum class EAspectRatioAxisConstraint : uint8_t {
    AspectRatio_MaintainYFOV = 0,
    AspectRatio_MaintainXFOV = 1,
    AspectRatio_MajorAxisFOV = 2,
    AspectRatio_MAX = 3,
};

// Enum /Script/Engine.EAttachLocation (Form=1)
enum class EAttachLocation : uint8_t {
    KeepRelativeOffset = 0,
    KeepWorldPosition = 1,
    SnapToTarget = 2,
    SnapToTargetIncludingScale = 3,
};

// Enum /Script/Engine.EAttachmentRule (Form=2)
enum class EAttachmentRule : uint8_t {
    KeepRelative = 0,
    KeepWorld = 1,
    SnapToTarget = 2,
};

// Enum /Script/Engine.EAttenuationDistanceModel (Form=2)
enum class EAttenuationDistanceModel : uint8_t {
    Linear = 0,
    Logarithmic = 1,
    Inverse = 2,
    LogReverse = 3,
    NaturalSound = 4,
    Custom = 5,
};

// Enum /Script/Engine.EAttenuationShape (Form=1)
enum class EAttenuationShape : uint8_t {
    Sphere = 0,
    Capsule = 1,
    Box = 2,
    Cone = 3,
};

// Enum /Script/Engine.EAttractorParticleSelectionMethod (Form=0)
enum class EAttractorParticleSelectionMethod : uint8_t {
    EAPSM_Random = 0,
    EAPSM_Sequential = 1,
    EAPSM_MAX = 2,
};

// Enum /Script/Engine.EAudioComponentPlayState (Form=2)
enum class EAudioComponentPlayState : uint8_t {
    Playing = 0,
    Stopped = 1,
    Paused = 2,
    FadingIn = 3,
    FadingOut = 4,
    Count = 5,
};

// Enum /Script/Engine.EAudioFaderCurve (Form=2)
enum class EAudioFaderCurve : uint8_t {
    Linear = 0,
    Logarithmic = 1,
    SCurve = 2,
    Sin = 3,
    Count = 4,
};

// Enum /Script/Engine.EAudioOutputTarget (Form=1)
enum class EAudioOutputTarget : uint8_t {
    Speaker = 0,
    Controller = 1,
    ControllerFallbackToSpeaker = 2,
};

// Enum /Script/Engine.EAudioRecordingExportType (Form=2)
enum class EAudioRecordingExportType : uint8_t {
    SoundWave = 0,
    WavFile = 1,
};

// Enum /Script/Engine.EAutoExposureMethod (Form=0)
enum class EAutoExposureMethod : uint8_t {
    AEM_Histogram = 0,
    AEM_Basic = 1,
    AEM_Manual = 2,
    AEM_MAX = 3,
};

// Enum /Script/Engine.EAutoExposureMethodUI (Form=1)
enum class EAutoExposureMethodUI : uint8_t {
    AEM_Histogram = 0,
    AEM_Basic = 1,
    AEM_Manual = 2,
    AEM_MAX = 3,
};

// Enum /Script/Engine.EAutoPossessAI (Form=2)
enum class EAutoPossessAI : uint8_t {
    Disabled = 0,
    PlacedInWorld = 1,
    Spawned = 2,
    PlacedInWorldOrSpawned = 3,
};

// Enum /Script/Engine.EAutoReceiveInput (Form=1)
enum class EAutoReceiveInput : uint8_t {
    Disabled = 0,
    Player0 = 1,
    Player1 = 2,
    Player2 = 3,
    Player3 = 4,
    Player4 = 5,
    Player5 = 6,
    Player6 = 7,
    Player7 = 8,
};

// Enum /Script/Engine.EAxisOption (Form=1)
enum class EAxisOption : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
    X_Neg = 3,
    Y_Neg = 4,
    Z_Neg = 5,
    Custom = 6,
};

// Enum /Script/Engine.EBeam2Method (Form=0)
enum class EBeam2Method : uint8_t {
    PEB2M_Distance = 0,
    PEB2M_Target = 1,
    PEB2M_Branch = 2,
    PEB2M_MAX = 3,
};

// Enum /Script/Engine.EBeamTaperMethod (Form=0)
enum class EBeamTaperMethod : uint8_t {
    PEBTM_None = 0,
    PEBTM_Full = 1,
    PEBTM_Partial = 2,
    PEBTM_MAX = 3,
};

// Enum /Script/Engine.EBlendChannel (Form=0)
enum class EBlendChannel : uint8_t {
    BC_BlendToRed = 0,
    BC_BlendToGreen = 1,
    BC_BlendToBlue = 2,
    BC_BlendToAlpha = 3,
    BC_MAX = 4,
};

// Enum /Script/Engine.EBlendMode (Form=0)
enum class EBlendMode : uint8_t {
    BLEND_Opaque = 0,
    BLEND_Masked = 1,
    BLEND_Translucent = 2,
    BLEND_Additive = 3,
    BLEND_Modulate = 4,
    BLEND_AlphaComposite = 5,
    BLEND_AlphaHoldout = 6,
    BLEND_AdditiveRGB = 7,
    BLEND_MAX = 8,
};

// Enum /Script/Engine.EBlendSpaceAxis (Form=0)
enum class EBlendSpaceAxis : uint8_t {
    BSA_None = 0,
    BSA_X = 1,
    BSA_Y = 2,
    BSA_Max = 3,
};

// Enum /Script/Engine.EBlendableLocation (Form=0)
enum class EBlendableLocation : uint8_t {
    BL_AfterTonemapping = 0,
    BL_BeforeTonemapping = 1,
    BL_BeforeTranslucency = 2,
    BL_ReplacingTonemapper = 3,
    BL_SSRInput = 4,
    BL_MAX = 5,
};

// Enum /Script/Engine.EBloomMethod (Form=0)
enum class EBloomMethod : uint8_t {
    BM_SOG = 0,
    BM_FFT = 1,
    BM_MAX = 2,
};

// Enum /Script/Engine.EBlueprintCompileMode (Form=2)
enum class EBlueprintCompileMode : uint8_t {
    Default = 0,
    Development = 1,
    FinalRelease = 2,
};

// Enum /Script/Engine.EBlueprintNativizationFlag (Form=2)
enum class EBlueprintNativizationFlag : uint8_t {
    Disabled = 0,
    Dependency = 1,
    ExplicitlyEnabled = 2,
};

// Enum /Script/Engine.EBlueprintPinStyleType (Form=0)
enum class EBlueprintPinStyleType : uint8_t {
    BPST_Original = 0,
    BPST_VariantA = 1,
};

// Enum /Script/Engine.EBlueprintStatus (Form=0)
enum class EBlueprintStatus : uint8_t {
    BS_Unknown = 0,
    BS_Dirty = 1,
    BS_Error = 2,
    BS_UpToDate = 3,
    BS_BeingCreated = 4,
    BS_UpToDateWithWarnings = 5,
    BS_MAX = 6,
};

// Enum /Script/Engine.EBlueprintType (Form=0)
enum class EBlueprintType : uint8_t {
    BPTYPE_Normal = 0,
    BPTYPE_Const = 1,
    BPTYPE_MacroLibrary = 2,
    BPTYPE_Interface = 3,
    BPTYPE_LevelScript = 4,
    BPTYPE_FunctionLibrary = 5,
    BPTYPE_MAX = 6,
};

// Enum /Script/Engine.EBodyCollisionResponse (Form=1)
enum class EBodyCollisionResponse : uint8_t {
    BodyCollision_Enabled = 0,
    BodyCollision_Disabled = 1,
};

// Enum /Script/Engine.EBoneAxis (Form=0)
enum class EBoneAxis : uint8_t {
    BA_X = 0,
    BA_Y = 1,
    BA_Z = 2,
};

// Enum /Script/Engine.EBoneControlSpace (Form=0)
enum class EBoneControlSpace : uint8_t {
    BCS_WorldSpace = 0,
    BCS_ComponentSpace = 1,
    BCS_ParentBoneSpace = 2,
    BCS_BoneSpace = 3,
    BCS_MAX = 4,
};

// Enum /Script/Engine.EBoneFilterActionOption (Form=2)
enum class EBoneFilterActionOption : uint8_t {
    Remove = 0,
    Keep = 1,
    Invalid = 2,
};

// Enum /Script/Engine.EBoneRotationSource (Form=0)
enum class EBoneRotationSource : uint8_t {
    BRS_KeepComponentSpaceRotation = 0,
    BRS_KeepLocalSpaceRotation = 1,
    BRS_CopyFromTarget = 2,
};

// Enum /Script/Engine.EBoneSpaces (Form=1)
enum class EBoneSpaces : uint8_t {
    WorldSpace = 0,
    ComponentSpace = 1,
};

// Enum /Script/Engine.EBoneTranslationRetargetingMode (Form=1)
enum class EBoneTranslationRetargetingMode : uint8_t {
    Animation = 0,
    Skeleton = 1,
    AnimationScaled = 2,
    AnimationRelative = 3,
    OrientAndScale = 4,
};

// Enum /Script/Engine.EBoneVisibilityStatus (Form=0)
enum class EBoneVisibilityStatus : uint8_t {
    BVS_HiddenByParent = 0,
    BVS_Visible = 1,
    BVS_ExplicitlyHidden = 2,
    BVS_MAX = 3,
};

// Enum /Script/Engine.EBrushType (Form=0)
enum class EBrushType : uint8_t {
    Brush_Default = 0,
    Brush_Add = 1,
    Brush_Subtract = 2,
    Brush_MAX = 3,
};

// Enum /Script/Engine.ECameraAlphaBlendMode (Form=1)
enum class ECameraAlphaBlendMode : uint8_t {
    CABM_Linear = 0,
    CABM_Cubic = 1,
};

// Enum /Script/Engine.ECameraAnimPlaySpace (Form=1)
enum class ECameraAnimPlaySpace : uint8_t {
    CameraLocal = 0,
    World = 1,
    UserDefined = 2,
};

// Enum /Script/Engine.ECameraProjectionMode (Form=1)
enum class ECameraProjectionMode : uint8_t {
    Perspective = 0,
    Orthographic = 1,
};

// Enum /Script/Engine.ECanBeCharacterBase (Form=0)
enum class ECanBeCharacterBase : uint8_t {
    ECB_No = 0,
    ECB_Yes = 1,
    ECB_Owner = 2,
    ECB_MAX = 3,
};

// Enum /Script/Engine.ECanCreateConnectionResponse (Form=0)
enum class ECanCreateConnectionResponse : uint8_t {
    CONNECT_RESPONSE_MAKE = 0,
    CONNECT_RESPONSE_DISALLOW = 1,
    CONNECT_RESPONSE_BREAK_OTHERS_A = 2,
    CONNECT_RESPONSE_BREAK_OTHERS_B = 3,
    CONNECT_RESPONSE_BREAK_OTHERS_AB = 4,
    CONNECT_RESPONSE_MAKE_WITH_CONVERSION_NODE = 5,
    CONNECT_RESPONSE_MAX = 6,
};

// Enum /Script/Engine.EChannelMaskParameterColor (Form=1)
enum class EChannelMaskParameterColor : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};

// Enum /Script/Engine.EClampMode (Form=0)
enum class EClampMode : uint8_t {
    CMODE_Clamp = 0,
    CMODE_ClampMin = 1,
    CMODE_ClampMax = 2,
};

// Enum /Script/Engine.EClearSceneOptions (Form=1)
enum class EClearSceneOptions : uint8_t {
    NoClear = 0,
    HardwareClear = 1,
    QuadAtMaxZ = 2,
};

// Enum /Script/Engine.EClothMassMode (Form=2)
enum class EClothMassMode : uint8_t {
    UniformMass = 0,
    TotalMass = 1,
    Density = 2,
    MaxClothMassMode = 3,
};

// Enum /Script/Engine.ECloudStorageDelegate (Form=0)
enum class ECloudStorageDelegate : uint8_t {
    CSD_KeyValueReadComplete = 0,
    CSD_KeyValueWriteComplete = 1,
    CSD_ValueChanged = 2,
    CSD_DocumentQueryComplete = 3,
    CSD_DocumentReadComplete = 4,
    CSD_DocumentWriteComplete = 5,
    CSD_DocumentConflictDetected = 6,
    CSD_MAX = 7,
};

// Enum /Script/Engine.ECollisionChannel (Form=0)
enum class ECollisionChannel : uint8_t {
    ECC_WorldStatic = 0,
    ECC_WorldDynamic = 1,
    ECC_Pawn = 2,
    ECC_Visibility = 3,
    ECC_Camera = 4,
    ECC_PhysicsBody = 5,
    ECC_Vehicle = 6,
    ECC_Destructible = 7,
    ECC_EngineTraceChannel1 = 8,
    ECC_EngineTraceChannel2 = 9,
    ECC_EngineTraceChannel3 = 10,
    ECC_EngineTraceChannel4 = 11,
    ECC_EngineTraceChannel5 = 12,
    ECC_EngineTraceChannel6 = 13,
    ECC_GameTraceChannel1 = 14,
    ECC_GameTraceChannel2 = 15,
    ECC_GameTraceChannel3 = 16,
    ECC_GameTraceChannel4 = 17,
    ECC_GameTraceChannel5 = 18,
    ECC_GameTraceChannel6 = 19,
    ECC_GameTraceChannel7 = 20,
    ECC_GameTraceChannel8 = 21,
    ECC_GameTraceChannel9 = 22,
    ECC_GameTraceChannel10 = 23,
    ECC_GameTraceChannel11 = 24,
    ECC_GameTraceChannel12 = 25,
    ECC_GameTraceChannel13 = 26,
    ECC_GameTraceChannel14 = 27,
    ECC_GameTraceChannel15 = 28,
    ECC_GameTraceChannel16 = 29,
    ECC_GameTraceChannel17 = 30,
    ECC_GameTraceChannel18 = 31,
    ECC_OverlapAll_Deprecated = 32,
    ECC_MAX = 33,
};

// Enum /Script/Engine.ECollisionEnabled (Form=1)
enum class ECollisionEnabled : uint8_t {
    NoCollision = 0,
    QueryOnly = 1,
    PhysicsOnly = 2,
    QueryAndPhysics = 3,
};

// Enum /Script/Engine.ECollisionResponse (Form=0)
enum class ECollisionResponse : uint8_t {
    ECR_Ignore = 0,
    ECR_Overlap = 1,
    ECR_Block = 2,
    ECR_MAX = 3,
};

// Enum /Script/Engine.ECollisionTraceFlag (Form=0)
enum class ECollisionTraceFlag : uint8_t {
    CTF_UseDefault = 0,
    CTF_UseSimpleAndComplex = 1,
    CTF_UseSimpleAsComplex = 2,
    CTF_UseComplexAsSimple = 3,
    CTF_MAX = 4,
};

// Enum /Script/Engine.EComponentCreationMethod (Form=2)
enum class EComponentCreationMethod : uint8_t {
    Native = 0,
    SimpleConstructionScript = 1,
    UserConstructionScript = 2,
    Instance = 3,
};

// Enum /Script/Engine.EComponentMobility (Form=1)
enum class EComponentMobility : uint8_t {
    Static = 0,
    Stationary = 1,
    Movable = 2,
};

// Enum /Script/Engine.EComponentReplicationFlags (Form=2)
enum class EComponentReplicationFlags : uint8_t {
    Rep_Always = 0,
    Rep_OwnerOnly = 1,
    Rep_SimulateOnly = 4,
    Rep_ToBeObservedOnly = 8,
    Rep_OwnerAndSimulate = 16,
    Rep_OwnerAndOB = 32,
    Rep_SimulteAndOB = 64,
};

// Enum /Script/Engine.EComponentSocketType (Form=1)
enum class EComponentSocketType : uint8_t {
    Invalid = 0,
    Bone = 1,
    Socket = 2,
};

// Enum /Script/Engine.EComponentType (Form=1)
enum class EComponentType : uint8_t {
    None = 0,
    TranslationX = 1,
    TranslationY = 2,
    TranslationZ = 3,
    RotationX = 4,
    RotationY = 5,
    RotationZ = 6,
    Scale = 7,
    ScaleX = 8,
    ScaleY = 9,
    ScaleZ = 10,
};

// Enum /Script/Engine.ECompositeChannelType (Form=0)
enum class ECompositeChannelType : uint8_t {
    CCT_None = 0,
    CCT_RG_As_Normalized_Normal = 1,
    CCT_MAX = 2,
};

// Enum /Script/Engine.ECompositeTextureMode (Form=0)
enum class ECompositeTextureMode : uint8_t {
    CTM_Disabled = 0,
    CTM_NormalRoughnessToRed = 1,
    CTM_NormalRoughnessToGreen = 2,
    CTM_NormalRoughnessToBlue = 3,
    CTM_NormalRoughnessToAlpha = 4,
    CTM_MAX = 5,
};

// Enum /Script/Engine.ECompositingSampleCount (Form=1)
enum class ECompositingSampleCount : uint8_t {
    One = 1,
    Two = 2,
    Four = 4,
    Eight = 8,
};

// Enum /Script/Engine.EConstraintFrame (Form=1)
enum class EConstraintFrame : uint8_t {
    Frame1 = 0,
    Frame2 = 1,
};

// Enum /Script/Engine.EConstraintTransform (Form=1)
enum class EConstraintTransform : uint8_t {
    Absolute = 0,
    Relative = 1,
};

// Enum /Script/Engine.EControlConstraint (Form=1)
enum class EControlConstraint : uint8_t {
    Orientation = 0,
    Translation = 1,
    MAX = 2,
};

// Enum /Script/Engine.EControllMode (Form=2)
enum class EControllMode : uint8_t {
    ENone = 0,
    EExposureOnly = 1,
    EFullControll = 2,
};

// Enum /Script/Engine.EControllerAnalogStick (Form=1)
enum class EControllerAnalogStick : uint8_t {
    CAS_LeftStick = 0,
    CAS_RightStick = 1,
    CAS_MAX = 2,
};

// Enum /Script/Engine.ECopyType (Form=2)
enum class ECopyType : uint8_t {
    MemCopy = 0,
    BoolProperty = 1,
    StructProperty = 2,
    ObjectProperty = 3,
};

// Enum /Script/Engine.ECsgOper (Form=0)
enum class ECsgOper : uint8_t {
    CSG_Active = 0,
    CSG_Add = 1,
    CSG_Subtract = 2,
    CSG_Intersect = 3,
    CSG_Deintersect = 4,
    CSG_None = 5,
    CSG_MAX = 6,
};

// Enum /Script/Engine.ECurveBlendOption (Form=1)
enum class ECurveBlendOption : uint8_t {
    MaxWeight = 0,
    NormalizeByWeight = 1,
    BlendByWeight = 2,
};

// Enum /Script/Engine.ECurveTableMode (Form=2)
enum class ECurveTableMode : uint8_t {
    Empty = 0,
    SimpleCurves = 1,
    RichCurves = 2,
};

// Enum /Script/Engine.ECustomDepthStencil (Form=1)
enum class ECustomDepthStencil : uint8_t {
    Disabled = 0,
    Enabled = 1,
    EnabledOnDemand = 2,
    EnabledWithStencil = 3,
};

// Enum /Script/Engine.ECustomMaterialOutputType (Form=0)
enum class ECustomMaterialOutputType : uint8_t {
    CMOT_Float1 = 0,
    CMOT_Float2 = 1,
    CMOT_Float3 = 2,
    CMOT_Float4 = 3,
    CMOT_MaterialAttributes = 4,
    CMOT_MAX = 5,
};

// Enum /Script/Engine.ECustomTimeStepSynchronizationState (Form=2)
enum class ECustomTimeStepSynchronizationState : uint8_t {
    Closed = 0,
    Error = 1,
    Synchronized = 2,
    Synchronizing = 3,
};

// Enum /Script/Engine.EDOFMode (Form=1)
enum class EDOFMode : uint8_t {
    Default = 0,
    SixDOF = 1,
    YZPlane = 2,
    XZPlane = 3,
    XYPlane = 4,
    CustomPlane = 5,
    None = 6,
};

// Enum /Script/Engine.EDecalBlendMode (Form=0)
enum class EDecalBlendMode : uint8_t {
    DBM_Translucent = 0,
    DBM_Stain = 1,
    DBM_Normal = 2,
    DBM_Emissive = 3,
    DBM_DBuffer_ColorNormalRoughness = 4,
    DBM_DBuffer_Color = 5,
    DBM_DBuffer_ColorNormal = 6,
    DBM_DBuffer_ColorRoughness = 7,
    DBM_DBuffer_Normal = 8,
    DBM_DBuffer_NormalRoughness = 9,
    DBM_DBuffer_Roughness = 10,
    DBM_DBuffer_Emissive = 11,
    DBM_DBuffer_AlphaComposite = 12,
    DBM_DBuffer_EmissiveAlphaComposite = 13,
    DBM_Volumetric_DistanceFunction = 14,
    DBM_AlphaComposite = 15,
    DBM_AmbientOcclusion = 16,
    DBM_MAX = 17,
};

// Enum /Script/Engine.EDecompressionType (Form=0)
enum class EDecompressionType : uint8_t {
    DTYPE_Setup = 0,
    DTYPE_Invalid = 1,
    DTYPE_Preview = 2,
    DTYPE_Native = 3,
    DTYPE_RealTime = 4,
    DTYPE_Procedural = 5,
    DTYPE_Xenon = 6,
    DTYPE_Streaming = 7,
    DTYPE_MAX = 8,
};

// Enum /Script/Engine.EDefaultBackBufferPixelFormat (Form=1)
enum class EDefaultBackBufferPixelFormat : uint8_t {
    DBBPF_B8G8R8A8 = 0,
    DBBPF_A16B16G16R16_DEPRECATED = 1,
    DBBPF_FloatRGB_DEPRECATED = 2,
    DBBPF_FloatRGBA = 3,
    DBBPF_A2B10G10R10 = 4,
    DBBPF_MAX = 5,
};

// Enum /Script/Engine.EDemoPlayFailure (Form=1)
enum class EDemoPlayFailure : uint8_t {
    Generic = 0,
    DemoNotFound = 1,
    Corrupt = 2,
    InvalidVersion = 3,
    InitBase = 4,
    GameSpecificHeader = 5,
    ReplayStreamerInternal = 6,
    LoadMap = 7,
    Serialization = 8,
};

// Enum /Script/Engine.EDepthOfFieldFunctionValue (Form=0)
enum class EDepthOfFieldFunctionValue : uint8_t {
    TDOF_NearAndFarMask = 0,
    TDOF_NearMask = 1,
    TDOF_FarMask = 2,
    TDOF_CircleOfConfusionRadius = 3,
    TDOF_MAX = 4,
};

// Enum /Script/Engine.EDepthOfFieldMethod (Form=0)
enum class EDepthOfFieldMethod : uint8_t {
    DOFM_BokehDOF = 0,
    DOFM_Gaussian = 1,
    DOFM_CircleDOF = 2,
    DOFM_MAX = 3,
};

// Enum /Script/Engine.EDetachmentRule (Form=2)
enum class EDetachmentRule : uint8_t {
    KeepRelative = 0,
    KeepWorld = 1,
};

// Enum /Script/Engine.EDetailMode (Form=0)
enum class EDetailMode : uint8_t {
    DM_Low = 0,
    DM_Medium = 1,
    DM_High = 2,
    DM_MAX = 3,
};

// Enum /Script/Engine.EDistributionVectorLockFlags (Form=0)
enum class EDistributionVectorLockFlags : uint8_t {
    EDVLF_None = 0,
    EDVLF_XY = 1,
    EDVLF_XZ = 2,
    EDVLF_YZ = 3,
    EDVLF_XYZ = 4,
    EDVLF_MAX = 5,
};

// Enum /Script/Engine.EDistributionVectorMirrorFlags (Form=0)
enum class EDistributionVectorMirrorFlags : uint8_t {
    EDVMF_Same = 0,
    EDVMF_Different = 1,
    EDVMF_Mirror = 2,
    EDVMF_MAX = 3,
};

// Enum /Script/Engine.EDrawDebugItemType (Form=1)
enum class EDrawDebugItemType : uint8_t {
    DirectionalArrow = 0,
    Sphere = 1,
    Line = 2,
    OnScreenMessage = 3,
    CoordinateSystem = 4,
};

// Enum /Script/Engine.EDrawDebugTrace (Form=1)
enum class EDrawDebugTrace : uint8_t {
    None = 0,
    ForOneFrame = 1,
    ForDuration = 2,
    Persistent = 3,
};

// Enum /Script/Engine.EDynamicForceFeedbackAction (Form=1)
enum class EDynamicForceFeedbackAction : uint8_t {
    Start = 0,
    Update = 1,
    Stop = 2,
};

// Enum /Script/Engine.EDynamicGlobalIlluminationMethod (Form=0)
enum class EDynamicGlobalIlluminationMethod : uint8_t {
    DGIM_None = 0,
    DGIM_Lumen = 1,
    DGIM_ScreenSpace = 2,
    DGIM_PRT = 3,
};

// Enum /Script/Engine.EEarlyZPass (Form=1)
enum class EEarlyZPass : uint8_t {
    None = 0,
    OpaqueOnly = 1,
    OpaqueAndMasked = 2,
    Auto = 3,
};

// Enum /Script/Engine.EEasingFunc (Form=1)
enum class EEasingFunc : uint8_t {
    Linear = 0,
    Step = 1,
    SinusoidalIn = 2,
    SinusoidalOut = 3,
    SinusoidalInOut = 4,
    EaseIn = 5,
    EaseOut = 6,
    EaseInOut = 7,
    ExpoIn = 8,
    ExpoOut = 9,
    ExpoInOut = 10,
    CircularIn = 11,
    CircularOut = 12,
    CircularInOut = 13,
};

// Enum /Script/Engine.EEdGraphPinDirection (Form=0)
enum class EEdGraphPinDirection : uint8_t {
    EGPD_Input = 0,
    EGPD_Output = 1,
    EGPD_MAX = 2,
};

// Enum /Script/Engine.EEmitterDynamicParameterValue (Form=0)
enum class EEmitterDynamicParameterValue : uint8_t {
    EDPV_UserSet = 0,
    EDPV_AutoSet = 1,
    EDPV_VelocityX = 2,
    EDPV_VelocityY = 3,
    EDPV_VelocityZ = 4,
    EDPV_VelocityMag = 5,
    EDPV_MAX = 6,
};

// Enum /Script/Engine.EEmitterNormalsMode (Form=0)
enum class EEmitterNormalsMode : uint8_t {
    ENM_CameraFacing = 0,
    ENM_Spherical = 1,
    ENM_Cylindrical = 2,
    ENM_MAX = 3,
};

// Enum /Script/Engine.EEmitterRenderMode (Form=0)
enum class EEmitterRenderMode : uint8_t {
    ERM_Normal = 0,
    ERM_Point = 1,
    ERM_Cross = 2,
    ERM_LightsOnly = 3,
    ERM_None = 4,
    ERM_MAX = 5,
};

// Enum /Script/Engine.EEndPlayReason (Form=1)
enum class EEndPlayReason : uint8_t {
    Destroyed = 0,
    LevelTransition = 1,
    EndPlayInEditor = 2,
    RemovedFromWorld = 3,
    Quit = 4,
};

// Enum /Script/Engine.EEvaluateCurveTableResult (Form=1)
enum class EEvaluateCurveTableResult : uint8_t {
    RowFound = 0,
    RowNotFound = 1,
};

// Enum /Script/Engine.EEvaluatorDataSource (Form=1)
enum class EEvaluatorDataSource : uint8_t {
    EDS_SourcePose = 0,
    EDS_DestinationPose = 1,
};

// Enum /Script/Engine.EEvaluatorMode (Form=1)
enum class EEvaluatorMode : uint8_t {
    EM_Standard = 0,
    EM_Freeze = 1,
    EM_DelayedFreeze = 2,
};

// Enum /Script/Engine.EFastArraySerializerDeltaFlags (Form=2)
enum class EFastArraySerializerDeltaFlags : uint8_t {
    None = 0,
    HasBeenSerialized = 1,
    HasDeltaBeenRequested = 2,
    IsUsingDeltaSerialization = 4,
};

// Enum /Script/Engine.EFilterInterpolationType (Form=0)
enum class EFilterInterpolationType : uint8_t {
    BSIT_Average = 0,
    BSIT_Linear = 1,
    BSIT_Cubic = 2,
    BSIT_MAX = 3,
};

// Enum /Script/Engine.EFontCacheType (Form=2)
enum class EFontCacheType : uint8_t {
    Offline = 0,
    Runtime = 1,
};

// Enum /Script/Engine.EFontImportCharacterSet (Form=0)
enum class EFontImportCharacterSet : uint8_t {
    FontICS_Default = 0,
    FontICS_Ansi = 1,
    FontICS_Symbol = 2,
    FontICS_MAX = 3,
};

// Enum /Script/Engine.EFormatArgumentType (Form=1)
enum class EFormatArgumentType : uint8_t {
    Int = 0,
    UInt = 1,
    Float = 2,
    Double = 3,
    Text = 4,
    Gender = 5,
};

// Enum /Script/Engine.EFrictionCombineMode (Form=1)
enum class EFrictionCombineMode : uint8_t {
    Average = 0,
    Min = 1,
    Multiply = 2,
    Max = 3,
};

// Enum /Script/Engine.EFullyLoadPackageType (Form=0)
enum class EFullyLoadPackageType : uint8_t {
    FULLYLOAD_Map = 0,
    FULLYLOAD_Game_PreLoadClass = 1,
    FULLYLOAD_Game_PostLoadClass = 2,
    FULLYLOAD_Always = 3,
    FULLYLOAD_Mutator = 4,
    FULLYLOAD_MAX = 5,
};

// Enum /Script/Engine.EFunctionInputType (Form=0)
enum class EFunctionInputType : uint8_t {
    FunctionInput_Scalar = 0,
    FunctionInput_Vector2 = 1,
    FunctionInput_Vector3 = 2,
    FunctionInput_Vector4 = 3,
    FunctionInput_Texture2D = 4,
    FunctionInput_TextureCube = 5,
    FunctionInput_Texture2DArray = 6,
    FunctionInput_VolumeTexture = 7,
    FunctionInput_StaticBool = 8,
    FunctionInput_MaterialAttributes = 9,
    FunctionInput_TextureExternal = 10,
    FunctionInput_MAX = 11,
};

// Enum /Script/Engine.EGBufferFormat (Form=1)
enum class EGBufferFormat : uint8_t {
    Force8BitsPerChannel = 0,
    Default = 1,
    HighPrecisionNormals = 3,
    Force16BitsPerChannel = 5,
};

// Enum /Script/Engine.EGrammaticalGender (Form=1)
enum class EGrammaticalGender : uint8_t {
    Neuter = 0,
    Masculine = 1,
    Feminine = 2,
    Mixed = 3,
};

// Enum /Script/Engine.EGrammaticalNumber (Form=1)
enum class EGrammaticalNumber : uint8_t {
    Singular = 0,
    Plural = 1,
};

// Enum /Script/Engine.EGraphAxisStyle (Form=1)
enum class EGraphAxisStyle : uint8_t {
    Lines = 0,
    Notches = 1,
    Grid = 2,
};

// Enum /Script/Engine.EGraphDataStyle (Form=1)
enum class EGraphDataStyle : uint8_t {
    Lines = 0,
    Filled = 1,
};

// Enum /Script/Engine.EGraphType (Form=0)
enum class EGraphType : uint8_t {
    GT_Function = 0,
    GT_Ubergraph = 1,
    GT_Macro = 2,
    GT_Animation = 3,
    GT_StateMachine = 4,
    GT_MAX = 5,
};

// Enum /Script/Engine.EHISMViewRelevanceType (Form=2)
enum class EHISMViewRelevanceType : uint8_t {
    Grass = 0,
    Foliage = 1,
    HISM = 2,
};

// Enum /Script/Engine.EHasCustomNavigableGeometry (Form=1)
enum class EHasCustomNavigableGeometry : uint8_t {
    No = 0,
    Yes = 1,
    EvenIfNotCollidable = 2,
    DontExport = 3,
};

// Enum /Script/Engine.EHorizTextAligment (Form=0)
enum class EHorizTextAligment : uint8_t {
    EHTA_Left = 0,
    EHTA_Center = 1,
    EHTA_Right = 2,
};

// Enum /Script/Engine.EImportanceLevel (Form=0)
enum class EImportanceLevel : uint8_t {
    IL_Off = 0,
    IL_Lowest = 1,
    IL_Low = 2,
    IL_Normal = 3,
    IL_High = 4,
    IL_Highest = 5,
    TEMP_BROKEN2 = 6,
    EImportanceLevel_MAX = 7,
};

// Enum /Script/Engine.EImportanceWeight (Form=1)
enum class EImportanceWeight : uint8_t {
    Luminance = 0,
    Red = 1,
    Green = 2,
    Blue = 3,
    Alpha = 4,
};

// Enum /Script/Engine.EIndirectLightingCacheQuality (Form=0)
enum class EIndirectLightingCacheQuality : uint8_t {
    ILCQ_Off = 0,
    ILCQ_Point = 1,
    ILCQ_Volume = 2,
};

// Enum /Script/Engine.EInertializationBoneState (Form=2)
enum class EInertializationBoneState : uint8_t {
    Invalid = 0,
    Valid = 1,
    Excluded = 2,
};

// Enum /Script/Engine.EInertializationSpace (Form=2)
enum class EInertializationSpace : uint8_t {
    Default = 0,
    WorldSpace = 1,
    WorldRotation = 2,
};

// Enum /Script/Engine.EInertializationState (Form=2)
enum class EInertializationState : uint8_t {
    Inactive = 0,
    Pending = 1,
    Active = 2,
};

// Enum /Script/Engine.EInitialOscillatorOffset (Form=0)
enum class EInitialOscillatorOffset : uint8_t {
    EOO_OffsetRandom = 0,
    EOO_OffsetZero = 1,
    EOO_MAX = 2,
};

// Enum /Script/Engine.EInputEvent (Form=0)
enum class EInputEvent : uint8_t {
    IE_Pressed = 0,
    IE_Released = 1,
    IE_Repeat = 2,
    IE_DoubleClick = 3,
    IE_Axis = 4,
    IE_MAX = 5,
};

// Enum /Script/Engine.EInterpMoveAxis (Form=0)
enum class EInterpMoveAxis : uint8_t {
    AXIS_TranslationX = 0,
    AXIS_TranslationY = 1,
    AXIS_TranslationZ = 2,
    AXIS_RotationX = 3,
    AXIS_RotationY = 4,
    AXIS_RotationZ = 5,
};

// Enum /Script/Engine.EInterpToBehaviourType (Form=2)
enum class EInterpToBehaviourType : uint8_t {
    OneShot = 0,
    OneShot_Reverse = 1,
    Loop_Reset = 2,
    PingPong = 3,
};

// Enum /Script/Engine.EInterpTrackMoveRotMode (Form=0)
enum class EInterpTrackMoveRotMode : uint8_t {
    IMR_Keyframed = 0,
    IMR_LookAtGroup = 1,
    IMR_Ignore = 2,
    IMR_MAX = 3,
};

// Enum /Script/Engine.EKinematicBonesUpdateToPhysics (Form=1)
enum class EKinematicBonesUpdateToPhysics : uint8_t {
    SkipSimulatingBones = 0,
    SkipAllBones = 1,
};

// Enum /Script/Engine.ELODShadowBiasType (Form=0)
enum class ELODShadowBiasType : uint8_t {
    LOD_None = 0,
    LOD_0 = 1,
    LOD_1 = 2,
    LOD_2 = 3,
    LOD_3 = 4,
    LOD_4 = 5,
    LOD_5 = 6,
    LOD_6 = 7,
    LOD_7 = 8,
};

// Enum /Script/Engine.ELandscapeCullingPrecision (Form=1)
enum class ELandscapeCullingPrecision : uint8_t {
    High = 0,
    Medium = 1,
    Low = 2,
};

// Enum /Script/Engine.ELegendPosition (Form=1)
enum class ELegendPosition : uint8_t {
    Outside = 0,
    Inside = 1,
};

// Enum /Script/Engine.ELensFlareMethod (Form=0)
enum class ELensFlareMethod : uint8_t {
    LFM_UE = 0,
    LFM_OPTIMIZED = 1,
    LFM_CUSTOM = 2,
    LFM_MAX = 3,
};

// Enum /Script/Engine.ELerpInterpolationMode (Form=1)
enum class ELerpInterpolationMode : uint8_t {
    QuatInterp = 0,
    EulerInterp = 1,
    DualQuatInterp = 2,
};

// Enum /Script/Engine.ELightFunctionAtlasPixelFormat (Form=1)
enum class ELightFunctionAtlasPixelFormat : uint8_t {
    LFAPF_R8 = 0,
    LFAPF_R8G8B8 = 1,
};

// Enum /Script/Engine.ELightMapAllocationPolicy (Form=0)
enum class ELightMapAllocationPolicy : uint8_t {
    LMAP_FixTexelLengthRatio = 0,
    LMAP_FixLightMapCount = 1,
};

// Enum /Script/Engine.ELightMapGroupingPolicy (Form=0)
enum class ELightMapGroupingPolicy : uint8_t {
    LMGP_DefaultUE = 0,
    LMGP_Distance = 1,
    LMGP_PreDefinedLightMapGroup = 2,
};

// Enum /Script/Engine.ELightMapPaddingType (Form=0)
enum class ELightMapPaddingType : uint8_t {
    LMPT_NormalPadding = 0,
    LMPT_PrePadding = 1,
    LMPT_NoPadding = 2,
};

// Enum /Script/Engine.ELightUnits (Form=2)
enum class ELightUnits : uint8_t {
    Unitless = 0,
    Candelas = 1,
    Lumens = 2,
};

// Enum /Script/Engine.ELightingBuildMode (Form=0)
enum class ELightingBuildMode : uint8_t {
    LBM_Default = 0,
    LBM_BakeForHD = 1,
    LBM_BakeForOverseas = 2,
    LBM_MAX = 3,
};

// Enum /Script/Engine.ELightingBuildQuality (Form=0)
enum class ELightingBuildQuality : uint8_t {
    Quality_Preview = 0,
    Quality_Medium = 1,
    Quality_High = 2,
    Quality_Production = 3,
    Quality_MAX = 4,
};

// Enum /Script/Engine.ELightmapType (Form=2)
enum class ELightmapType : uint8_t {
    Default = 0,
    ForceSurface = 1,
    ForceVolumetric = 2,
};

// Enum /Script/Engine.ELinearConstraintMotion (Form=0)
enum class ELinearConstraintMotion : uint8_t {
    LCM_Free = 0,
    LCM_Limited = 1,
    LCM_Locked = 2,
    LCM_MAX = 3,
};

// Enum /Script/Engine.ELiteRendererUsage (Form=2)
enum class ELiteRendererUsage : uint8_t {
    Default = 0,
    OnlyTranslucent = 1,
    Scope = 2,
};

// Enum /Script/Engine.ELocalLightBakeMode (Form=2)
enum class ELocalLightBakeMode : uint8_t {
    SKY_AO_MODE = 0,
    SDF_SHADOW_MASK_MODE = 1,
    OUTDOOR_AO_MODE = 2,
};

// Enum /Script/Engine.ELocationBoneSocketSelectionMethod (Form=0)
enum class ELocationBoneSocketSelectionMethod : uint8_t {
    BONESOCKETSEL_Sequential = 0,
    BONESOCKETSEL_Random = 1,
    BONESOCKETSEL_MAX = 2,
};

// Enum /Script/Engine.ELocationBoneSocketSource (Form=0)
enum class ELocationBoneSocketSource : uint8_t {
    BONESOCKETSOURCE_Bones = 0,
    BONESOCKETSOURCE_Sockets = 1,
    BONESOCKETSOURCE_MAX = 2,
};

// Enum /Script/Engine.ELocationEmitterSelectionMethod (Form=0)
enum class ELocationEmitterSelectionMethod : uint8_t {
    ELESM_Random = 0,
    ELESM_Sequential = 1,
    ELESM_MAX = 2,
};

// Enum /Script/Engine.ELocationSkelVertSurfaceSource (Form=0)
enum class ELocationSkelVertSurfaceSource : uint8_t {
    VERTSURFACESOURCE_Vert = 0,
    VERTSURFACESOURCE_Surface = 1,
    VERTSURFACESOURCE_MAX = 2,
};

// Enum /Script/Engine.ELocationStaticMeshVertSurfaceSource (Form=0)
enum class ELocationStaticMeshVertSurfaceSource : uint8_t {
    STATICVERTSURFACESOURCE_Vert = 0,
    STATICVERTSURFACESOURCE_Surface = 1,
    STATICVERTSURFACESOURCE_MAX = 2,
};

// Enum /Script/Engine.ELowMemoryWarningLevel (Form=2)
enum class ELowMemoryWarningLevel : uint8_t {
    None = 0,
    Light = 1,
    Moderate = 2,
    Serious = 3,
    Critical = 4,
};

// Enum /Script/Engine.ELumenRayLightingModeOverride (Form=2)
enum class ELumenRayLightingModeOverride : uint8_t {
    Default = 0,
    SurfaceCache = 1,
    HitLightingForReflections = 2,
    HitLighting = 3,
};

// Enum /Script/Engine.EMaterialAtlasUsage (Form=2)
enum class EMaterialAtlasUsage : uint8_t {
    None = 0,
    Usage0 = 1,
    Usage1 = 2,
    Usage2 = 3,
    Usage3 = 4,
};

// Enum /Script/Engine.EMaterialAttributeBlend (Form=1)
enum class EMaterialAttributeBlend : uint8_t {
    Blend = 0,
    UseA = 1,
    UseB = 2,
};

// Enum /Script/Engine.EMaterialCategory (Form=0)
enum class EMaterialCategory : uint8_t {
    MC_PBR_Opaque = 0,
    MC_Weapon = 1,
    MC_Character = 2,
    MC_Terrain = 3,
    MC_Sky = 4,
    MC_Grass = 5,
    MC_Rock = 6,
    MC_Tree = 7,
    MC_Tree_Lod = 8,
    MC_Particle = 9,
    MC_Keep_Original = 10,
    MC_MAX = 11,
};

// Enum /Script/Engine.EMaterialDecalResponse (Form=0)
enum class EMaterialDecalResponse : uint8_t {
    MDR_None = 0,
    MDR_ColorNormalRoughness = 1,
    MDR_Color = 2,
    MDR_ColorNormal = 3,
    MDR_ColorRoughness = 4,
    MDR_Normal = 5,
    MDR_NormalRoughness = 6,
    MDR_Roughness = 7,
    MDR_MAX = 8,
};

// Enum /Script/Engine.EMaterialDomain (Form=0)
enum class EMaterialDomain : uint8_t {
    MD_Surface = 0,
    MD_DeferredDecal = 1,
    MD_LightFunction = 2,
    MD_Volume = 3,
    MD_PostProcess = 4,
    MD_UI = 5,
    MD_RuntimeVirtualTexture = 6,
    MD_Missing = 7,
    MD_MAX = 8,
};

// Enum /Script/Engine.EMaterialErrorType (Form=2)
enum class EMaterialErrorType : uint8_t {
    None = 0,
    WIP = 1,
    Warning = 2,
    Error = 3,
    NaniteIncompatible = 4,
};

// Enum /Script/Engine.EMaterialExposedTextureProperty (Form=0)
enum class EMaterialExposedTextureProperty : uint8_t {
    TMTM_TextureSize = 0,
    TMTM_TexelSize = 1,
    TMTM_MAX = 2,
};

// Enum /Script/Engine.EMaterialExposedViewProperty (Form=0)
enum class EMaterialExposedViewProperty : uint8_t {
    MEVP_BufferSize = 0,
    MEVP_FieldOfView = 1,
    MEVP_TanHalfFieldOfView = 2,
    MEVP_ViewSize = 3,
    MEVP_WorldSpaceViewPosition = 4,
    MEVP_WorldSpaceCameraPosition = 5,
    MEVP_ViewportOffset = 6,
    MEVP_TemporalSampleCount = 7,
    MEVP_TemporalSampleIndex = 8,
    MEVP_TemporalSampleOffset = 9,
    MEVP_RuntimeVirtualTextureOutputLevel = 10,
    MEVP_RuntimeVirtualTextureOutputDerivative = 11,
    MEVP_PreExposure = 12,
    MEVP_WindParams = 13,
    MEVP_RotateAngle = 14,
    MEVP_UnscaledViewSize = 15,
    MEVP_MAX = 16,
};

// Enum /Script/Engine.EMaterialFunctionUsage (Form=2)
enum class EMaterialFunctionUsage : uint8_t {
    Default = 0,
    MaterialLayer = 1,
    MaterialLayerBlend = 2,
};

// Enum /Script/Engine.EMaterialLightingChannelMask (Form=0)
enum class EMaterialLightingChannelMask : uint8_t {
    MLCM_0000 = 0,
    MLCM_0001 = 1,
    MLCM_0010 = 2,
    MLCM_0100 = 4,
    MLCM_1000 = 8,
    MLCM_MAX = 9,
};

// Enum /Script/Engine.EMaterialMergeType (Form=0)
enum class EMaterialMergeType : uint8_t {
    MaterialMergeType_Default = 0,
    MaterialMergeType_Simplygon = 1,
};

// Enum /Script/Engine.EMaterialParameterAssociation (Form=0)
enum class EMaterialParameterAssociation : uint8_t {
    LayerParameter = 0,
    BlendParameter = 1,
    GlobalParameter = 2,
};

// Enum /Script/Engine.EMaterialPositionTransformSource (Form=0)
enum class EMaterialPositionTransformSource : uint8_t {
    TRANSFORMPOSSOURCE_Local = 0,
    TRANSFORMPOSSOURCE_World = 1,
    TRANSFORMPOSSOURCE_TranslatedWorld = 2,
    TRANSFORMPOSSOURCE_View = 3,
    TRANSFORMPOSSOURCE_Camera = 4,
    TRANSFORMPOSSOURCE_Particle = 5,
    TRANSFORMPOSSOURCE_MAX = 6,
};

// Enum /Script/Engine.EMaterialProperty (Form=0)
enum class EMaterialProperty : uint8_t {
    MP_EmissiveColor = 0,
    MP_Opacity = 1,
    MP_OpacityMask = 2,
    MP_DiffuseColor = 3,
    MP_SpecularColor = 4,
    MP_BaseColor = 5,
    MP_Metallic = 6,
    MP_Specular = 7,
    MP_Roughness = 8,
    MP_Anisotropy = 9,
    MP_Normal = 10,
    MP_Tangent = 11,
    MP_WorldPositionOffset = 12,
    MP_WorldDisplacement = 13,
    MP_TessellationMultiplier = 14,
    MP_SubsurfaceColor = 15,
    MP_CustomData0 = 16,
    MP_CustomData1 = 17,
    MP_AmbientOcclusion = 18,
    MP_Refraction = 19,
    MP_CustomizedUVs0 = 20,
    MP_CustomizedUVs1 = 21,
    MP_CustomizedUVs2 = 22,
    MP_CustomizedUVs3 = 23,
    MP_CustomizedUVs4 = 24,
    MP_CustomizedUVs5 = 25,
    MP_CustomizedUVs6 = 26,
    MP_CustomizedUVs7 = 27,
    MP_PixelDepthOffset = 28,
    MP_ShadingModel = 29,
    MP_WetnessMask = 30,
    MP_Porosity = 31,
    MP_PuddleMask = 32,
    MP_MaterialAttributes = 33,
    MP_CustomOutput = 34,
    MP_MAX = 35,
};

// Enum /Script/Engine.EMaterialSamplerType (Form=0)
enum class EMaterialSamplerType : uint8_t {
    SAMPLERTYPE_Color = 0,
    SAMPLERTYPE_Grayscale = 1,
    SAMPLERTYPE_Alpha = 2,
    SAMPLERTYPE_Normal = 3,
    SAMPLERTYPE_Masks = 4,
    SAMPLERTYPE_DistanceFieldFont = 5,
    SAMPLERTYPE_LinearColor = 6,
    SAMPLERTYPE_LinearGrayscale = 7,
    SAMPLERTYPE_Data = 8,
    SAMPLERTYPE_External = 9,
    SAMPLERTYPE_VirtualColor = 10,
    SAMPLERTYPE_VirtualGrayscale = 11,
    SAMPLERTYPE_VirtualAlpha = 12,
    SAMPLERTYPE_VirtualNormal = 13,
    SAMPLERTYPE_VirtualMasks = 14,
    SAMPLERTYPE_VirtualLinearColor = 15,
    SAMPLERTYPE_VirtualLinearGrayscale = 16,
    SAMPLERTYPE_MAX = 17,
};

// Enum /Script/Engine.EMaterialSceneAttributeInputMode (Form=1)
enum class EMaterialSceneAttributeInputMode : uint8_t {
    Coordinates = 0,
    OffsetFraction = 1,
};

// Enum /Script/Engine.EMaterialShadingModel (Form=0)
enum class EMaterialShadingModel : uint8_t {
    MSM_Unlit = 0,
    MSM_DefaultLit = 1,
    MSM_Subsurface = 2,
    MSM_PreintegratedSkin = 3,
    MSM_ClearCoat = 4,
    MSM_SubsurfaceProfile = 5,
    MSM_TwoSidedFoliage = 6,
    MSM_Hair = 7,
    MSM_Mobile_Hair_Mask = 8,
    MSM_Mobile_Hair_Blend = 9,
    MSM_Cloth = 10,
    MSM_Eye = 11,
    MSM_SingleLayerWater = 12,
    MSM_SGSSS = 13,
    MSM_ThinTranslucent = 14,
    MSM_Weapon = 15,
    MSM_NUM = 16,
    MSM_FromMaterialExpression = 17,
    MSM_MAX = 18,
};

// Enum /Script/Engine.EMaterialShadingRate (Form=0)
enum class EMaterialShadingRate : uint8_t {
    MSR_1x1 = 0,
    MSR_2x1 = 1,
    MSR_1x2 = 2,
    MSR_2x2 = 3,
    MSR_4x2 = 4,
    MSR_2x4 = 5,
    MSR_4x4 = 6,
    MSR_Count = 7,
};

// Enum /Script/Engine.EMaterialStencilCompare (Form=0)
enum class EMaterialStencilCompare : uint8_t {
    MSC_Less = 0,
    MSC_LessEqual = 1,
    MSC_Greater = 2,
    MSC_GreaterEqual = 3,
    MSC_Equal = 4,
    MSC_NotEqual = 5,
    MSC_Never = 6,
    MSC_Always = 7,
    MSC_Count = 8,
};

// Enum /Script/Engine.EMaterialStencilOpType (Form=0)
enum class EMaterialStencilOpType : uint8_t {
    MSOP_None = 0,
    MSOP_Equal = 1,
    MSOP_NoEqual = 2,
    MSOP_Always = 4,
};

// Enum /Script/Engine.EMaterialTessellationMode (Form=0)
enum class EMaterialTessellationMode : uint8_t {
    MTM_NoTessellation = 0,
    MTM_FlatTessellation = 1,
    MTM_PNTriangles = 2,
    MTM_MAX = 3,
};

// Enum /Script/Engine.EMaterialUsage (Form=0)
enum class EMaterialUsage : uint8_t {
    MATUSAGE_SkeletalMesh = 0,
    MATUSAGE_ParticleSprites = 1,
    MATUSAGE_BeamTrails = 2,
    MATUSAGE_MeshParticles = 3,
    MATUSAGE_StaticLighting = 4,
    MATUSAGE_MorphTargets = 5,
    MATUSAGE_SplineMesh = 6,
    MATUSAGE_InstancedStaticMeshes = 7,
    MATUSAGE_GeometryCollections = 8,
    MATUSAGE_Clothing = 9,
    MATUSAGE_NiagaraSprites = 10,
    MATUSAGE_NiagaraRibbons = 11,
    MATUSAGE_NiagaraMeshParticles = 12,
    MATUSAGE_GeometryCache = 13,
    MATUSAGE_Water = 14,
    MATUSAGE_WaterCaustics = 15,
    MATUSAGE_HairStrands = 16,
    MATUSAGE_Nanite = 17,
    MATUSAGE_Voxels = 18,
    MATUSAGE_MAX = 19,
};

// Enum /Script/Engine.EMaterialVectorCoordTransform (Form=0)
enum class EMaterialVectorCoordTransform : uint8_t {
    TRANSFORM_Tangent = 0,
    TRANSFORM_Local = 1,
    TRANSFORM_World = 2,
    TRANSFORM_View = 3,
    TRANSFORM_Camera = 4,
    TRANSFORM_ParticleWorld = 5,
    TRANSFORM_MAX = 6,
};

// Enum /Script/Engine.EMaterialVectorCoordTransformSource (Form=0)
enum class EMaterialVectorCoordTransformSource : uint8_t {
    TRANSFORMSOURCE_Tangent = 0,
    TRANSFORMSOURCE_Local = 1,
    TRANSFORMSOURCE_World = 2,
    TRANSFORMSOURCE_View = 3,
    TRANSFORMSOURCE_Camera = 4,
    TRANSFORMSOURCE_ParticleWorld = 5,
    TRANSFORMSOURCE_MAX = 6,
};

// Enum /Script/Engine.EMaterialVertexColorBlendWeightChannels (Form=2)
enum class EMaterialVertexColorBlendWeightChannels : uint8_t {
    None = 0,
    R = 1,
    RG = 2,
    RGB = 3,
    RGBA = 4,
};

// Enum /Script/Engine.EMaterialWaveMode (Form=2)
enum class EMaterialWaveMode : uint8_t {
    Default = 0,
    Wave32 = 1,
    Wave64 = 2,
};

// Enum /Script/Engine.EMaterialWetnessMode (Form=0)
enum class EMaterialWetnessMode : uint8_t {
    MWM_None = 0,
    MWM_General = 1,
    MWM_MAX = 2,
};

// Enum /Script/Engine.EMatrixColumns (Form=1)
enum class EMatrixColumns : uint8_t {
    First = 0,
    Second = 1,
    Third = 2,
    Fourth = 3,
};

// Enum /Script/Engine.EMaxConcurrentResolutionRule (Form=1)
enum class EMaxConcurrentResolutionRule : uint8_t {
    PreventNew = 0,
    StopOldest = 1,
    StopFarthestThenPreventNew = 2,
    StopFarthestThenOldest = 3,
    StopLowestPriority = 4,
    StopQuietest = 5,
    StopLowestPriorityThenPreventNew = 6,
};

// Enum /Script/Engine.EMeshBufferAccess (Form=2)
enum class EMeshBufferAccess : uint8_t {
    Default = 0,
    ForceCPUAndGPU = 1,
};

// Enum /Script/Engine.EMeshCameraFacingOptions (Form=0)
enum class EMeshCameraFacingOptions : uint8_t {
    XAxisFacing_NoUp = 0,
    XAxisFacing_ZUp = 1,
    XAxisFacing_NegativeZUp = 2,
    XAxisFacing_YUp = 3,
    XAxisFacing_NegativeYUp = 4,
    LockedAxis_ZAxisFacing = 5,
    LockedAxis_NegativeZAxisFacing = 6,
    LockedAxis_YAxisFacing = 7,
    LockedAxis_NegativeYAxisFacing = 8,
    VelocityAligned_ZAxisFacing = 9,
    VelocityAligned_NegativeZAxisFacing = 10,
    VelocityAligned_YAxisFacing = 11,
    VelocityAligned_NegativeYAxisFacing = 12,
    EMeshCameraFacingOptions_MAX = 13,
};

// Enum /Script/Engine.EMeshCameraFacingUpAxis (Form=0)
enum class EMeshCameraFacingUpAxis : uint8_t {
    CameraFacing_NoneUP = 0,
    CameraFacing_ZUp = 1,
    CameraFacing_NegativeZUp = 2,
    CameraFacing_YUp = 3,
    CameraFacing_NegativeYUp = 4,
    CameraFacing_MAX = 5,
};

// Enum /Script/Engine.EMeshFeatureImportance (Form=1)
enum class EMeshFeatureImportance : uint8_t {
    Off = 0,
    Lowest = 1,
    Low = 2,
    Normal = 3,
    High = 4,
    Highest = 5,
};

// Enum /Script/Engine.EMeshInstancingReplacementMethod (Form=2)
enum class EMeshInstancingReplacementMethod : uint8_t {
    RemoveOriginalActors = 0,
    KeepOriginalActorsAsEditorOnly = 1,
};

// Enum /Script/Engine.EMeshLODSelectionType (Form=2)
enum class EMeshLODSelectionType : uint8_t {
    AllLODs = 0,
    SpecificLOD = 1,
    CalculateLOD = 2,
    LowestDetailLOD = 3,
};

// Enum /Script/Engine.EMeshMergeType (Form=2)
enum class EMeshMergeType : uint8_t {
    MeshMergeType_Default = 0,
    MeshMergeType_MergeActor = 1,
};

// Enum /Script/Engine.EMeshScreenAlignment (Form=0)
enum class EMeshScreenAlignment : uint8_t {
    PSMA_MeshFaceCameraWithRoll = 0,
    PSMA_MeshFaceCameraWithSpin = 1,
    PSMA_MeshFaceCameraWithLockedAxis = 2,
    PSMA_MAX = 3,
};

// Enum /Script/Engine.EMicroTransactionDelegate (Form=0)
enum class EMicroTransactionDelegate : uint8_t {
    MTD_PurchaseQueryComplete = 0,
    MTD_PurchaseComplete = 1,
    MTD_MAX = 2,
};

// Enum /Script/Engine.EMicroTransactionResult (Form=0)
enum class EMicroTransactionResult : uint8_t {
    MTR_Succeeded = 0,
    MTR_Failed = 1,
    MTR_Canceled = 2,
    MTR_RestoredFromServer = 3,
    MTR_MAX = 4,
};

// Enum /Script/Engine.EMobileMSAASampleCount (Form=1)
enum class EMobileMSAASampleCount : uint8_t {
    One = 1,
    Two = 2,
    Four = 4,
    Eight = 8,
};

// Enum /Script/Engine.EMobilePixelProjectedReflectionQuality (Form=1)
enum class EMobilePixelProjectedReflectionQuality : uint8_t {
    Disabled = 0,
    BestPerformance = 1,
    BetterQuality = 2,
    BestQuality = 3,
};

// Enum /Script/Engine.EMobilePlanarReflectionMode (Form=1)
enum class EMobilePlanarReflectionMode : uint8_t {
    Usual = 0,
    MobilePPRExclusive = 1,
    MobilePPR = 2,
};

// Enum /Script/Engine.EModuleType (Form=0)
enum class EModuleType : uint8_t {
    EPMT_General = 0,
    EPMT_TypeData = 1,
    EPMT_Beam = 2,
    EPMT_Trail = 3,
    EPMT_Spawn = 4,
    EPMT_Required = 5,
    EPMT_Event = 6,
    EPMT_Light = 7,
    EPMT_SubUV = 8,
    EPMT_MAX = 9,
};

// Enum /Script/Engine.EMonoChannelUpmixMethod (Form=2)
enum class EMonoChannelUpmixMethod : uint8_t {
    Linear = 0,
    EqualPower = 1,
    FullVolume = 2,
};

// Enum /Script/Engine.EMontageNotifyTickType (Form=1)
enum class EMontageNotifyTickType : uint8_t {
    Queued = 0,
    BranchingPoint = 1,
};

// Enum /Script/Engine.EMontagePlayReturnType (Form=2)
enum class EMontagePlayReturnType : uint8_t {
    MontageLength = 0,
    Duration = 1,
};

// Enum /Script/Engine.EMontageSubStepResult (Form=2)
enum class EMontageSubStepResult : uint8_t {
    Moved = 0,
    NotMoved = 1,
    InvalidSection = 2,
    InvalidMontage = 3,
};

// Enum /Script/Engine.EMouseCaptureMode (Form=2)
enum class EMouseCaptureMode : uint8_t {
    NoCapture = 0,
    CapturePermanently = 1,
    CapturePermanently_IncludingInitialMouseDown = 2,
    CaptureDuringMouseDown = 3,
    CaptureDuringRightMouseDown = 4,
};

// Enum /Script/Engine.EMouseLockMode (Form=2)
enum class EMouseLockMode : uint8_t {
    DoNotLock = 0,
    LockOnCapture = 1,
    LockAlways = 2,
    LockInFullscreen = 3,
};

// Enum /Script/Engine.EMoveComponentAction (Form=1)
enum class EMoveComponentAction : uint8_t {
    Move = 0,
    Stop = 1,
    Return = 2,
};

// Enum /Script/Engine.EMovementMode (Form=0)
enum class EMovementMode : uint8_t {
    MOVE_None = 0,
    MOVE_Walking = 1,
    MOVE_NavWalking = 2,
    MOVE_Falling = 3,
    MOVE_Swimming = 4,
    MOVE_Flying = 5,
    MOVE_Custom = 6,
    MOVE_MAX = 7,
};

// Enum /Script/Engine.ENaniteAssemblyNodeTransformSpace (Form=2)
enum class ENaniteAssemblyNodeTransformSpace : uint8_t {
    Local = 0,
    BoneRelative = 1,
};

// Enum /Script/Engine.ENaniteCVDMethod (Form=2)
enum class ENaniteCVDMethod : uint8_t {
    None = 0,
    PastaRigid = 1,
    PastaRigidRipple = 2,
    PastaSoft = 3,
    PastaSoftRipple = 4,
    Num = 5,
};

// Enum /Script/Engine.ENaniteFallbackTarget (Form=2)
enum class ENaniteFallbackTarget : uint8_t {
    Auto = 0,
    PercentTriangles = 1,
    RelativeError = 2,
};

// Enum /Script/Engine.ENaniteShapePreservation (Form=2)
enum class ENaniteShapePreservation : uint8_t {
    None = 0,
    PreserveArea = 1,
    Voxelize = 2,
};

// Enum /Script/Engine.ENavDataGatheringMode (Form=2)
enum class ENavDataGatheringMode : uint8_t {
    Default = 0,
    Instant = 1,
    Lazy = 2,
};

// Enum /Script/Engine.ENavDataGatheringModeConfig (Form=2)
enum class ENavDataGatheringModeConfig : uint8_t {
    Invalid = 0,
    Instant = 1,
    Lazy = 2,
};

// Enum /Script/Engine.ENavLinkDirection (Form=1)
enum class ENavLinkDirection : uint8_t {
    BothWays = 0,
    LeftToRight = 1,
    RightToLeft = 2,
};

// Enum /Script/Engine.ENavPathEvent (Form=1)
enum class ENavPathEvent : uint8_t {
    Cleared = 0,
    NewPath = 1,
    UpdatedDueToGoalMoved = 2,
    UpdatedDueToNavigationChanged = 3,
    Invalidated = 4,
    RePathFailed = 5,
    MetaPathUpdate = 6,
    Custom = 7,
};

// Enum /Script/Engine.ENavigationOptionFlag (Form=1)
enum class ENavigationOptionFlag : uint8_t {
    Default = 0,
    Enable = 1,
    Disable = 2,
    MAX = 3,
};

// Enum /Script/Engine.ENavigationQueryResult (Form=1)
enum class ENavigationQueryResult : uint8_t {
    Invalid = 0,
    Error = 1,
    Fail = 2,
    Success = 3,
};

// Enum /Script/Engine.ENetDormancy (Form=0)
enum class ENetDormancy : uint8_t {
    DORM_Never = 0,
    DORM_Awake = 1,
    DORM_DormantAll = 2,
    DORM_DormantPartial = 3,
    DORM_Initial = 4,
    DORM_DormantAll_KeelChannel = 5,
    DORM_MAX = 6,
};

// Enum /Script/Engine.ENetMode (Form=0)
enum class ENetMode : uint8_t {
    NM_Standalone = 0,
    NM_DedicatedServer = 1,
    NM_ListenServer = 2,
    NM_Client = 3,
    NM_MAX = 4,
};

// Enum /Script/Engine.ENetRole (Form=0)
enum class ENetRole : uint8_t {
    ROLE_None = 0,
    ROLE_SimulatedProxy = 1,
    ROLE_AutonomousProxy = 2,
    ROLE_Authority = 3,
    ROLE_MAX = 4,
};

// Enum /Script/Engine.ENetworkFailure (Form=1)
enum class ENetworkFailure : uint8_t {
    NetDriverAlreadyExists = 0,
    NetDriverCreateFailure = 1,
    NetDriverListenFailure = 2,
    ConnectionLost = 3,
    ConnectionTimeout = 4,
    FailureReceived = 5,
    OutdatedClient = 6,
    OutdatedServer = 7,
    PendingConnectionFailure = 8,
    NetGuidMismatch = 9,
    NetChecksumMismatch = 10,
    NonExistantPackage = 11,
    CorruptedPacket = 12,
};

// Enum /Script/Engine.ENetworkLagState (Form=1)
enum class ENetworkLagState : uint8_t {
    NotLagging = 0,
    Lagging = 1,
};

// Enum /Script/Engine.ENetworkSmoothingMode (Form=2)
enum class ENetworkSmoothingMode : uint8_t {
    Disabled = 0,
    Linear = 1,
    Exponential = 2,
    Replay = 3,
};

// Enum /Script/Engine.ENodeAdvancedPins (Form=1)
enum class ENodeAdvancedPins : uint8_t {
    NoPins = 0,
    Shown = 1,
    Hidden = 2,
};

// Enum /Script/Engine.ENodeEnabledState (Form=2)
enum class ENodeEnabledState : uint8_t {
    Enabled = 0,
    Disabled = 1,
    DevelopmentOnly = 2,
};

// Enum /Script/Engine.ENodeTitleType (Form=1)
enum class ENodeTitleType : uint8_t {
    FullTitle = 0,
    ListView = 1,
    EditableTitle = 2,
    MenuTitle = 3,
    MAX_TitleTypes = 4,
};

// Enum /Script/Engine.ENoiseFunction (Form=0)
enum class ENoiseFunction : uint8_t {
    NOISEFUNCTION_SimplexTex = 0,
    NOISEFUNCTION_GradientTex = 1,
    NOISEFUNCTION_GradientTex3D = 2,
    NOISEFUNCTION_GradientALU = 3,
    NOISEFUNCTION_ValueALU = 4,
    NOISEFUNCTION_VoronoiALU = 5,
    NOISEFUNCTION_MAX = 6,
};

// Enum /Script/Engine.ENormalMode (Form=0)
enum class ENormalMode : uint8_t {
    NM_PreserveSmoothingGroups = 0,
    NM_RecalculateNormals = 1,
    NM_RecalculateNormalsSmooth = 2,
    NM_RecalculateNormalsHard = 3,
    TEMP_BROKEN = 4,
    ENormalMode_MAX = 5,
};

// Enum /Script/Engine.ENotifyFilterType (Form=1)
enum class ENotifyFilterType : uint8_t {
    NoFiltering = 0,
    LOD = 1,
    AnimLOD = 2,
};

// Enum /Script/Engine.ENotifyTriggerMode (Form=1)
enum class ENotifyTriggerMode : uint8_t {
    AllAnimations = 0,
    HighestWeightedAnimation = 1,
    None = 2,
};

// Enum /Script/Engine.EObjectTypeQuery (Form=0)
enum class EObjectTypeQuery : uint8_t {
    ObjectTypeQuery1 = 0,
    ObjectTypeQuery2 = 1,
    ObjectTypeQuery3 = 2,
    ObjectTypeQuery4 = 3,
    ObjectTypeQuery5 = 4,
    ObjectTypeQuery6 = 5,
    ObjectTypeQuery7 = 6,
    ObjectTypeQuery8 = 7,
    ObjectTypeQuery9 = 8,
    ObjectTypeQuery10 = 9,
    ObjectTypeQuery11 = 10,
    ObjectTypeQuery12 = 11,
    ObjectTypeQuery13 = 12,
    ObjectTypeQuery14 = 13,
    ObjectTypeQuery15 = 14,
    ObjectTypeQuery16 = 15,
    ObjectTypeQuery17 = 16,
    ObjectTypeQuery18 = 17,
    ObjectTypeQuery19 = 18,
    ObjectTypeQuery20 = 19,
    ObjectTypeQuery21 = 20,
    ObjectTypeQuery22 = 21,
    ObjectTypeQuery23 = 22,
    ObjectTypeQuery24 = 23,
    ObjectTypeQuery25 = 24,
    ObjectTypeQuery26 = 25,
    ObjectTypeQuery27 = 26,
    ObjectTypeQuery28 = 27,
    ObjectTypeQuery29 = 28,
    ObjectTypeQuery30 = 29,
    ObjectTypeQuery31 = 30,
    ObjectTypeQuery32 = 31,
    ObjectTypeQuery_MAX = 32,
};

// Enum /Script/Engine.EOcclusionCombineMode (Form=0)
enum class EOcclusionCombineMode : uint8_t {
    OCM_Minimum = 0,
    OCM_Multiply = 1,
    OCM_MAX = 2,
};

// Enum /Script/Engine.EOpacitySourceMode (Form=0)
enum class EOpacitySourceMode : uint8_t {
    OSM_Alpha = 0,
    OSM_ColorBrightness = 1,
    OSM_RedChannel = 2,
    OSM_GreenChannel = 3,
    OSM_BlueChannel = 4,
};

// Enum /Script/Engine.EOptimizationType (Form=0)
enum class EOptimizationType : uint8_t {
    OT_NumOfTriangles = 0,
    OT_MaxDeviation = 1,
    OT_MAX = 2,
};

// Enum /Script/Engine.EOrbitChainMode (Form=0)
enum class EOrbitChainMode : uint8_t {
    EOChainMode_Add = 0,
    EOChainMode_Scale = 1,
    EOChainMode_Link = 2,
    EOChainMode_MAX = 3,
};

// Enum /Script/Engine.EOscillatorWaveform (Form=2)
enum class EOscillatorWaveform : uint8_t {
    SineWave = 0,
    PerlinNoise = 1,
};

// Enum /Script/Engine.EOverlapFilterOption (Form=0)
enum class EOverlapFilterOption : uint8_t {
    OverlapFilter_All = 0,
    OverlapFilter_DynamicOnly = 1,
    OverlapFilter_StaticOnly = 2,
};

// Enum /Script/Engine.EPPBlurMethod (Form=0)
enum class EPPBlurMethod : uint8_t {
    BB_NONE = 0,
    BB_GB = 1,
    BB_IB = 2,
    BB_MAX = 3,
};

// Enum /Script/Engine.EPPEdgeDetectMethod (Form=0)
enum class EPPEdgeDetectMethod : uint8_t {
    DD_NONE = 0,
    DD_Sobel = 1,
    DD_IRoberts = 2,
    DD_MAX = 3,
};

// Enum /Script/Engine.EPSCPoolMethod (Form=2)
enum class EPSCPoolMethod : uint8_t {
    None = 0,
    AutoRelease = 1,
    ManualRelease = 2,
    ManualRelease_OnComplete = 3,
    FreeInPool = 4,
};

// Enum /Script/Engine.EPanningMethod (Form=2)
enum class EPanningMethod : uint8_t {
    Linear = 0,
    EqualPower = 1,
};

// Enum /Script/Engine.EParticleAxisLock (Form=0)
enum class EParticleAxisLock : uint8_t {
    EPAL_NONE = 0,
    EPAL_X = 1,
    EPAL_Y = 2,
    EPAL_Z = 3,
    EPAL_NEGATIVE_X = 4,
    EPAL_NEGATIVE_Y = 5,
    EPAL_NEGATIVE_Z = 6,
    EPAL_ROTATE_X = 7,
    EPAL_ROTATE_Y = 8,
    EPAL_ROTATE_Z = 9,
    EPAL_MAX = 10,
};

// Enum /Script/Engine.EParticleBurstMethod (Form=0)
enum class EParticleBurstMethod : uint8_t {
    EPBM_Instant = 0,
    EPBM_Interpolated = 1,
    EPBM_MAX = 2,
};

// Enum /Script/Engine.EParticleCameraOffsetUpdateMethod (Form=0)
enum class EParticleCameraOffsetUpdateMethod : uint8_t {
    EPCOUM_DirectSet = 0,
    EPCOUM_Additive = 1,
    EPCOUM_Scalar = 2,
    EPCOUM_MAX = 3,
};

// Enum /Script/Engine.EParticleCollisionComplete (Form=0)
enum class EParticleCollisionComplete : uint8_t {
    EPCC_Kill = 0,
    EPCC_Freeze = 1,
    EPCC_HaltCollisions = 2,
    EPCC_FreezeTranslation = 3,
    EPCC_FreezeRotation = 4,
    EPCC_FreezeMovement = 5,
    EPCC_MAX = 6,
};

// Enum /Script/Engine.EParticleCollisionMode (Form=1)
enum class EParticleCollisionMode : uint8_t {
    SceneDepth = 0,
    DistanceField = 1,
};

// Enum /Script/Engine.EParticleCollisionResponse (Form=1)
enum class EParticleCollisionResponse : uint8_t {
    Bounce = 0,
    Stop = 1,
    Kill = 2,
};

// Enum /Script/Engine.EParticleControlAxis (Form=0)
enum class EParticleControlAxis : uint8_t {
    EPCA_None = 0,
    EPCA_XY = 1,
    EPCA_XZ = 2,
    EPCA_YZ = 3,
    EPCA_XYZ = 4,
    EPCA_MAX = 5,
};

// Enum /Script/Engine.EParticleDetailMode (Form=0)
enum class EParticleDetailMode : uint8_t {
    PDM_Low = 0,
    PDM_Medium = 1,
    PDM_High = 2,
    PDM_MAX = 3,
};

// Enum /Script/Engine.EParticleEventType (Form=0)
enum class EParticleEventType : uint8_t {
    EPET_Any = 0,
    EPET_Spawn = 1,
    EPET_Death = 2,
    EPET_Collision = 3,
    EPET_Burst = 4,
    EPET_Blueprint = 5,
    EPET_MAX = 6,
};

// Enum /Script/Engine.EParticleScreenAlignment (Form=0)
enum class EParticleScreenAlignment : uint8_t {
    PSA_FacingCameraPosition = 0,
    PSA_Square = 1,
    PSA_Rectangle = 2,
    PSA_Velocity = 3,
    PSA_AwayFromCenter = 4,
    PSA_TypeSpecific = 5,
    PSA_FacingCameraDistanceBlend = 6,
    PSA_MAX = 7,
};

// Enum /Script/Engine.EParticleSignificanceLevel (Form=2)
enum class EParticleSignificanceLevel : uint8_t {
    Low = 0,
    Medium = 1,
    High = 2,
    Critical = 3,
    Num = 4,
};

// Enum /Script/Engine.EParticleSortMode (Form=0)
enum class EParticleSortMode : uint8_t {
    PSORTMODE_None = 0,
    PSORTMODE_ViewProjDepth = 1,
    PSORTMODE_DistanceToView = 2,
    PSORTMODE_Age_OldestFirst = 3,
    PSORTMODE_Age_NewestFirst = 4,
    PSORTMODE_MAX = 5,
};

// Enum /Script/Engine.EParticleSourceSelectionMethod (Form=0)
enum class EParticleSourceSelectionMethod : uint8_t {
    EPSSM_Random = 0,
    EPSSM_Sequential = 1,
    EPSSM_MAX = 2,
};

// Enum /Script/Engine.EParticleSubUVInterpMethod (Form=0)
enum class EParticleSubUVInterpMethod : uint8_t {
    PSUVIM_None = 0,
    PSUVIM_Linear = 1,
    PSUVIM_Linear_Blend = 2,
    PSUVIM_Random = 3,
    PSUVIM_Random_Blend = 4,
    PSUVIM_MAX = 5,
};

// Enum /Script/Engine.EParticleSysParamType (Form=0)
enum class EParticleSysParamType : uint8_t {
    PSPT_None = 0,
    PSPT_Scalar = 1,
    PSPT_ScalarRand = 2,
    PSPT_Vector = 3,
    PSPT_VectorRand = 4,
    PSPT_Color = 5,
    PSPT_Actor = 6,
    PSPT_Material = 7,
    PSPT_VectorUnitRand = 8,
    PSPT_MAX = 9,
};

// Enum /Script/Engine.EParticleSystemInsignificanceReaction (Form=2)
enum class EParticleSystemInsignificanceReaction : uint8_t {
    Auto = 0,
    Complete = 1,
    DisableTick = 2,
    DisableTickAndKill = 3,
    Num = 4,
};

// Enum /Script/Engine.EParticleSystemOcclusionBoundsMethod (Form=0)
enum class EParticleSystemOcclusionBoundsMethod : uint8_t {
    EPSOBM_None = 0,
    EPSOBM_ParticleBounds = 1,
    EPSOBM_CustomBounds = 2,
};

// Enum /Script/Engine.EParticleSystemUpdateMode (Form=0)
enum class EParticleSystemUpdateMode : uint8_t {
    EPSUM_RealTime = 0,
    EPSUM_FixedTime = 1,
};

// Enum /Script/Engine.EParticleUVFlipMode (Form=2)
enum class EParticleUVFlipMode : uint8_t {
    None = 0,
    FlipUV = 1,
    FlipUOnly = 2,
    FlipVOnly = 3,
    RandomFlipUV = 4,
    RandomFlipUOnly = 5,
    RandomFlipVOnly = 6,
    RandomFlipUVIndependent = 7,
};

// Enum /Script/Engine.EParticleVRSShadingRate (Form=2)
enum class EParticleVRSShadingRate : uint8_t {
    VRS_None = 0,
    VRS_2X2 = 1,
    Num = 2,
};

// Enum /Script/Engine.EPhysBodyOp (Form=0)
enum class EPhysBodyOp : uint8_t {
    PBO_None = 0,
    PBO_Term = 1,
    PBO_MAX = 2,
};

// Enum /Script/Engine.EPhysicalSurface (Form=0)
enum class EPhysicalSurface : uint8_t {
    SurfaceType_Default = 0,
    SurfaceType1 = 1,
    SurfaceType2 = 2,
    SurfaceType3 = 3,
    SurfaceType4 = 4,
    SurfaceType5 = 5,
    SurfaceType6 = 6,
    SurfaceType7 = 7,
    SurfaceType8 = 8,
    SurfaceType9 = 9,
    SurfaceType10 = 10,
    SurfaceType11 = 11,
    SurfaceType12 = 12,
    SurfaceType13 = 13,
    SurfaceType14 = 14,
    SurfaceType15 = 15,
    SurfaceType16 = 16,
    SurfaceType17 = 17,
    SurfaceType18 = 18,
    SurfaceType19 = 19,
    SurfaceType20 = 20,
    SurfaceType21 = 21,
    SurfaceType22 = 22,
    SurfaceType23 = 23,
    SurfaceType24 = 24,
    SurfaceType25 = 25,
    SurfaceType26 = 26,
    SurfaceType27 = 27,
    SurfaceType28 = 28,
    SurfaceType29 = 29,
    SurfaceType30 = 30,
    SurfaceType31 = 31,
    SurfaceType32 = 32,
    SurfaceType33 = 33,
    SurfaceType34 = 34,
    SurfaceType35 = 35,
    SurfaceType36 = 36,
    SurfaceType37 = 37,
    SurfaceType38 = 38,
    SurfaceType39 = 39,
    SurfaceType40 = 40,
    SurfaceType41 = 41,
    SurfaceType42 = 42,
    SurfaceType43 = 43,
    SurfaceType44 = 44,
    SurfaceType45 = 45,
    SurfaceType46 = 46,
    SurfaceType47 = 47,
    SurfaceType48 = 48,
    SurfaceType49 = 49,
    SurfaceType50 = 50,
    SurfaceType51 = 51,
    SurfaceType52 = 52,
    SurfaceType53 = 53,
    SurfaceType54 = 54,
    SurfaceType55 = 55,
    SurfaceType56 = 56,
    SurfaceType57 = 57,
    SurfaceType58 = 58,
    SurfaceType59 = 59,
    SurfaceType60 = 60,
    SurfaceType61 = 61,
    SurfaceType62 = 62,
    SurfaceType_Max = 63,
};

// Enum /Script/Engine.EPhysicsAsyncAddMode (Form=2)
enum class EPhysicsAsyncAddMode : uint8_t {
    OnceOverlapSwitchToAdd = 0,
    OnceOverlapAdditiveToAdd = 1,
    OnceOverLapByPhysicsTree = 2,
};

// Enum /Script/Engine.EPhysicsTransformUpdateMode (Form=1)
enum class EPhysicsTransformUpdateMode : uint8_t {
    SimulationUpatesComponentTransform = 0,
    ComponentTransformIsKinematic = 1,
};

// Enum /Script/Engine.EPhysicsType (Form=0)
enum class EPhysicsType : uint8_t {
    PhysType_Default = 0,
    PhysType_Kinematic = 1,
    PhysType_Simulated = 2,
};

// Enum /Script/Engine.EPinContainerType (Form=2)
enum class EPinContainerType : uint8_t {
    None = 0,
    Array = 1,
    Set = 2,
    Map = 3,
};

// Enum /Script/Engine.EPinHidingMode (Form=1)
enum class EPinHidingMode : uint8_t {
    NeverAsPin = 0,
    PinHiddenByDefault = 1,
    PinShownByDefault = 2,
    AlwaysAsPin = 3,
};

// Enum /Script/Engine.EPlaneConstraintAxisSetting (Form=2)
enum class EPlaneConstraintAxisSetting : uint8_t {
    Custom = 0,
    X = 1,
    Y = 2,
    Z = 3,
    UseGlobalPhysicsSetting = 4,
};

// Enum /Script/Engine.EPlatformInterfaceDataType (Form=0)
enum class EPlatformInterfaceDataType : uint8_t {
    PIDT_None = 0,
    PIDT_Int = 1,
    PIDT_Float = 2,
    PIDT_String = 3,
    PIDT_Object = 4,
    PIDT_Custom = 5,
    PIDT_MAX = 6,
};

// Enum /Script/Engine.EPostCopyOperation (Form=2)
enum class EPostCopyOperation : uint8_t {
    None = 0,
    LogicalNegateBool = 1,
};

// Enum /Script/Engine.EPrebakeShadowCascadeIndex (Form=0)
enum class EPrebakeShadowCascadeIndex : uint8_t {
    Cascade_None = 0,
    Cascade_0 = 1,
    Cascade_1 = 2,
    Cascade_2 = 3,
    Cascade_3 = 4,
};

// Enum /Script/Engine.EPreferredWorldScaleType (Form=2)
enum class EPreferredWorldScaleType : uint8_t {
    EPWS_MiniWorld = 0,
    EPWS_MidWorld = 1,
    EPWS_BigWorld = 2,
    EPWS_Num = 3,
};

// Enum /Script/Engine.EPreviewAnimationBlueprintApplicationMethod (Form=2)
enum class EPreviewAnimationBlueprintApplicationMethod : uint8_t {
    LinkedLayers = 0,
    LinkedAnimGraph = 1,
};

// Enum /Script/Engine.EPrimaryAssetCookRule (Form=2)
enum class EPrimaryAssetCookRule : uint8_t {
    Unknown = 0,
    NeverCook = 1,
    DevelopmentCook = 2,
    DevelopmentAlwaysCook = 3,
    AlwaysCook = 4,
};

// Enum /Script/Engine.EPrimaryAssetPakRule (Form=2)
enum class EPrimaryAssetPakRule : uint8_t {
    Default = 0,
    Necessary = 1,
    Auto = 2,
    Options = 3,
};

// Enum /Script/Engine.EProxyNormalComputationMethod (Form=1)
enum class EProxyNormalComputationMethod : uint8_t {
    AngleWeighted = 0,
    AreaWeighted = 1,
    EqualWeighted = 2,
};

// Enum /Script/Engine.EQuitPreference (Form=1)
enum class EQuitPreference : uint8_t {
    Quit = 0,
    Background = 1,
};

// Enum /Script/Engine.ERTCChannelPlane (Form=2)
enum class ERTCChannelPlane : uint8_t {
    Default = 0,
    R = 1,
    RG = 2,
    RG_B = 3,
    RGB = 4,
    RGBA = 5,
    RGB_A = 6,
    RG_A = 7,
    Count = 8,
};

// Enum /Script/Engine.ERTCColorSpace (Form=2)
enum class ERTCColorSpace : uint8_t {
    Default = 0,
    LDR = 1,
    Count = 2,
};

// Enum /Script/Engine.ERTCFormat (Form=2)
enum class ERTCFormat : uint8_t {
    Default = 0,
    UE4Ori = 1,
    None = 2,
    ASTC_Family = 3,
    ETC_Family = 4,
    DXT_Family = 5,
    Count = 6,
};

// Enum /Script/Engine.ERTCQuality (Form=2)
enum class ERTCQuality : uint8_t {
    Default = 0,
    Fastest = 1,
    Normal = 2,
    High = 3,
    Count = 4,
};

// Enum /Script/Engine.ERadialImpulseFalloff (Form=0)
enum class ERadialImpulseFalloff : uint8_t {
    RIF_Constant = 0,
    RIF_Linear = 1,
    RIF_MAX = 2,
};

// Enum /Script/Engine.ERawCurveTrackTypes (Form=2)
enum class ERawCurveTrackTypes : uint8_t {
    RCT_Float = 0,
    RCT_Vector = 1,
    RCT_Transform = 2,
    RCT_MAX = 3,
};

// Enum /Script/Engine.ERayTracingGIDenoiseDebugType (Form=2)
enum class ERayTracingGIDenoiseDebugType : uint8_t {
    Disabled = 0,
    Variance = 1,
    FirstMoment = 2,
    SecondMoment = 3,
    HistoryLength = 4,
    MotionVector = 5,
    HitDistance = 6,
    RawOutput = 7,
};

// Enum /Script/Engine.ERayTracingGIDenoiseSpatialFilterType (Form=2)
enum class ERayTracingGIDenoiseSpatialFilterType : uint8_t {
    ATrous = 0,
    Gaussian = 1,
};

// Enum /Script/Engine.ERayTracingGIDenoiseType (Form=2)
enum class ERayTracingGIDenoiseType : uint8_t {
    Disabled = 0,
    UE4 = 1,
    New = 2,
};

// Enum /Script/Engine.ERayTracingGlobalIlluminationType (Form=2)
enum class ERayTracingGlobalIlluminationType : uint8_t {
    Disabled = 0,
    BruteForce = 1,
    FinalGather = 2,
};

// Enum /Script/Engine.ERayTracingMeshCausticsBufferScale (Form=2)
enum class ERayTracingMeshCausticsBufferScale : uint8_t {
    BufferScale_Full = 0,
    BufferScale_Half = 1,
    BufferScale_Quarter = 2,
};

// Enum /Script/Engine.ERayTracingMeshCausticsDebugLightData (Form=2)
enum class ERayTracingMeshCausticsDebugLightData : uint8_t {
    Debug_None = 0,
    Debug_Normal = 1,
    Debug_ScreenArea = 2,
    Debug_CausticsVariance = 3,
    Debug_RayDensity = 4,
    Debug_RayDensityMip = 5,
    Debug_LightID = 6,
    Debug_PhotonCount = 7,
};

// Enum /Script/Engine.ERayTracingMeshCausticsDebugScreenData (Form=2)
enum class ERayTracingMeshCausticsDebugScreenData : uint8_t {
    Debug_None = 0,
    Debug_Photon = 1,
    Debug_CausticsVariance = 2,
};

// Enum /Script/Engine.ERayTracingMeshCausticsResolution (Form=2)
enum class ERayTracingMeshCausticsResolution : uint8_t {
    Resolution_64 = 0,
    Resolution_128 = 1,
    Resolution_256 = 2,
    Resolution_512 = 3,
    Resolution_1024 = 4,
    Resolution_2048 = 5,
};

// Enum /Script/Engine.ERayTracingMeshCausticsResolutionOverride (Form=2)
enum class ERayTracingMeshCausticsResolutionOverride : uint8_t {
    Resolution_None = 0,
    Resolution_64 = 1,
    Resolution_128 = 2,
    Resolution_256 = 3,
    Resolution_512 = 4,
    Resolution_1024 = 5,
    Resolution_2048 = 6,
};

// Enum /Script/Engine.ERayTracingMeshCausticsTranslucentReflectionMode (Form=2)
enum class ERayTracingMeshCausticsTranslucentReflectionMode : uint8_t {
    TranslucentReflectionMode_NoReflection = 0,
    TranslucentReflectionMode_AlwaysReflection = 1,
    TranslucentReflectionMode_RandomReflection = 2,
};

// Enum /Script/Engine.ERayTracingWaterCausticsBufferScale (Form=2)
enum class ERayTracingWaterCausticsBufferScale : uint8_t {
    FULL = 0,
    HALF = 1,
    QUATER = 2,
};

// Enum /Script/Engine.ERayTracingWaterCausticsType (Form=2)
enum class ERayTracingWaterCausticsType : uint8_t {
    Disable = 0,
    SurfelBasedRendering = 1,
    ProceduralMeshes = 2,
};

// Enum /Script/Engine.EReflectedAndRefractedRayTracedShadows (Form=2)
enum class EReflectedAndRefractedRayTracedShadows : uint8_t {
    Disabled = 0,
    Hard_shadows = 1,
    Area_shadows = 2,
};

// Enum /Script/Engine.EReflectionCachePolicy (Form=2)
enum class EReflectionCachePolicy : uint8_t {
    CacheRuntime = 0,
    ManuallySpecify = 1,
};

// Enum /Script/Engine.EReflectionInfluencePrimitiveType (Form=2)
enum class EReflectionInfluencePrimitiveType : uint8_t {
    BothStaticAndMovable = 0,
    StaticOnly = 1,
    MovableOnly = 2,
};

// Enum /Script/Engine.EReflectionMethod (Form=0)
enum class EReflectionMethod : uint8_t {
    RM_None = 0,
    RM_Lumen = 1,
    RM_ScreenSpace = 2,
};

// Enum /Script/Engine.EReflectionRangeShape (Form=2)
enum class EReflectionRangeShape : uint8_t {
    Sphere = 0,
    Box = 1,
};

// Enum /Script/Engine.EReflectionSourceType (Form=2)
enum class EReflectionSourceType : uint8_t {
    CapturedScene = 0,
    SpecifiedCubemap = 1,
};

// Enum /Script/Engine.EReflectionsType (Form=2)
enum class EReflectionsType : uint8_t {
    ScreenSpace = 0,
    RayTracing = 1,
};

// Enum /Script/Engine.ERefractionMode (Form=0)
enum class ERefractionMode : uint8_t {
    RM_IndexOfRefraction = 0,
    RM_PixelNormalOffset = 1,
};

// Enum /Script/Engine.ERelativeTransformSpace (Form=0)
enum class ERelativeTransformSpace : uint8_t {
    RTS_World = 0,
    RTS_Actor = 1,
    RTS_Component = 2,
    RTS_ParentBoneSpace = 3,
};

// Enum /Script/Engine.ERenderFocusRule (Form=2)
enum class ERenderFocusRule : uint8_t {
    Always = 0,
    NonPointer = 1,
    NavigationOnly = 2,
    Never = 3,
};

// Enum /Script/Engine.ERenderMatrixMode (Form=2)
enum class ERenderMatrixMode : uint8_t {
    ERMM_Default = 0,
    ERMM_IndependentFovFromCameraManager = 1,
};

// Enum /Script/Engine.ERendererStencilMask (Form=2)
enum class ERendererStencilMask : uint8_t {
    ERSM_Default = 0,
    ERSM_255 = 1,
    ERSM_1 = 2,
    ERSM_2 = 3,
    ERSM_4 = 4,
    ERSM_8 = 5,
    ERSM_16 = 6,
    ERSM_32 = 7,
    ERSM_64 = 8,
    ERSM_128 = 9,
};

// Enum /Script/Engine.EReporterLineStyle (Form=1)
enum class EReporterLineStyle : uint8_t {
    Line = 0,
    Dash = 1,
};

// Enum /Script/Engine.EReverbSendMethod (Form=2)
enum class EReverbSendMethod : uint8_t {
    Linear = 0,
    CustomCurve = 1,
    Manual = 2,
};

// Enum /Script/Engine.ERichCurveCompressionFormat (Form=0)
enum class ERichCurveCompressionFormat : uint8_t {
    RCCF_Empty = 0,
    RCCF_Constant = 1,
    RCCF_Linear = 2,
    RCCF_Cubic = 3,
    RCCF_Mixed = 4,
};

// Enum /Script/Engine.ERichCurveExtrapolation (Form=0)
enum class ERichCurveExtrapolation : uint8_t {
    RCCE_Cycle = 0,
    RCCE_CycleWithOffset = 1,
    RCCE_Oscillate = 2,
    RCCE_Linear = 3,
    RCCE_Constant = 4,
    RCCE_None = 5,
};

// Enum /Script/Engine.ERichCurveInterpMode (Form=0)
enum class ERichCurveInterpMode : uint8_t {
    RCIM_Linear = 0,
    RCIM_Constant = 1,
    RCIM_Cubic = 2,
    RCIM_None = 3,
};

// Enum /Script/Engine.ERichCurveKeyTimeCompressionFormat (Form=0)
enum class ERichCurveKeyTimeCompressionFormat : uint8_t {
    RCKTCF_uint16 = 0,
    RCKTCF_float32 = 1,
};

// Enum /Script/Engine.ERichCurveTangentMode (Form=0)
enum class ERichCurveTangentMode : uint8_t {
    RCTM_Auto = 0,
    RCTM_User = 1,
    RCTM_Break = 2,
    RCTM_None = 3,
};

// Enum /Script/Engine.ERichCurveTangentWeightMode (Form=0)
enum class ERichCurveTangentWeightMode : uint8_t {
    RCTWM_WeightedNone = 0,
    RCTWM_WeightedArrive = 1,
    RCTWM_WeightedLeave = 2,
    RCTWM_WeightedBoth = 3,
};

// Enum /Script/Engine.ERootMotionAccumulateMode (Form=2)
enum class ERootMotionAccumulateMode : uint8_t {
    Override = 0,
    Additive = 1,
};

// Enum /Script/Engine.ERootMotionFinishVelocityMode (Form=2)
enum class ERootMotionFinishVelocityMode : uint8_t {
    MaintainLastRootMotionVelocity = 0,
    SetVelocity = 1,
    ClampVelocity = 2,
};

// Enum /Script/Engine.ERootMotionMode (Form=1)
enum class ERootMotionMode : uint8_t {
    NoRootMotionExtraction = 0,
    IgnoreRootMotion = 1,
    RootMotionFromEverything = 2,
    RootMotionFromMontagesOnly = 3,
};

// Enum /Script/Engine.ERootMotionRootLock (Form=1)
enum class ERootMotionRootLock : uint8_t {
    RefPose = 0,
    AnimFirstFrame = 1,
    Zero = 2,
};

// Enum /Script/Engine.ERootMotionSourceSettingsFlags (Form=2)
enum class ERootMotionSourceSettingsFlags : uint8_t {
    UseSensitiveLiftoffCheck = 1,
    DisablePartialEndTick = 2,
};

// Enum /Script/Engine.ERootMotionSourceStatusFlags (Form=2)
enum class ERootMotionSourceStatusFlags : uint8_t {
    Prepared = 1,
    Finished = 2,
    MarkedForRemoval = 4,
};

// Enum /Script/Engine.ERotatorQuantization (Form=2)
enum class ERotatorQuantization : uint8_t {
    ByteComponents = 0,
    ShortComponents = 1,
};

// Enum /Script/Engine.ERoundingMode (Form=0)
enum class ERoundingMode : uint8_t {
    HalfToEven = 0,
    HalfFromZero = 1,
    HalfToZero = 2,
    FromZero = 3,
    ToZero = 4,
    ToNegativeInfinity = 5,
    ToPositiveInfinity = 6,
};

// Enum /Script/Engine.ERuntimeVirtualTextureLayerType (Form=2)
enum class ERuntimeVirtualTextureLayerType : uint8_t {
    Detail = 0,
    Base = 1,
    Backup = 2,
    Count = 3,
};

// Enum /Script/Engine.ERuntimeVirtualTextureMainPassType (Form=2)
enum class ERuntimeVirtualTextureMainPassType : uint8_t {
    Never = 0,
    Exclusive = 1,
    Always = 2,
};

// Enum /Script/Engine.ERuntimeVirtualTextureMaterialType (Form=2)
enum class ERuntimeVirtualTextureMaterialType : uint8_t {
    BaseColor = 0,
    BaseColor_Normal_DEPRECATED = 1,
    BaseColor_Normal_Specular = 2,
    BaseColor_Normal_Roughness_Specular_Mask_Height = 3,
    BaseColor_Normal_Specular_YCoCg = 4,
    BaseColor_Normal_Specular_Mask_YCoCg = 5,
    WorldHeight = 6,
    Count = 7,
};

// Enum /Script/Engine.ERuntimeVirtualTextureMipValueMode (Form=0)
enum class ERuntimeVirtualTextureMipValueMode : uint8_t {
    RVTMVM_None = 0,
    RVTMVM_MipLevel = 1,
    RVTMVM_MipBias = 2,
    RVTMVM_MAX = 3,
};

// Enum /Script/Engine.ESSAA (Form=2)
enum class ESSAA : uint8_t {
    SSAA_None = 0,
    SSAA_2X = 2,
    SSAA_3X = 3,
    SSAA_4X = 4,
};

// Enum /Script/Engine.ESamplerSourceMode (Form=0)
enum class ESamplerSourceMode : uint8_t {
    SSM_FromTextureAsset = 0,
    SSM_Wrap_WorldGroupSettings = 1,
    SSM_Clamp_WorldGroupSettings = 2,
};

// Enum /Script/Engine.ESceneCaptureCompositeMode (Form=0)
enum class ESceneCaptureCompositeMode : uint8_t {
    SCCM_Overwrite = 0,
    SCCM_Additive = 1,
    SCCM_Composite = 2,
};

// Enum /Script/Engine.ESceneCapturePrimitiveRenderMode (Form=2)
enum class ESceneCapturePrimitiveRenderMode : uint8_t {
    PRM_LegacySceneCapture = 0,
    PRM_RenderScenePrimitives = 1,
    PRM_UseShowOnlyList = 2,
};

// Enum /Script/Engine.ESceneCaptureSource (Form=0)
enum class ESceneCaptureSource : uint8_t {
    SCS_SceneColorHDR = 0,
    SCS_SceneColorHDRNoAlpha = 1,
    SCS_FinalColorLDR = 2,
    SCS_SceneColorSceneDepth = 3,
    SCS_SceneDepth = 4,
    SCS_DeviceDepth = 5,
    SCS_Normal = 6,
    SCS_BaseColor = 7,
    SCS_FinalColorHDR = 8,
    SCS_LinearColorLDR = 9,
};

// Enum /Script/Engine.ESceneDepthPriorityGroup (Form=0)
enum class ESceneDepthPriorityGroup : uint8_t {
    SDPG_World = 0,
    SDPG_Foreground = 1,
    SDPG_MAX = 2,
};

// Enum /Script/Engine.ESceneTextureId (Form=0)
enum class ESceneTextureId : uint8_t {
    PPI_SceneColor = 0,
    PPI_SceneDepth = 1,
    PPI_DiffuseColor = 2,
    PPI_SpecularColor = 3,
    PPI_SubsurfaceColor = 4,
    PPI_BaseColor = 5,
    PPI_Specular = 6,
    PPI_Metallic = 7,
    PPI_WorldNormal = 8,
    PPI_SeparateTranslucency = 9,
    PPI_Opacity = 10,
    PPI_Roughness = 11,
    PPI_MaterialAO = 12,
    PPI_CustomDepth = 13,
    PPI_PostProcessInput0 = 14,
    PPI_PostProcessInput1 = 15,
    PPI_PostProcessInput2 = 16,
    PPI_PostProcessInput3 = 17,
    PPI_PostProcessInput4 = 18,
    PPI_PostProcessInput5 = 19,
    PPI_PostProcessInput6 = 20,
    PPI_DecalMask = 21,
    PPI_ShadingModelColor = 22,
    PPI_ShadingModelID = 23,
    PPI_AmbientOcclusion = 24,
    PPI_CustomStencil = 25,
    PPI_StoredBaseColor = 26,
    PPI_StoredSpecular = 27,
    PPI_Velocity = 28,
    PPI_WorldTangent = 29,
    PPI_Anisotropy = 30,
    PPI_CustomData = 31,
};

// Enum /Script/Engine.EScreenOrientation (Form=1)
enum class EScreenOrientation : uint8_t {
    Unknown = 0,
    Portrait = 1,
    PortraitUpsideDown = 2,
    LandscapeLeft = 3,
    LandscapeRight = 4,
    FaceUp = 5,
    FaceDown = 6,
};

// Enum /Script/Engine.ESendLevelControlMethod (Form=2)
enum class ESendLevelControlMethod : uint8_t {
    Linear = 0,
    CustomCurve = 1,
    Manual = 2,
};

// Enum /Script/Engine.ESettingsDOF (Form=1)
enum class ESettingsDOF : uint8_t {
    Full3D = 0,
    YZPlane = 1,
    XZPlane = 2,
    XYPlane = 3,
};

// Enum /Script/Engine.ESettingsLockedAxis (Form=1)
enum class ESettingsLockedAxis : uint8_t {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
    Invalid = 4,
};

// Enum /Script/Engine.EShadingPhase (Form=0)
enum class EShadingPhase : uint8_t {
    SP_V2F = 0,
    SP_DataPrepare = 1,
    SP_OutColorGenerate = 2,
    SP_Debug = 3,
    SP_MAX = 4,
};

// Enum /Script/Engine.EShadowCacheInvalidationBehavior (Form=2)
enum class EShadowCacheInvalidationBehavior : uint8_t {
    Auto = 0,
    Always = 1,
    Rigid = 2,
    Static = 3,
};

// Enum /Script/Engine.EShadowMapFlags (Form=0)
enum class EShadowMapFlags : uint8_t {
    SMF_None = 0,
    SMF_Streamed = 1,
};

// Enum /Script/Engine.EShadowMapMethod (Form=0)
enum class EShadowMapMethod : uint8_t {
    SMM_ShadowMaps = 0,
    SMM_VirtualShadowMaps = 1,
};

// Enum /Script/Engine.ESimpleEFXLitQuality (Form=0)
enum class ESimpleEFXLitQuality : uint8_t {
    SIMPLE_EFX_LIT_QUALITY_NONE = 0,
    SIMPLE_EFX_LIT_QUALITY_LOW = 1,
    SIMPLE_EFX_LIT_QUALITY_MID = 2,
    SIMPLE_EFX_LIT_QUALITY_HIGH = 3,
    SIMPLE_EFX_LIT_QUALITY_ULTRA = 4,
    SIMPLE_EFX_LIT_QUALITY_COUNT = 5,
};

// Enum /Script/Engine.ESkeletalMeshGeoImportVersions (Form=2)
enum class ESkeletalMeshGeoImportVersions : uint8_t {
    Before_Versionning = 0,
    SkeletalMeshBuildRefactor = 1,
    VersionPlusOne = 2,
    LatestVersion = 1,
};

// Enum /Script/Engine.ESkeletalMeshSkinningImportVersions (Form=2)
enum class ESkeletalMeshSkinningImportVersions : uint8_t {
    Before_Versionning = 0,
    SkeletalMeshBuildRefactor = 1,
    VersionPlusOne = 2,
    LatestVersion = 1,
};

// Enum /Script/Engine.ESkyLightSourceType (Form=0)
enum class ESkyLightSourceType : uint8_t {
    SLS_CapturedScene = 0,
    SLS_SpecifiedCubemap = 1,
    SLS_MAX = 2,
};

// Enum /Script/Engine.ESlateGesture (Form=2)
enum class ESlateGesture : uint8_t {
    None = 0,
    Scroll = 1,
    Magnify = 2,
    Swipe = 3,
    Rotate = 4,
    LongPress = 5,
};

// Enum /Script/Engine.ESleepFamily (Form=2)
enum class ESleepFamily : uint8_t {
    Normal = 0,
    Sensitive = 1,
    Custom = 2,
};

// Enum /Script/Engine.ESoundDistanceCalc (Form=0)
enum class ESoundDistanceCalc : uint8_t {
    SOUNDDISTANCE_Normal = 0,
    SOUNDDISTANCE_InfiniteXYPlane = 1,
    SOUNDDISTANCE_InfiniteXZPlane = 2,
    SOUNDDISTANCE_InfiniteYZPlane = 3,
    SOUNDDISTANCE_MAX = 4,
};

// Enum /Script/Engine.ESoundGroup (Form=0)
enum class ESoundGroup : uint8_t {
    SOUNDGROUP_Default = 0,
    SOUNDGROUP_Effects = 1,
    SOUNDGROUP_UI = 2,
    SOUNDGROUP_Music = 3,
    SOUNDGROUP_Voice = 4,
    SOUNDGROUP_GameSoundGroup1 = 5,
    SOUNDGROUP_GameSoundGroup2 = 6,
    SOUNDGROUP_GameSoundGroup3 = 7,
    SOUNDGROUP_GameSoundGroup4 = 8,
    SOUNDGROUP_GameSoundGroup5 = 9,
    SOUNDGROUP_GameSoundGroup6 = 10,
    SOUNDGROUP_GameSoundGroup7 = 11,
    SOUNDGROUP_GameSoundGroup8 = 12,
    SOUNDGROUP_GameSoundGroup9 = 13,
    SOUNDGROUP_GameSoundGroup10 = 14,
    SOUNDGROUP_GameSoundGroup11 = 15,
    SOUNDGROUP_GameSoundGroup12 = 16,
    SOUNDGROUP_GameSoundGroup13 = 17,
    SOUNDGROUP_GameSoundGroup14 = 18,
    SOUNDGROUP_GameSoundGroup15 = 19,
    SOUNDGROUP_GameSoundGroup16 = 20,
    SOUNDGROUP_GameSoundGroup17 = 21,
    SOUNDGROUP_GameSoundGroup18 = 22,
    SOUNDGROUP_GameSoundGroup19 = 23,
    SOUNDGROUP_GameSoundGroup20 = 24,
};

// Enum /Script/Engine.ESoundSpatializationAlgorithm (Form=0)
enum class ESoundSpatializationAlgorithm : uint8_t {
    SPATIALIZATION_Default = 0,
    SPATIALIZATION_HRTF = 1,
};

// Enum /Script/Engine.ESoundWaveFFTSize (Form=2)
enum class ESoundWaveFFTSize : uint8_t {
    VerySmall_64 = 0,
    Small_256 = 1,
    Medium_512 = 2,
    Large_1024 = 3,
    VeryLarge_2048 = 4,
};

// Enum /Script/Engine.ESoundWaveLoadingBehavior (Form=2)
enum class ESoundWaveLoadingBehavior : uint8_t {
    Inherited = 0,
    RetainOnLoad = 1,
    PrimeOnLoad = 2,
    LoadOnDemand = 3,
    ForceInline = 4,
    Uninitialized = 255,
};

// Enum /Script/Engine.ESourceBusChannels (Form=2)
enum class ESourceBusChannels : uint8_t {
    Mono = 0,
    Stereo = 1,
};

// Enum /Script/Engine.ESourceBusSendLevelControlMethod (Form=2)
enum class ESourceBusSendLevelControlMethod : uint8_t {
    Linear = 0,
    CustomCurve = 1,
    Manual = 2,
};

// Enum /Script/Engine.ESpawnActorCollisionHandlingMethod (Form=2)
enum class ESpawnActorCollisionHandlingMethod : uint8_t {
    Undefined = 0,
    AlwaysSpawn = 1,
    AdjustIfPossibleButAlwaysSpawn = 2,
    AdjustIfPossibleButDontSpawnIfColliding = 3,
    DontSpawnIfColliding = 4,
};

// Enum /Script/Engine.ESpeedTreeGeometryType (Form=0)
enum class ESpeedTreeGeometryType : uint8_t {
    STG_Branch = 0,
    STG_Frond = 1,
    STG_Leaf = 2,
    STG_FacingLeaf = 3,
    STG_Billboard = 4,
};

// Enum /Script/Engine.ESpeedTreeLODType (Form=0)
enum class ESpeedTreeLODType : uint8_t {
    STLOD_Pop = 0,
    STLOD_Smooth = 1,
};

// Enum /Script/Engine.ESpeedTreeWindType (Form=0)
enum class ESpeedTreeWindType : uint8_t {
    STW_None = 0,
    STW_Fastest = 1,
    STW_Fast = 2,
    STW_Better = 3,
    STW_Best = 4,
    STW_Palm = 5,
    STW_BestPlus = 6,
};

// Enum /Script/Engine.ESplineCoordinateSpace (Form=1)
enum class ESplineCoordinateSpace : uint8_t {
    Local = 0,
    World = 1,
};

// Enum /Script/Engine.ESplineMeshAxis (Form=1)
enum class ESplineMeshAxis : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
};

// Enum /Script/Engine.ESplinePointType (Form=1)
enum class ESplinePointType : uint8_t {
    Linear = 0,
    Curve = 1,
    Constant = 2,
    CurveClamped = 3,
    CurveCustomTangent = 4,
};

// Enum /Script/Engine.EStandbyType (Form=0)
enum class EStandbyType : uint8_t {
    STDBY_Rx = 0,
    STDBY_Tx = 1,
    STDBY_BadPing = 2,
    STDBY_MAX = 3,
};

// Enum /Script/Engine.EStaticMeshReductionTerimationCriterion (Form=2)
enum class EStaticMeshReductionTerimationCriterion : uint8_t {
    Triangles = 0,
    Vertices = 1,
    Any = 2,
};

// Enum /Script/Engine.EStaticShadowmapScale (Form=0)
enum class EStaticShadowmapScale : uint8_t {
    StaticShadowmapScale_Complete = 0,
    StaticShadowmapScale_Half = 1,
    StaticShadowmapScale_Quarter = 2,
    StaticShadowmapScale_Max = 3,
};

// Enum /Script/Engine.EStereoLayerShape (Form=0)
enum class EStereoLayerShape : uint8_t {
    SLSH_QuadLayer = 0,
    SLSH_CylinderLayer = 1,
    SLSH_CubemapLayer = 2,
    SLSH_EquirectLayer = 3,
    SLSH_MAX = 4,
};

// Enum /Script/Engine.EStereoLayerType (Form=0)
enum class EStereoLayerType : uint8_t {
    SLT_WorldLocked = 0,
    SLT_TrackerLocked = 1,
    SLT_FaceLocked = 2,
    SLT_MAX = 3,
};

// Enum /Script/Engine.EStreamingVolumeUsage (Form=0)
enum class EStreamingVolumeUsage : uint8_t {
    SVB_Loading = 0,
    SVB_LoadingAndVisibility = 1,
    SVB_VisibilityBlockingOnLoad = 2,
    SVB_BlockingOnLoad = 3,
    SVB_LoadingNotVisible = 4,
    SVB_MAX = 5,
};

// Enum /Script/Engine.ESubUVBoundingVertexCount (Form=0)
enum class ESubUVBoundingVertexCount : uint8_t {
    BVC_FourVertices = 0,
    BVC_EightVertices = 1,
};

// Enum /Script/Engine.ESubmixChannelFormat (Form=2)
enum class ESubmixChannelFormat : uint8_t {
    Device = 0,
    Stereo = 1,
    Quad = 2,
    FiveDotOne = 3,
    SevenDotOne = 4,
    Ambisonics = 5,
    Count = 6,
};

// Enum /Script/Engine.ESuggestProjVelocityTraceOption (Form=1)
enum class ESuggestProjVelocityTraceOption : uint8_t {
    DoNotTrace = 0,
    TraceFullPath = 1,
    OnlyTraceWhileAscending = 2,
};

// Enum /Script/Engine.ETeleportType (Form=2)
enum class ETeleportType : uint8_t {
    None = 0,
    TeleportPhysics = 1,
    ResetPhysics = 2,
    SkipSkeletalMeshUpdateChildComponents = 4,
};

// Enum /Script/Engine.ETemperatureSeverityType (Form=2)
enum class ETemperatureSeverityType : uint8_t {
    Unknown = 0,
    Good = 1,
    Bad = 2,
    Serious = 3,
    Critical = 4,
    NumSeverities = 5,
};

// Enum /Script/Engine.ETextGender (Form=2)
enum class ETextGender : uint8_t {
    Masculine = 0,
    Feminine = 1,
    Neuter = 2,
};

// Enum /Script/Engine.ETextureAstcCompressionQuality (Form=0)
enum class ETextureAstcCompressionQuality : uint8_t {
    TCQ_ASTC_Default = 0,
    TCQ_ASTC_4x4 = 1,
    TCQ_ASTC_5x4 = 2,
    TCQ_ASTC_5x5 = 3,
    TCQ_ASTC_6x5 = 4,
    TCQ_ASTC_6x6 = 5,
    TCQ_ASTC_8x5 = 6,
    TCQ_ASTC_8x6 = 7,
    TCQ_ASTC_10x5 = 8,
    TCQ_ASTC_10x6 = 9,
    TCQ_ASTC_8x8 = 10,
    TCQ_ASTC_10x8 = 11,
    TCQ_ASTC_10x10 = 12,
    TCQ_ASTC_12x10 = 13,
    TCQ_ASTC_12x12 = 14,
    TCQ_ASTC_Max = 15,
};

// Enum /Script/Engine.ETextureAstcPreferCompressor (Form=0)
enum class ETextureAstcPreferCompressor : uint8_t {
    TAPC_Default = 0,
    TAPC_Arm = 1,
    TAPC_IntelISPC = 2,
};

// Enum /Script/Engine.ETextureColorChannel (Form=0)
enum class ETextureColorChannel : uint8_t {
    TCC_Red = 0,
    TCC_Green = 1,
    TCC_Blue = 2,
    TCC_Alpha = 3,
    TCC_MAX = 4,
};

// Enum /Script/Engine.ETextureCompressionQuality (Form=0)
enum class ETextureCompressionQuality : uint8_t {
    TCQ_Default = 0,
    TCQ_Lowest = 1,
    TCQ_Low = 2,
    TCQ_Medium = 3,
    TCQ_High = 4,
    TCQ_Highest = 5,
    TCQ_MAX = 6,
};

// Enum /Script/Engine.ETextureDownSampleAmount (Form=0)
enum class ETextureDownSampleAmount : uint8_t {
    TDSA_FromTextureGroup = 0,
    TDSA_None = 1,
    TDSA_Low = 2,
    TDSA_Medium = 3,
    TDSA_High = 4,
};

// Enum /Script/Engine.ETextureDownscaleOptions (Form=2)
enum class ETextureDownscaleOptions : uint8_t {
    Legacy = 0,
    Default = 1,
    Unfiltered = 2,
    SimpleAverage = 3,
    Sharpen0 = 4,
    Sharpen1 = 5,
    Sharpen2 = 6,
    Sharpen3 = 7,
    Sharpen4 = 8,
    Sharpen5 = 9,
    Sharpen6 = 10,
    Sharpen7 = 11,
    Sharpen8 = 12,
    Sharpen9 = 13,
    Sharpen10 = 14,
};

// Enum /Script/Engine.ETextureLossyCompressionAmount (Form=0)
enum class ETextureLossyCompressionAmount : uint8_t {
    TLCA_Default = 0,
    TLCA_None = 1,
    TLCA_Lowest = 2,
    TLCA_Low = 3,
    TLCA_Medium = 4,
    TLCA_High = 5,
    TLCA_Highest = 6,
};

// Enum /Script/Engine.ETextureMipCount (Form=0)
enum class ETextureMipCount : uint8_t {
    TMC_ResidentMips = 0,
    TMC_AllMips = 1,
    TMC_AllMipsBiased = 2,
    TMC_MAX = 3,
};

// Enum /Script/Engine.ETextureMipLoadOptions (Form=2)
enum class ETextureMipLoadOptions : uint8_t {
    Default = 0,
    AllMips = 1,
    OnlyFirstMip = 2,
};

// Enum /Script/Engine.ETextureMipValueMode (Form=0)
enum class ETextureMipValueMode : uint8_t {
    TMVM_None = 0,
    TMVM_MipLevel = 1,
    TMVM_MipBias = 2,
    TMVM_Derivative = 3,
    TMVM_ClampMipLevel = 4,
    TMVM_MAX = 5,
};

// Enum /Script/Engine.ETexturePowerOfTwoSetting (Form=1)
enum class ETexturePowerOfTwoSetting : uint8_t {
    None = 0,
    PadToPowerOfTwo = 1,
    PadToSquarePowerOfTwo = 2,
};

// Enum /Script/Engine.ETextureRenderTargetFormat (Form=0)
enum class ETextureRenderTargetFormat : uint8_t {
    RTF_R8 = 0,
    RTF_RG8 = 1,
    RTF_RGBA8 = 2,
    RTF_RGBA8_SRGB = 3,
    RTF_R16f = 4,
    RTF_RG16f = 5,
    RTF_RGBA16f = 6,
    RTF_R32f = 7,
    RTF_RG32f = 8,
    RTF_RGBA32f = 9,
    RTF_RGB10A2 = 10,
};

// Enum /Script/Engine.ETextureSamplerFilter (Form=2)
enum class ETextureSamplerFilter : uint8_t {
    Point = 0,
    Bilinear = 1,
    Trilinear = 2,
    AnisotropicPoint = 3,
    AnisotropicLinear = 4,
};

// Enum /Script/Engine.ETextureSizingType (Form=0)
enum class ETextureSizingType : uint8_t {
    TextureSizingType_UseSingleTextureSize = 0,
    TextureSizingType_UseAutomaticBiasedSizes = 1,
    TextureSizingType_UseManualOverrideTextureSize = 2,
    TextureSizingType_UseSimplygonAutomaticSizing = 3,
    TextureSizingType_MAX = 4,
};

// Enum /Script/Engine.ETextureSourceArtType (Form=0)
enum class ETextureSourceArtType : uint8_t {
    TSAT_Uncompressed = 0,
    TSAT_PNGCompressed = 1,
    TSAT_DDSFile = 2,
    TSAT_MAX = 3,
};

// Enum /Script/Engine.ETextureSourceFormat (Form=0)
enum class ETextureSourceFormat : uint8_t {
    TSF_Invalid = 0,
    TSF_G8 = 1,
    TSF_BGRA8 = 2,
    TSF_BGRE8 = 3,
    TSF_RGBA16 = 4,
    TSF_RGBA16F = 5,
    TSF_RGBA8 = 6,
    TSF_RGBE8 = 7,
    TSF_G16 = 8,
    TSF_RGBA32F = 9,
    TSF_R16F = 10,
    TSF_R32F = 11,
    TSF_MAX = 12,
};

// Enum /Script/Engine.ETickListType (Form=2)
enum class ETickListType : uint8_t {
    AnyTickList = 0,
    EnabledTickList = 1,
    CoolingDownTickList = 2,
    DisabledTickList = 3,
    RescheduleTickList = 4,
    NewlySpawnedTickList = 5,
    MaxTypeCount = 6,
};

// Enum /Script/Engine.ETickingGroup (Form=0)
enum class ETickingGroup : uint8_t {
    TG_PrePhysics = 0,
    TG_StartPhysics = 1,
    TG_DuringPhysics = 2,
    TG_EndPhysics = 3,
    TG_PostPhysics = 4,
    TG_PostUpdateWork = 5,
    TG_LastDemotable = 6,
    TG_NewlySpawned = 7,
    TG_MAX = 8,
};

// Enum /Script/Engine.ETimeStretchCurveMapping (Form=2)
enum class ETimeStretchCurveMapping : uint8_t {
    T_Original = 0,
    T_TargetMin = 1,
    T_TargetMax = 2,
    MAX = 3,
};

// Enum /Script/Engine.ETimecodeProviderSynchronizationState (Form=2)
enum class ETimecodeProviderSynchronizationState : uint8_t {
    Closed = 0,
    Error = 1,
    Synchronized = 2,
    Synchronizing = 3,
};

// Enum /Script/Engine.ETimelineDirection (Form=1)
enum class ETimelineDirection : uint8_t {
    Forward = 0,
    Backward = 1,
};

// Enum /Script/Engine.ETimelineLengthMode (Form=0)
enum class ETimelineLengthMode : uint8_t {
    TL_TimelineLength = 0,
    TL_LastKeyFrame = 1,
};

// Enum /Script/Engine.ETimelineSigType (Form=0)
enum class ETimelineSigType : uint8_t {
    ETS_EventSignature = 0,
    ETS_FloatSignature = 1,
    ETS_VectorSignature = 2,
    ETS_LinearColorSignature = 3,
    ETS_InvalidSignature = 4,
    ETS_MAX = 5,
};

// Enum /Script/Engine.ETraceMaskFilter (Form=0)
enum class ETraceMaskFilter : uint8_t {
    TraceMaskFilter_0 = 0,
    TraceMaskFilter_1 = 1,
    TraceMaskFilter_2 = 2,
    TraceMaskFilter_3 = 3,
    TraceMaskFilter_4 = 4,
    TraceMaskFilter_5 = 5,
    TraceMaskFilter_MAX = 6,
};

// Enum /Script/Engine.ETraceTypeQuery (Form=0)
enum class ETraceTypeQuery : uint8_t {
    TraceTypeQuery1 = 0,
    TraceTypeQuery2 = 1,
    TraceTypeQuery3 = 2,
    TraceTypeQuery4 = 3,
    TraceTypeQuery5 = 4,
    TraceTypeQuery6 = 5,
    TraceTypeQuery7 = 6,
    TraceTypeQuery8 = 7,
    TraceTypeQuery9 = 8,
    TraceTypeQuery10 = 9,
    TraceTypeQuery11 = 10,
    TraceTypeQuery12 = 11,
    TraceTypeQuery13 = 12,
    TraceTypeQuery14 = 13,
    TraceTypeQuery15 = 14,
    TraceTypeQuery16 = 15,
    TraceTypeQuery17 = 16,
    TraceTypeQuery18 = 17,
    TraceTypeQuery19 = 18,
    TraceTypeQuery20 = 19,
    TraceTypeQuery21 = 20,
    TraceTypeQuery22 = 21,
    TraceTypeQuery23 = 22,
    TraceTypeQuery24 = 23,
    TraceTypeQuery25 = 24,
    TraceTypeQuery26 = 25,
    TraceTypeQuery27 = 26,
    TraceTypeQuery28 = 27,
    TraceTypeQuery29 = 28,
    TraceTypeQuery30 = 29,
    TraceTypeQuery31 = 30,
    TraceTypeQuery32 = 31,
    TraceTypeQuery_MAX = 32,
};

// Enum /Script/Engine.ETrackActiveCondition (Form=0)
enum class ETrackActiveCondition : uint8_t {
    ETAC_Always = 0,
    ETAC_GoreEnabled = 1,
    ETAC_GoreDisabled = 2,
    ETAC_MAX = 3,
};

// Enum /Script/Engine.ETrackToggleAction (Form=0)
enum class ETrackToggleAction : uint8_t {
    ETTA_Off = 0,
    ETTA_On = 1,
    ETTA_Toggle = 2,
    ETTA_Trigger = 3,
    ETTA_MAX = 4,
};

// Enum /Script/Engine.ETrail2SourceMethod (Form=0)
enum class ETrail2SourceMethod : uint8_t {
    PET2SRCM_Default = 0,
    PET2SRCM_Particle = 1,
    PET2SRCM_Actor = 2,
    PET2SRCM_MAX = 3,
};

// Enum /Script/Engine.ETrailWidthMode (Form=0)
enum class ETrailWidthMode : uint8_t {
    ETrailWidthMode_FromCentre = 0,
    ETrailWidthMode_FromFirst = 1,
    ETrailWidthMode_FromSecond = 2,
};

// Enum /Script/Engine.ETrailsRenderAxisOption (Form=0)
enum class ETrailsRenderAxisOption : uint8_t {
    Trails_CameraUp = 0,
    Trails_SourceUp = 1,
    Trails_WorldUp = 2,
    Trails_MAX = 3,
};

// Enum /Script/Engine.ETransitionBlendMode (Form=1)
enum class ETransitionBlendMode : uint8_t {
    TBM_Linear = 0,
    TBM_Cubic = 1,
};

// Enum /Script/Engine.ETransitionLogicType (Form=1)
enum class ETransitionLogicType : uint8_t {
    TLT_StandardBlend = 0,
    TLT_Inertialization = 1,
    TLT_Custom = 2,
};

// Enum /Script/Engine.ETransitionType (Form=2)
enum class ETransitionType : uint8_t {
    None = 0,
    Paused = 1,
    Loading = 2,
    Saving = 3,
    Connecting = 4,
    Precaching = 5,
    WaitingToConnect = 6,
    MAX = 7,
};

// Enum /Script/Engine.ETranslucencyLightingMode (Form=0)
enum class ETranslucencyLightingMode : uint8_t {
    TLM_VolumetricNonDirectional = 0,
    TLM_VolumetricDirectional = 1,
    TLM_VolumetricPerVertexNonDirectional = 2,
    TLM_VolumetricPerVertexDirectional = 3,
    TLM_Surface = 4,
    TLM_SurfacePerPixelLighting = 5,
    TLM_MAX = 6,
};

// Enum /Script/Engine.ETranslucencyType (Form=2)
enum class ETranslucencyType : uint8_t {
    Raster = 0,
    RayTracing = 1,
    HybridTranslucency = 2,
    EnhancedRayTracing = 3,
};

// Enum /Script/Engine.ETranslucentSortPolicy (Form=1)
enum class ETranslucentSortPolicy : uint8_t {
    SortByDistance = 0,
    SortByProjectedZ = 1,
    SortAlongAxis = 2,
};

// Enum /Script/Engine.ETravelFailure (Form=1)
enum class ETravelFailure : uint8_t {
    NoLevel = 0,
    LoadMapFailure = 1,
    InvalidURL = 2,
    PackageMissing = 3,
    PackageVersion = 4,
    NoDownload = 5,
    TravelFailure = 6,
    CheatCommands = 7,
    PendingNetGameCreateFailure = 8,
    CloudSaveFailure = 9,
    ServerTravelFailure = 10,
    ClientTravelFailure = 11,
};

// Enum /Script/Engine.ETravelType (Form=0)
enum class ETravelType : uint8_t {
    TRAVEL_Absolute = 0,
    TRAVEL_Partial = 1,
    TRAVEL_Relative = 2,
    TRAVEL_MAX = 3,
};

// Enum /Script/Engine.ETwitterIntegrationDelegate (Form=0)
enum class ETwitterIntegrationDelegate : uint8_t {
    TID_AuthorizeComplete = 0,
    TID_TweetUIComplete = 1,
    TID_RequestComplete = 2,
    TID_MAX = 3,
};

// Enum /Script/Engine.ETwitterRequestMethod (Form=0)
enum class ETwitterRequestMethod : uint8_t {
    TRM_Get = 0,
    TRM_Post = 1,
    TRM_Delete = 2,
    TRM_MAX = 3,
};

// Enum /Script/Engine.ETypeAdvanceAnim (Form=0)
enum class ETypeAdvanceAnim : uint8_t {
    ETAA_Default = 0,
    ETAA_Finished = 1,
    ETAA_Looped = 2,
};

// Enum /Script/Engine.EUIScalingRule (Form=2)
enum class EUIScalingRule : uint8_t {
    ShortestSide = 0,
    LongestSide = 1,
    Horizontal = 2,
    Vertical = 3,
    Custom = 4,
};

// Enum /Script/Engine.EUVOutput (Form=2)
enum class EUVOutput : uint8_t {
    DoNotOutputChannel = 0,
    OutputChannel = 1,
};

// Enum /Script/Engine.EUpdateRateShiftBucket (Form=2)
enum class EUpdateRateShiftBucket : uint8_t {
    ShiftBucket0 = 0,
    ShiftBucket1 = 1,
    ShiftBucket2 = 2,
    ShiftBucket3 = 3,
    ShiftBucket4 = 4,
    ShiftBucket5 = 5,
    ShiftBucketMax = 6,
};

// Enum /Script/Engine.EUserDefinedStructureStatus (Form=0)
enum class EUserDefinedStructureStatus : uint8_t {
    UDSS_UpToDate = 0,
    UDSS_Dirty = 1,
    UDSS_Error = 2,
    UDSS_Duplicate = 3,
    UDSS_MAX = 4,
};

// Enum /Script/Engine.EVectorFieldConstructionOp (Form=0)
enum class EVectorFieldConstructionOp : uint8_t {
    VFCO_Extrude = 0,
    VFCO_Revolve = 1,
    VFCO_MAX = 2,
};

// Enum /Script/Engine.EVectorNoiseFunction (Form=0)
enum class EVectorNoiseFunction : uint8_t {
    VNF_CellnoiseALU = 0,
    VNF_VectorALU = 1,
    VNF_GradientALU = 2,
    VNF_CurlALU = 3,
    VNF_VoronoiALU = 4,
    VNF_MAX = 5,
};

// Enum /Script/Engine.EVectorQuantization (Form=2)
enum class EVectorQuantization : uint8_t {
    RoundWholeNumber = 0,
    RoundOneDecimal = 1,
    RoundTwoDecimals = 2,
};

// Enum /Script/Engine.EVelocityOutputPass (Form=1)
enum class EVelocityOutputPass : uint8_t {
    DepthPass = 0,
    BasePass = 1,
    AfterBasePass = 2,
};

// Enum /Script/Engine.EVertexPaintAxis (Form=2)
enum class EVertexPaintAxis : uint8_t {
    X = 0,
    Y = 1,
    Z = 2,
};

// Enum /Script/Engine.EVertexPhase (Form=0)
enum class EVertexPhase : uint8_t {
    VP_ViewResolving = 0,
    VP_PositionCalculation = 1,
    VP_VariantsCalculation = 2,
    VP_MAX = 3,
};

// Enum /Script/Engine.EVerticalTextAligment (Form=0)
enum class EVerticalTextAligment : uint8_t {
    EVRTA_TextTop = 0,
    EVRTA_TextCenter = 1,
    EVRTA_TextBottom = 2,
    EVRTA_QuadTop = 3,
};

// Enum /Script/Engine.EViewModeIndex (Form=0)
enum class EViewModeIndex : uint8_t {
    VMI_BrushWireframe = 0,
    VMI_Wireframe = 1,
    VMI_Unlit = 2,
    VMI_Lit = 3,
    VMI_Lit_DetailLighting = 4,
    VMI_LightingOnly = 5,
    VMI_LightComplexity = 6,
    VMI_ShaderComplexity = 8,
    VMI_LightmapDensity = 9,
    VMI_LitLightmapDensity = 10,
    VMI_ReflectionOverride = 11,
    VMI_VisualizeBuffer = 12,
    VMI_StationaryLightOverlap = 14,
    VMI_CollisionPawn = 15,
    VMI_CollisionVisibility = 16,
    VMI_LODColoration = 18,
    VMI_QuadOverdraw = 19,
    VMI_PrimitiveDistanceAccuracy = 20,
    VMI_MeshUVDensityAccuracy = 21,
    VMI_ShaderComplexityWithQuadOverdraw = 22,
    VMI_HLODColoration = 23,
    VMI_GroupLODColoration = 24,
    VMI_MaterialTextureScaleAccuracy = 25,
    VMI_RequiredTextureResolution = 26,
    VMI_PathTracing = 27,
    VMI_RayTracingDebug = 28,
    VMI_PRT = 29,
    VMI_PRT_Normal = 30,
    VMI_PRT_PbCheck = 31,
    VMI_LIGHT_Check = 32,
    VMI_MeshTextureDensity = 33,
    VMI_RayTracingCausticsDebug = 34,
    VMI_VisualizeLumenScene = 35,
    VMI_VisualizeVirtualShadowMap = 36,
    VMI_VisualizeNanite = 37,
    VMI_Lit_Wireframe = 38,
    VMI_Max = 39,
    VMI_Unknown = 255,
};

// Enum /Script/Engine.EViewTargetBlendFunction (Form=0)
enum class EViewTargetBlendFunction : uint8_t {
    VTBlend_Linear = 0,
    VTBlend_Cubic = 1,
    VTBlend_EaseIn = 2,
    VTBlend_EaseOut = 3,
    VTBlend_EaseInOut = 4,
    VTBlend_MAX = 5,
};

// Enum /Script/Engine.EVirtualizationMode (Form=2)
enum class EVirtualizationMode : uint8_t {
    Disabled = 0,
    PlayWhenSilent = 1,
    Restart = 2,
};

// Enum /Script/Engine.EVisibilityAggressiveness (Form=0)
enum class EVisibilityAggressiveness : uint8_t {
    VIS_LeastAggressive = 0,
    VIS_ModeratelyAggressive = 1,
    VIS_MostAggressive = 2,
    VIS_Max = 3,
};

// Enum /Script/Engine.EVisibilityBasedAnimTickOption (Form=2)
enum class EVisibilityBasedAnimTickOption : uint8_t {
    AlwaysTickPoseAndRefreshBones = 0,
    AlwaysTickPose = 1,
    OnlyTickMontagesWhenNotRendered = 2,
    OnlyTickPoseWhenRendered = 3,
};

// Enum /Script/Engine.EVisibilityTrackAction (Form=0)
enum class EVisibilityTrackAction : uint8_t {
    EVTA_Hide = 0,
    EVTA_Show = 1,
    EVTA_Toggle = 2,
    EVTA_MAX = 3,
};

// Enum /Script/Engine.EVisibilityTrackCondition (Form=0)
enum class EVisibilityTrackCondition : uint8_t {
    EVTC_Always = 0,
    EVTC_GoreEnabled = 1,
    EVTC_GoreDisabled = 2,
    EVTC_MAX = 3,
};

// Enum /Script/Engine.EVoiceSampleRate (Form=2)
enum class EVoiceSampleRate : uint8_t {
    Low16000Hz = 16000,
    Normal24000Hz = 24000,
};

// Enum /Script/Engine.EVolumeLightingMethod (Form=0)
enum class EVolumeLightingMethod : uint8_t {
    VLM_VolumetricLightmap = 0,
    VLM_SparseVolumeLightingSamples = 1,
};

// Enum /Script/Engine.EWalkableSlopeBehavior (Form=0)
enum class EWalkableSlopeBehavior : uint8_t {
    WalkableSlope_Default = 0,
    WalkableSlope_Increase = 1,
    WalkableSlope_Decrease = 2,
    WalkableSlope_Unwalkable = 3,
    WalkableSlope_Max = 4,
};

// Enum /Script/Engine.EWindSourceType (Form=2)
enum class EWindSourceType : uint8_t {
    Directional = 0,
    Point = 1,
};

// Enum /Script/Engine.EWindowMode (Form=1)
enum class EWindowMode : uint8_t {
    Fullscreen = 0,
    WindowedFullscreen = 1,
    Windowed = 2,
};

// Enum /Script/Engine.EWindowTitleBarMode (Form=2)
enum class EWindowTitleBarMode : uint8_t {
    Overlay = 0,
    VerticalBox = 1,
};

// Enum /Script/Engine.EWorldPositionIncludedOffsets (Form=0)
enum class EWorldPositionIncludedOffsets : uint8_t {
    WPT_Default = 0,
    WPT_ExcludeAllShaderOffsets = 1,
    WPT_CameraRelative = 2,
    WPT_CameraRelativeNoOffsets = 3,
    WPT_MAX = 4,
};

// Enum /Script/Engine.EWorldScale (Form=0)
enum class EWorldScale : uint8_t {
    MiniWorld = 0,
    MidWorld = 1,
    BigWorld = 2,
};

// Enum /Script/Engine.FNavigationSystemRunMode (Form=2)
enum class FNavigationSystemRunMode : uint8_t {
    InvalidMode = 0,
    GameMode = 1,
    EditorMode = 2,
    SimulationMode = 3,
    PIEMode = 4,
};

// Enum /Script/Engine.ModulationParamMode (Form=0)
enum class ModulationParamMode : uint8_t {
    MPM_Normal = 0,
    MPM_Abs = 1,
    MPM_Direct = 2,
    MPM_MAX = 3,
};

// Enum /Script/Engine.ParticleReplayState (Form=0)
enum class ParticleReplayState : uint8_t {
    PRS_Disabled = 0,
    PRS_Capturing = 1,
    PRS_Replaying = 2,
    PRS_MAX = 3,
};

// Enum /Script/Engine.ParticleSystemLODMethod (Form=0)
enum class ParticleSystemLODMethod : uint8_t {
    PARTICLESYSTEMLODMETHOD_Automatic = 0,
    PARTICLESYSTEMLODMETHOD_DirectSet = 1,
    PARTICLESYSTEMLODMETHOD_ActivateAutomatic = 2,
};

// Enum /Script/Engine.ReverbPreset (Form=0)
enum class ReverbPreset : uint8_t {
    REVERB_Default = 0,
    REVERB_Bathroom = 1,
    REVERB_StoneRoom = 2,
    REVERB_Auditorium = 3,
    REVERB_ConcertHall = 4,
    REVERB_Cave = 5,
    REVERB_Hallway = 6,
    REVERB_StoneCorridor = 7,
    REVERB_Alley = 8,
    REVERB_Forest = 9,
    REVERB_City = 10,
    REVERB_Mountains = 11,
    REVERB_Quarry = 12,
    REVERB_Plain = 13,
    REVERB_ParkingLot = 14,
    REVERB_SewerPipe = 15,
    REVERB_Underwater = 16,
    REVERB_SmallRoom = 17,
    REVERB_MediumRoom = 18,
    REVERB_LargeRoom = 19,
    REVERB_MediumHall = 20,
    REVERB_LargeHall = 21,
    REVERB_Plate = 22,
    REVERB_MAX = 23,
};

// Enum /Script/Engine.SkeletalMeshOptimizationImportance (Form=0)
enum class SkeletalMeshOptimizationImportance : uint8_t {
    SMOI_Off = 0,
    SMOI_Lowest = 1,
    SMOI_Low = 2,
    SMOI_Normal = 3,
    SMOI_High = 4,
    SMOI_Highest = 5,
    SMOI_MAX = 6,
};

// Enum /Script/Engine.SkeletalMeshOptimizationType (Form=0)
enum class SkeletalMeshOptimizationType : uint8_t {
    SMOT_NumOfTriangles = 0,
    SMOT_MaxDeviation = 1,
    SMOT_TriangleOrDeviation = 2,
    SMOT_MAX = 3,
};

// Enum /Script/Engine.SkeletalMeshTerminationCriterion (Form=0)
enum class SkeletalMeshTerminationCriterion : uint8_t {
    SMTC_NumOfTriangles = 0,
    SMTC_NumOfVerts = 1,
    SMTC_TriangleOrVert = 2,
    SMTC_AbsNumOfTriangles = 3,
    SMTC_AbsNumOfVerts = 4,
    SMTC_AbsTriangleOrVert = 5,
    SMTC_MAX = 6,
};

// Enum /Script/Engine.TextureAddress (Form=0)
enum class TextureAddress : uint8_t {
    TA_Wrap = 0,
    TA_Clamp = 1,
    TA_Mirror = 2,
    TA_MAX = 3,
};

// Enum /Script/Engine.TextureCompressionSettings (Form=0)
enum class TextureCompressionSettings : uint8_t {
    TC_Default = 0,
    TC_Normalmap = 1,
    TC_Masks = 2,
    TC_Grayscale = 3,
    TC_Displacementmap = 4,
    TC_VectorDisplacementmap = 5,
    TC_HDR = 6,
    TC_EditorIcon = 7,
    TC_Alpha = 8,
    TC_DistanceFieldFont = 9,
    TC_HDR_Compressed = 10,
    TC_BC7 = 11,
    TC_HDR_RGBM = 12,
    TC_HDR_RGBM_NoCompressed = 13,
    TC_MAX = 14,
};

// Enum /Script/Engine.TextureFilter (Form=0)
enum class TextureFilter : uint8_t {
    TF_Nearest = 0,
    TF_Bilinear = 1,
    TF_Trilinear = 2,
    TF_Default = 3,
    TF_MAX = 4,
};

// Enum /Script/Engine.TextureGroup (Form=0)
enum class TextureGroup : uint8_t {
    TEXTUREGROUP_World = 0,
    TEXTUREGROUP_WorldNormalMap = 1,
    TEXTUREGROUP_WorldSpecular = 2,
    TEXTUREGROUP_Character = 3,
    TEXTUREGROUP_CharacterNormalMap = 4,
    TEXTUREGROUP_CharacterSpecular = 5,
    TEXTUREGROUP_Weapon = 6,
    TEXTUREGROUP_WeaponNormalMap = 7,
    TEXTUREGROUP_WeaponSpecular = 8,
    TEXTUREGROUP_Vehicle = 9,
    TEXTUREGROUP_VehicleNormalMap = 10,
    TEXTUREGROUP_VehicleSpecular = 11,
    TEXTUREGROUP_Cinematic = 12,
    TEXTUREGROUP_Effects = 13,
    TEXTUREGROUP_EffectsNotFiltered = 14,
    TEXTUREGROUP_Skybox = 15,
    TEXTUREGROUP_UI = 16,
    TEXTUREGROUP_Lightmap = 17,
    TEXTUREGROUP_RenderTarget = 18,
    TEXTUREGROUP_MobileFlattened = 19,
    TEXTUREGROUP_ProcBuilding_Face = 20,
    TEXTUREGROUP_ProcBuilding_LightMap = 21,
    TEXTUREGROUP_Shadowmap = 22,
    TEXTUREGROUP_ColorLookupTable = 23,
    TEXTUREGROUP_Terrain_Heightmap = 24,
    TEXTUREGROUP_Terrain_Weightmap = 25,
    TEXTUREGROUP_Bokeh = 26,
    TEXTUREGROUP_IESLightProfile = 27,
    TEXTUREGROUP_Pixels2D = 28,
    TEXTUREGROUP_HierarchicalLOD = 29,
    TEXTUREGROUP_Impostor = 30,
    TEXTUREGROUP_ImpostorNormalDepth = 31,
    TEXTUREGROUP_8BitData = 32,
    TEXTUREGROUP_16BitData = 33,
    TEXTUREGROUP_WorldAniso = 34,
    TEXTUREGROUP_WorldNoSmallPak = 35,
    TEXTUREGROUP_Grass = 36,
    TEXTUREGROUP_Tree = 37,
    TEXTUREGROUP_Building = 38,
    TEXTUREGROUP_Stone = 39,
    TEXTUREGROUP_Prop = 40,
    TEXTUREGROUP_Decal = 41,
    TEXTUREGROUP_Project01 = 42,
    TEXTUREGROUP_Project02 = 43,
    TEXTUREGROUP_Project03 = 44,
    TEXTUREGROUP_Project04 = 45,
    TEXTUREGROUP_Project05 = 46,
    TEXTUREGROUP_Project06 = 47,
    TEXTUREGROUP_Project07 = 48,
    TEXTUREGROUP_Project08 = 49,
    TEXTUREGROUP_Project09 = 50,
    TEXTUREGROUP_Project10 = 51,
    TEXTUREGROUP_MAX = 52,
};

// Enum /Script/Engine.TextureMipGenSettings (Form=0)
enum class TextureMipGenSettings : uint8_t {
    TMGS_FromTextureGroup = 0,
    TMGS_SimpleAverage = 1,
    TMGS_Sharpen0 = 2,
    TMGS_Sharpen1 = 3,
    TMGS_Sharpen2 = 4,
    TMGS_Sharpen3 = 5,
    TMGS_Sharpen4 = 6,
    TMGS_Sharpen5 = 7,
    TMGS_Sharpen6 = 8,
    TMGS_Sharpen7 = 9,
    TMGS_Sharpen8 = 10,
    TMGS_Sharpen9 = 11,
    TMGS_Sharpen10 = 12,
    TMGS_NoMipmaps = 13,
    TMGS_LeaveExistingMips = 14,
    TMGS_Blur1 = 15,
    TMGS_Blur2 = 16,
    TMGS_Blur3 = 17,
    TMGS_Blur4 = 18,
    TMGS_Blur5 = 19,
    TMGS_Unfiltered = 20,
    TMGS_MAX = 21,
};

// ScriptStruct /Script/Engine.A2Pose (Size=0x10, Align=0x8)
struct FA2Pose {
    TArray<FTransform> Bones; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.A2CSPose (Size=0x28, Align=0x8)
struct FA2CSPose : public FA2Pose {
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
    TArray<uint8_t> ComponentSpaceFlags; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.AOReplacingSourceSection (Size=0x8, Align=0x4)
struct FAOReplacingSourceSection {
    int32_t ItemIndex; // 0x0000(0x0004)
    float Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.AOReplacingSourcePrimitiveData (Size=0x40, Align=0x8)
struct FAOReplacingSourcePrimitiveData {
    TSoftObjectPtr<UPrimitiveComponent> Primitive; // 0x0000(0x0028)
    TArray<FAOReplacingSourceSection> Sections; // 0x0028(0x0010)
    float PrimitiveWeight; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/Engine.ActiveForceFeedbackEffect (Size=0x18, Align=0x8)
struct FActiveForceFeedbackEffect {
    UForceFeedbackEffect* ForceFeedbackEffect; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.ActiveHapticFeedbackEffect (Size=0x18, Align=0x8)
struct FActiveHapticFeedbackEffect {
    UHapticFeedbackEffect_Base* HapticEffect; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.ActorComponentDuplicatedObjectData (Size=0x10, Align=0x8)
struct FActorComponentDuplicatedObjectData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.ActorComponentInstanceData (Size=0x58, Align=0x8)
struct FActorComponentInstanceData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UObject* SourceComponentTemplate; // 0x0008(0x0008)
    EComponentCreationMethod SourceComponentCreationMethod; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t SourceComponentTypeSerializedIndex; // 0x0014(0x0004)
    TArray<uint8_t> SavedProperties; // 0x0018(0x0010)
    TArray<FActorComponentDuplicatedObjectData> DuplicatedObjects; // 0x0028(0x0010)
    TArray<UObject*> ReferencedObjects; // 0x0038(0x0010)
    TArray<FName> ReferencedNames; // 0x0048(0x0010)
};

// ScriptStruct /Script/Engine.TickFunction (Size=0x60, Align=0x8)
struct FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TEnumAsByte<ETickingGroup> TickGroup; // 0x0008(0x0001)
    TEnumAsByte<ETickingGroup> EndTickGroup; // 0x0009(0x0001)
    uint8_t bTickEvenWhenPaused : 1; // 0x000A (bit 0, mask 0x01)
    uint8_t bCanEverTick : 1; // 0x000A (bit 1, mask 0x02)
    uint8_t bStartWithTickEnabled : 1; // 0x000A (bit 2, mask 0x04)
    uint8_t bAllowTickOnDedicatedServer : 1; // 0x000A (bit 3, mask 0x08)
    bool bEnableLightweightTick; // 0x000B(0x0001)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    float TickInterval; // 0x0010(0x0004)
    uint8_t Pad_02[0xC]; // 0x0014(0x000C)
    TSubclassOf<UObject> AggregateClass; // 0x0020(0x0008)
    ULevel* OwnerLevel; // 0x0028(0x0008)
    uint8_t Pad_03[0x30]; // 0x0030(0x0030)
};

// ScriptStruct /Script/Engine.ActorComponentTickFunction (Size=0x68, Align=0x8)
struct FActorComponentTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.ObjectPool (Size=0x40, Align=0x8)
struct FObjectPool {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/Engine.ActorObjectPool (Size=0x40, Align=0x8)
struct FActorObjectPool : public FObjectPool {
};

// ScriptStruct /Script/Engine.ActorTickFunction (Size=0x68, Align=0x8)
struct FActorTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.AdditionalPRTMarker (Size=0x50, Align=0x8)
struct FAdditionalPRTMarker {
    TMap<int32_t, TSoftObjectPtr<UPRTScriptObj>> DataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/Engine.AlphaBlend (Size=0x30, Align=0x8)
struct FAlphaBlend {
    UCurveFloat* CustomCurve; // 0x0000(0x0008)
    float BlendTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x18]; // 0x000C(0x0018)
    EAlphaBlendOption BlendOption; // 0x0024(0x0001)
    uint8_t Pad_01[0xB]; // 0x0025(0x000B)
};

// ScriptStruct /Script/Engine.ConstraintDrive (Size=0x10, Align=0x4)
struct FConstraintDrive {
    float Stiffness; // 0x0000(0x0004)
    float Damping; // 0x0004(0x0004)
    float MaxForce; // 0x0008(0x0004)
    uint8_t bEnablePositionDrive : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t bEnableVelocityDrive : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.AngularDriveConstraint (Size=0x4C, Align=0x4)
struct FAngularDriveConstraint {
    FConstraintDrive TwistDrive; // 0x0000(0x0010)
    FConstraintDrive SwingDrive; // 0x0010(0x0010)
    FConstraintDrive SlerpDrive; // 0x0020(0x0010)
    FRotator OrientationTarget; // 0x0030(0x000C)
    FVector AngularVelocityTarget; // 0x003C(0x000C)
    TEnumAsByte<EAngularDriveMode> AngularDriveMode; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
};

// ScriptStruct /Script/Engine.AnimBlueprintDebugData (Size=0x1, Align=0x1)
struct FAnimBlueprintDebugData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.AnimBlueprintFunction (Size=0x68, Align=0x8)
struct FAnimBlueprintFunction {
    FName Name; // 0x0000(0x0008)
    FName Group; // 0x0008(0x0008)
    int32_t OutputPoseNodeIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FName> InputPoseNames; // 0x0018(0x0010)
    TArray<int32_t> InputPoseNodeIndices; // 0x0028(0x0010)
    uint8_t Pad_01[0x28]; // 0x0038(0x0028)
    bool bImplemented; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/Engine.AnimControlTrackKey (Size=0x20, Align=0x8)
struct FAnimControlTrackKey {
    float StartTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UAnimSequence* AnimSeq; // 0x0008(0x0008)
    float AnimStartOffset; // 0x0010(0x0004)
    float AnimEndOffset; // 0x0014(0x0004)
    float AnimPlayRate; // 0x0018(0x0004)
    uint8_t bLooping : 1; // 0x001C (bit 0, mask 0x01)
    uint8_t bReverse : 1; // 0x001C (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.SmartName (Size=0xC, Align=0x4)
struct FSmartName {
    FName DisplayName; // 0x0000(0x0008)
    uint8_t Pad_00[0x4]; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.AnimCurveBase (Size=0x18, Align=0x4)
struct FAnimCurveBase {
    FName LastObservedName; // 0x0000(0x0008)
    FSmartName Name; // 0x0008(0x000C)
    int32_t CurveTypeFlags; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.AnimCurveParam (Size=0xC, Align=0x4)
struct FAnimCurveParam {
    FName Name; // 0x0000(0x0008)
    uint8_t Pad_00[0x4]; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.AnimCurveType (Size=0x2, Align=0x1)
struct FAnimCurveType {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
};

// ScriptStruct /Script/Engine.AnimCurveValueBlendCurve (Size=0x10, Align=0x8)
struct FAnimCurveValueBlendCurve {
    FName CurveName; // 0x0000(0x0008)
    UCurveFloat* Curve; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.AnimGraphBlendOptions (Size=0x8, Align=0x4)
struct FAnimGraphBlendOptions {
    float BlendInTime; // 0x0000(0x0004)
    float BlendOutTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.AnimGroupInfo (Size=0x18, Align=0x4)
struct FAnimGroupInfo {
    FName Name; // 0x0000(0x0008)
    FLinearColor Color; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.AnimGroupInstance (Size=0x70, Align=0x8)
struct FAnimGroupInstance {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

// ScriptStruct /Script/Engine.AnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FAnimInstanceProxy {
    uint8_t Pad_00[0xB8]; // 0x0000(0x00B8)
    USkeletalMeshComponent* SkeletalMeshComponent; // 0x00B8(0x0008)
    uint8_t Pad_01[0x6E0]; // 0x00C0(0x06E0)
};

// ScriptStruct /Script/Engine.AnimLinkableElement (Size=0x30, Align=0x8)
struct FAnimLinkableElement {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UAnimMontage* LinkedMontage; // 0x0008(0x0008)
    int32_t SlotIndex; // 0x0010(0x0004)
    int32_t SegmentIndex; // 0x0014(0x0004)
    TEnumAsByte<EAnimLinkMethod> LinkMethod; // 0x0018(0x0001)
    TEnumAsByte<EAnimLinkMethod> CachedLinkMethod; // 0x0019(0x0001)
    uint8_t Pad_01[0x2]; // 0x001A(0x0002)
    float SegmentBeginTime; // 0x001C(0x0004)
    float SegmentLength; // 0x0020(0x0004)
    float LinkValue; // 0x0024(0x0004)
    UAnimSequenceBase* LinkedSequence; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.AnimNotifyEvent (Size=0xB8, Align=0x8)
struct FAnimNotifyEvent : public FAnimLinkableElement {
    float DisplayTime; // 0x0030(0x0004)
    float TriggerTimeOffset; // 0x0034(0x0004)
    float EndTriggerTimeOffset; // 0x0038(0x0004)
    float TriggerWeightThreshold; // 0x003C(0x0004)
    FName NotifyName; // 0x0040(0x0008)
    UAnimNotify* Notify; // 0x0048(0x0008)
    UAnimNotifyState* NotifyStateClass; // 0x0050(0x0008)
    float Duration; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    FAnimLinkableElement EndLink; // 0x0060(0x0030)
    bool bConvertedFromBranchingPoint; // 0x0090(0x0001)
    TEnumAsByte<EMontageNotifyTickType> MontageTickType; // 0x0091(0x0001)
    uint8_t Pad_01[0x2]; // 0x0092(0x0002)
    float NotifyTriggerChance; // 0x0094(0x0004)
    TEnumAsByte<ENotifyFilterType> NotifyFilterType; // 0x0098(0x0001)
    uint8_t Pad_02[0x3]; // 0x0099(0x0003)
    int32_t NotifyFilterLOD; // 0x009C(0x0004)
    bool bTriggerOnDedicatedServer; // 0x00A0(0x0001)
    bool bTriggerOnFollower; // 0x00A1(0x0001)
    uint8_t Pad_03[0x2]; // 0x00A2(0x0002)
    int32_t TrackIndex; // 0x00A4(0x0004)
    uint8_t Pad_04[0x10]; // 0x00A8(0x0010)
};

// ScriptStruct /Script/Engine.AnimMontageInstance (Size=0x1B0, Align=0x8)
struct FAnimMontageInstance {
    UAnimMontage* Montage; // 0x0000(0x0008)
    uint8_t Pad_00[0x20]; // 0x0008(0x0020)
    bool bPlaying; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float DefaultBlendTimeMultiplier; // 0x002C(0x0004)
    uint8_t Pad_02[0xB8]; // 0x0030(0x00B8)
    TArray<int32_t> NextSections; // 0x00E8(0x0010)
    TArray<int32_t> PrevSections; // 0x00F8(0x0010)
    uint8_t Pad_03[0x10]; // 0x0108(0x0010)
    TArray<FAnimNotifyEvent> ActiveStateBranchingPoints; // 0x0118(0x0010)
    float Position; // 0x0128(0x0004)
    float PlayRate; // 0x012C(0x0004)
    FAlphaBlend Blend; // 0x0130(0x0030)
    uint8_t Pad_04[0x28]; // 0x0160(0x0028)
    int32_t DisableRootMotionCount; // 0x0188(0x0004)
    uint8_t Pad_05[0x24]; // 0x018C(0x0024)
};

// ScriptStruct /Script/Engine.AnimNode_Base (Size=0x48, Align=0x8)
struct FAnimNode_Base {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/Engine.InputScaleBias (Size=0x8, Align=0x4)
struct FInputScaleBias {
    float Scale; // 0x0000(0x0004)
    float Bias; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.PoseLinkBase (Size=0x18, Align=0x8)
struct FPoseLinkBase {
    int32_t LinkID; // 0x0000(0x0004)
    uint8_t Pad_00[0x14]; // 0x0004(0x0014)
};

// ScriptStruct /Script/Engine.PoseLink (Size=0x18, Align=0x8)
struct FPoseLink : public FPoseLinkBase {
};

// ScriptStruct /Script/Engine.AnimNode_ApplyMeshSpaceAdditive (Size=0x90, Align=0x8)
struct FAnimNode_ApplyMeshSpaceAdditive : public FAnimNode_Base {
    FPoseLink Base; // 0x0048(0x0018)
    FPoseLink Additive; // 0x0060(0x0018)
    float Alpha; // 0x0078(0x0004)
    FInputScaleBias AlphaScaleBias; // 0x007C(0x0008)
    int32_t LODThreshold; // 0x0084(0x0004)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
};

// ScriptStruct /Script/Engine.AnimNode_AssetPlayerBase (Size=0x68, Align=0x8)
struct FAnimNode_AssetPlayerBase : public FAnimNode_Base {
    int32_t GroupIndex; // 0x0048(0x0004)
    TEnumAsByte<EAnimGroupRole> GroupRole; // 0x004C(0x0001)
    bool bIgnoreForRelevancyTest; // 0x004D(0x0001)
    uint8_t Pad_00[0x2]; // 0x004E(0x0002)
    float BlendWeight; // 0x0050(0x0004)
    float InternalTimeAccumulator; // 0x0054(0x0004)
    uint8_t Pad_01[0x10]; // 0x0058(0x0010)
};

// ScriptStruct /Script/Engine.ComponentSpacePoseLink (Size=0x18, Align=0x8)
struct FComponentSpacePoseLink : public FPoseLinkBase {
};

// ScriptStruct /Script/Engine.AnimNode_ConvertComponentToLocalSpace (Size=0x60, Align=0x8)
struct FAnimNode_ConvertComponentToLocalSpace : public FAnimNode_Base {
    FComponentSpacePoseLink ComponentPose; // 0x0048(0x0018)
};

// ScriptStruct /Script/Engine.AnimNode_ConvertLocalToComponentSpace (Size=0x60, Align=0x8)
struct FAnimNode_ConvertLocalToComponentSpace : public FAnimNode_Base {
    FPoseLink LocalPose; // 0x0048(0x0018)
};

// ScriptStruct /Script/Engine.AnimNode_CustomProperty (Size=0x90, Align=0x8)
struct FAnimNode_CustomProperty : public FAnimNode_Base {
    TArray<FName> SourcePropertyNames; // 0x0048(0x0010)
    TArray<FName> DestPropertyNames; // 0x0058(0x0010)
    UObject* TargetInstance; // 0x0068(0x0008)
    uint8_t Pad_00[0x20]; // 0x0070(0x0020)
};

// ScriptStruct /Script/Engine.AnimNode_Inertialization (Size=0x1F0, Align=0x10)
struct FAnimNode_Inertialization : public FAnimNode_Base {
    FPoseLink Source; // 0x0048(0x0018)
    bool bUseLocalSpace; // 0x0060(0x0001)
    bool bDefendNan; // 0x0061(0x0001)
    uint8_t Pad_00[0x18E]; // 0x0062(0x018E)
};

// ScriptStruct /Script/Engine.AnimNode_LinkedAnimGraph (Size=0xD0, Align=0x8)
struct FAnimNode_LinkedAnimGraph : public FAnimNode_CustomProperty {
    TArray<FPoseLink> InputPoses; // 0x0090(0x0010)
    TArray<FName> InputPoseNames; // 0x00A0(0x0010)
    TSubclassOf<UAnimInstance> InstanceClass; // 0x00B0(0x0008)
    FName Tag; // 0x00B8(0x0008)
    uint8_t Pad_00[0x10]; // 0x00C0(0x0010)
};

// ScriptStruct /Script/Engine.AnimNode_LinkedAnimLayer (Size=0xE0, Align=0x8)
struct FAnimNode_LinkedAnimLayer : public FAnimNode_LinkedAnimGraph {
    TSubclassOf<UAnimLayerInterface> Interface; // 0x00D0(0x0008)
    FName Layer; // 0x00D8(0x0008)
};

// ScriptStruct /Script/Engine.AnimNode_LinkedInputPose (Size=0xB0, Align=0x8)
struct FAnimNode_LinkedInputPose : public FAnimNode_Base {
    FName Name; // 0x0048(0x0008)
    FName Graph; // 0x0050(0x0008)
    FPoseLink InputPose; // 0x0058(0x0018)
    uint8_t Pad_00[0x40]; // 0x0070(0x0040)
};

// ScriptStruct /Script/Engine.AnimNode_Root (Size=0x70, Align=0x8)
struct FAnimNode_Root : public FAnimNode_Base {
    FPoseLink Result; // 0x0048(0x0018)
    FName Name; // 0x0060(0x0008)
    FName Group; // 0x0068(0x0008)
};

// ScriptStruct /Script/Engine.AnimNode_SaveCachedPose (Size=0x100, Align=0x8)
struct FAnimNode_SaveCachedPose : public FAnimNode_Base {
    FPoseLink Pose; // 0x0048(0x0018)
    FName CachePoseName; // 0x0060(0x0008)
    uint8_t Pad_00[0x98]; // 0x0068(0x0098)
};

// ScriptStruct /Script/Engine.InputRange (Size=0x8, Align=0x4)
struct FInputRange {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.InputScaleBiasClamp (Size=0x30, Align=0x4)
struct FInputScaleBiasClamp {
    bool bMapRange; // 0x0000(0x0001)
    bool bClampResult; // 0x0001(0x0001)
    bool bInterpResult; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    FInputRange InRange; // 0x0004(0x0008)
    FInputRange OutRange; // 0x000C(0x0008)
    float Scale; // 0x0014(0x0004)
    float Bias; // 0x0018(0x0004)
    float ClampMin; // 0x001C(0x0004)
    float ClampMax; // 0x0020(0x0004)
    float InterpSpeedIncreasing; // 0x0024(0x0004)
    float InterpSpeedDecreasing; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.AnimNode_SequencePlayer (Size=0x108, Align=0x8)
struct FAnimNode_SequencePlayer : public FAnimNode_AssetPlayerBase {
    UAnimSequenceBase* Sequence; // 0x0068(0x0008)
    float PlayRateBasis; // 0x0070(0x0004)
    float PlayRate; // 0x0074(0x0004)
    bool bUseCachePose; // 0x0078(0x0001)
    uint8_t Pad_00[0x3]; // 0x0079(0x0003)
    int32_t UseRawPoseLODThreshold; // 0x007C(0x0004)
    FInputScaleBiasClamp PlayRateScaleBiasClamp; // 0x0080(0x0030)
    float StartPosition; // 0x00B0(0x0004)
    bool bLoopAnimation; // 0x00B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B5(0x0003)
    FName AssetMapKey; // 0x00B8(0x0008)
    UAnimSequenceBase* PreviousSequence; // 0x00C0(0x0008)
    uint8_t Pad_02[0x40]; // 0x00C8(0x0040)
};

// ScriptStruct /Script/Engine.AnimNode_SingleNode (Size=0x70, Align=0x8)
struct FAnimNode_SingleNode : public FAnimNode_Base {
    FPoseLink SourcePose; // 0x0048(0x0018)
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
};

// ScriptStruct /Script/Engine.SimpleAnimTransition (Size=0x8, Align=0x4)
struct FSimpleAnimTransition {
    float Duration; // 0x0000(0x0004)
    EAlphaBlendOption Mode; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.AnimNode_StateMachine (Size=0x1B0, Align=0x8)
struct FAnimNode_StateMachine : public FAnimNode_Base {
    int32_t StateMachineIndexInClass; // 0x0048(0x0004)
    int32_t MaxTransitionsPerFrame; // 0x004C(0x0004)
    bool bSkipFirstUpdateTransition; // 0x0050(0x0001)
    bool bReinitializeOnBecomingRelevant; // 0x0051(0x0001)
    bool bEnableForceSwitchState; // 0x0052(0x0001)
    uint8_t Pad_00[0x1]; // 0x0053(0x0001)
    FName StateNameToBeSwitched; // 0x0054(0x0008)
    FSimpleAnimTransition DefaultTransitionConfig; // 0x005C(0x0008)
    bool bActiveSleep; // 0x0064(0x0001)
    bool bEnableRawPtr; // 0x0065(0x0001)
    uint8_t Pad_01[0xA]; // 0x0066(0x000A)
    bool bEnableTransitionOpt; // 0x0070(0x0001)
    uint8_t Pad_02[0x13F]; // 0x0071(0x013F)
};

// ScriptStruct /Script/Engine.AnimNode_TransitionPoseEvaluator (Size=0x90, Align=0x8)
struct FAnimNode_TransitionPoseEvaluator : public FAnimNode_Base {
    uint8_t Pad_00[0x38]; // 0x0048(0x0038)
    int32_t FramesToCachePose; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    TEnumAsByte<EEvaluatorDataSource> DataSource; // 0x0088(0x0001)
    TEnumAsByte<EEvaluatorMode> EvaluatorMode; // 0x0089(0x0001)
    uint8_t Pad_02[0x6]; // 0x008A(0x0006)
};

// ScriptStruct /Script/Engine.AnimNode_TransitionResult (Size=0x70, Align=0x8)
struct FAnimNode_TransitionResult : public FAnimNode_Base {
    bool bCanEnterTransition; // 0x0048(0x0001)
    bool bEnableRawPtr; // 0x0049(0x0001)
    uint8_t Pad_00[0x26]; // 0x004A(0x0026)
};

// ScriptStruct /Script/Engine.AnimNode_UseCachedPose (Size=0x68, Align=0x8)
struct FAnimNode_UseCachedPose : public FAnimNode_Base {
    FPoseLink LinkToCachingNode; // 0x0048(0x0018)
    FName CachePoseName; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.AnimNotifyEventReference (Size=0x10, Align=0x8)
struct FAnimNotifyEventReference {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UObject* NotifySource; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.AnimNotifyArray (Size=0x10, Align=0x8)
struct FAnimNotifyArray {
    TArray<FAnimNotifyEventReference> Notifies; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.AnimNotifyQueue (Size=0x70, Align=0x8)
struct FAnimNotifyQueue {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<FAnimNotifyEventReference> AnimNotifies; // 0x0010(0x0010)
    TMap<FName, FAnimNotifyArray> UnfilteredMontageAnimNotifies; // 0x0020(0x0050)
};

// ScriptStruct /Script/Engine.AnimNotifyTrack (Size=0x38, Align=0x8)
struct FAnimNotifyTrack {
    FName TrackName; // 0x0000(0x0008)
    FLinearColor TrackColor; // 0x0008(0x0010)
    uint8_t Pad_00[0x20]; // 0x0018(0x0020)
};

// ScriptStruct /Script/Engine.AnimParentNodeAssetOverride (Size=0x18, Align=0x8)
struct FAnimParentNodeAssetOverride {
    UAnimationAsset* NewAsset; // 0x0000(0x0008)
    FGuid ParentNodeGuid; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.AnimSegment (Size=0x20, Align=0x8)
struct FAnimSegment {
    UAnimSequenceBase* AnimReference; // 0x0000(0x0008)
    float StartPos; // 0x0008(0x0004)
    float AnimStartTime; // 0x000C(0x0004)
    float AnimEndTime; // 0x0010(0x0004)
    float AnimPlayRate; // 0x0014(0x0004)
    int32_t LoopingCount; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.RawAnimSequenceTrack (Size=0x30, Align=0x8)
struct FRawAnimSequenceTrack {
    TArray<FVector> PosKeys; // 0x0000(0x0010)
    TArray<FQuat> RotKeys; // 0x0010(0x0010)
    TArray<FVector> ScaleKeys; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.AnimSequenceTrackContainer (Size=0x20, Align=0x8)
struct FAnimSequenceTrackContainer {
    TArray<FRawAnimSequenceTrack> AnimationTracks; // 0x0000(0x0010)
    TArray<FName> TrackNames; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.AnimSetMeshLinkup (Size=0x10, Align=0x8)
struct FAnimSetMeshLinkup {
    TArray<int32_t> BoneToTrackTable; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.AnimSingleNodeInstanceProxy (Size=0x920, Align=0x10)
struct FAnimSingleNodeInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x180]; // 0x07A0(0x0180)
};

// ScriptStruct /Script/Engine.AnimSlotDesc (Size=0xC, Align=0x4)
struct FAnimSlotDesc {
    FName SlotName; // 0x0000(0x0008)
    int32_t NumChannels; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.AnimSlotGroup (Size=0x18, Align=0x8)
struct FAnimSlotGroup {
    FName GroupName; // 0x0000(0x0008)
    TArray<FName> SlotNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.AnimSlotInfo (Size=0x18, Align=0x8)
struct FAnimSlotInfo {
    FName SlotName; // 0x0000(0x0008)
    TArray<float> ChannelWeights; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.AnimSyncMarker (Size=0xC, Align=0x4)
struct FAnimSyncMarker {
    FName MarkerName; // 0x0000(0x0008)
    float Time; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.AnimThresholdRate (Size=0x8, Align=0x4)
struct FAnimThresholdRate {
    float Threshold; // 0x0000(0x0004)
    int32_t Rate; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.AnimTickRecord (Size=0x48, Align=0x8)
struct FAnimTickRecord {
    UAnimationAsset* SourceAsset; // 0x0000(0x0008)
    uint8_t Pad_00[0x40]; // 0x0008(0x0040)
};

// ScriptStruct /Script/Engine.AnimTrack (Size=0x10, Align=0x8)
struct FAnimTrack {
    TArray<FAnimSegment> AnimSegments; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.AnimUpdateRateParameters (Size=0xA0, Align=0x8)
struct FAnimUpdateRateParameters {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
    EUpdateRateShiftBucket ShiftBucket; // 0x0001(0x0001)
    uint8_t bInterpolateSkippedFrames : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t bShouldUseLodMap : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t bShouldUseMinLod : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t bShouldUseMinURO : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t bSkipUpdate : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t bSkipEvaluation : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t Pad_01[0x1]; // 0x0003(0x0001)
    int32_t UpdateRate; // 0x0004(0x0004)
    int32_t EvaluationRate; // 0x0008(0x0004)
    float TickedPoseOffestTime; // 0x000C(0x0004)
    float AdditionalTime; // 0x0010(0x0004)
    uint8_t Pad_02[0x4]; // 0x0014(0x0004)
    int32_t BaseNonRenderedUpdateRate; // 0x0018(0x0004)
    int32_t MaxEvalRateForInterpolation; // 0x001C(0x0004)
    TArray<float> BaseVisibleDistanceFactorThesholds; // 0x0020(0x0010)
    TMap<int32_t, int32_t> LODToFrameSkipMap; // 0x0030(0x0050)
    TArray<FAnimThresholdRate> BaseVisibleDistanceFactorThesholdsRates; // 0x0080(0x0010)
    uint8_t Pad_03[0x8]; // 0x0090(0x0008)
    int32_t SkippedUpdateFrames; // 0x0098(0x0004)
    int32_t SkippedEvalFrames; // 0x009C(0x0004)
};

// ScriptStruct /Script/Engine.AnimationActiveTransitionEntry (Size=0xE8, Align=0x8)
struct FAnimationActiveTransitionEntry {
    uint8_t Pad_00[0xC0]; // 0x0000(0x00C0)
    UBlendProfile* BlendProfile; // 0x00C0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
    TArray<FAnimCurveValueBlendCurve> CustomizedAnimCurveBlendCurve; // 0x00D0(0x0010)
    uint8_t Pad_02[0x8]; // 0x00E0(0x0008)
};

// ScriptStruct /Script/Engine.AnimationErrorStats (Size=0x10, Align=0x4)
struct FAnimationErrorStats {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.AnimationFrameSnapshot (Size=0x1, Align=0x1)
struct FAnimationFrameSnapshot {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.AnimationGroupReference (Size=0xC, Align=0x4)
struct FAnimationGroupReference {
    FName GroupName; // 0x0000(0x0008)
    TEnumAsByte<EAnimGroupRole> GroupRole; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.AnimationPotentialTransition (Size=0x30, Align=0x8)
struct FAnimationPotentialTransition {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/Engine.AnimationRecordingSettings (Size=0x10, Align=0x4)
struct FAnimationRecordingSettings {
    bool bRecordInWorldSpace; // 0x0000(0x0001)
    bool bRemoveRootAnimation; // 0x0001(0x0001)
    bool bAutoSaveAsset; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float SampleRate; // 0x0004(0x0004)
    float Length; // 0x0008(0x0004)
    TEnumAsByte<ERichCurveInterpMode> InterpMode; // 0x000C(0x0001)
    TEnumAsByte<ERichCurveTangentMode> TangentMode; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/Engine.AnimationSampleParams (Size=0x160, Align=0x8)
struct FAnimationSampleParams {
    uint8_t Pad_00[0x160]; // 0x0000(0x0160)
};

// ScriptStruct /Script/Engine.AnimationSampleResult (Size=0x38, Align=0x8)
struct FAnimationSampleResult {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/Engine.AnimationStateBase (Size=0x8, Align=0x4)
struct FAnimationStateBase {
    FName StateName; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.AnimationTransitionRule (Size=0x10, Align=0x4)
struct FAnimationTransitionRule {
    FName RuleToExecute; // 0x0000(0x0008)
    bool TransitionReturnVal; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t TransitionIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.AnimationState (Size=0x28, Align=0x8)
struct FAnimationState : public FAnimationStateBase {
    TArray<FAnimationTransitionRule> Transitions; // 0x0008(0x0010)
    int32_t StateRootNodeIndex; // 0x0018(0x0004)
    int32_t StartNotify; // 0x001C(0x0004)
    int32_t EndNotify; // 0x0020(0x0004)
    int32_t FullyBlendedNotify; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.AnimationTransitionBetweenStates (Size=0x50, Align=0x8)
struct FAnimationTransitionBetweenStates : public FAnimationStateBase {
    int32_t PreviousState; // 0x0008(0x0004)
    int32_t NextState; // 0x000C(0x0004)
    float CrossfadeDuration; // 0x0010(0x0004)
    int32_t StartNotify; // 0x0014(0x0004)
    int32_t EndNotify; // 0x0018(0x0004)
    int32_t InterruptNotify; // 0x001C(0x0004)
    EAlphaBlendOption BlendMode; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    UCurveFloat* CustomCurve; // 0x0028(0x0008)
    UBlendProfile* BlendProfile; // 0x0030(0x0008)
    TEnumAsByte<ETransitionLogicType> LogicType; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
    TArray<FAnimCurveValueBlendCurve> AnimCurveBlendCurves; // 0x0040(0x0010)
};

// ScriptStruct /Script/Engine.AssetEditorOrbitCameraPosition (Size=0x28, Align=0x4)
struct FAssetEditorOrbitCameraPosition {
    bool bIsSet; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector CamOrbitPoint; // 0x0004(0x000C)
    FVector CamOrbitZoom; // 0x0010(0x000C)
    FRotator CamOrbitRotation; // 0x001C(0x000C)
};

// ScriptStruct /Script/Engine.AssetImportInfo (Size=0x1, Align=0x1)
struct FAssetImportInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.AssetManagerRedirect (Size=0x20, Align=0x8)
struct FAssetManagerRedirect {
    FString Old; // 0x0000(0x0010)
    FString New; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.AssetMapping (Size=0x10, Align=0x8)
struct FAssetMapping {
    UAnimationAsset* SourceAsset; // 0x0000(0x0008)
    UAnimationAsset* TargetAsset; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.AtlasMapRegionArray (Size=0x18, Align=0x8)
struct FAtlasMapRegionArray {
    EMaterialAtlasUsage AtlasUsage; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FVector4> RegionValues; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.SceneComponentInstanceData (Size=0xA8, Align=0x8)
struct FSceneComponentInstanceData : public FActorComponentInstanceData {
    TMap<USceneComponent*, FTransform> AttachedInstanceComponents; // 0x0058(0x0050)
};

// ScriptStruct /Script/Engine.AtmospherePrecomputeInstanceData (Size=0x2A0, Align=0x8)
struct FAtmospherePrecomputeInstanceData : public FSceneComponentInstanceData {
    uint8_t Pad_00[0x1F8]; // 0x00A8(0x01F8)
};

// ScriptStruct /Script/Engine.AtmospherePrecomputeParameters (Size=0x2C, Align=0x4)
struct FAtmospherePrecomputeParameters {
    float DensityHeight; // 0x0000(0x0004)
    float DecayHeight; // 0x0004(0x0004)
    int32_t MaxScatteringOrder; // 0x0008(0x0004)
    int32_t TransmittanceTexWidth; // 0x000C(0x0004)
    int32_t TransmittanceTexHeight; // 0x0010(0x0004)
    int32_t IrradianceTexWidth; // 0x0014(0x0004)
    int32_t IrradianceTexHeight; // 0x0018(0x0004)
    int32_t InscatterAltitudeSampleNum; // 0x001C(0x0004)
    int32_t InscatterMuNum; // 0x0020(0x0004)
    int32_t InscatterMuSNum; // 0x0024(0x0004)
    int32_t InscatterNuNum; // 0x0028(0x0004)
};

// ScriptStruct /Script/Engine.AttachmentTransformRules (Size=0x4, Align=0x1)
struct FAttachmentTransformRules {
    EAttachmentRule LocationRule; // 0x0000(0x0001)
    EAttachmentRule RotationRule; // 0x0001(0x0001)
    EAttachmentRule ScaleRule; // 0x0002(0x0001)
    bool bWeldSimulatedBodies; // 0x0003(0x0001)
};

// ScriptStruct /Script/Engine.AudioComponentParam (Size=0x20, Align=0x8)
struct FAudioComponentParam {
    FName ParamName; // 0x0000(0x0008)
    float FloatParam; // 0x0008(0x0004)
    bool BoolParam; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    int32_t IntParam; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    USoundWave* SoundWaveParam; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.AudioEQEffect (Size=0x38, Align=0x8)
struct FAudioEQEffect {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float FrequencyCenter0; // 0x0008(0x0004)
    float Gain0; // 0x000C(0x0004)
    float Bandwidth0; // 0x0010(0x0004)
    float FrequencyCenter1; // 0x0014(0x0004)
    float Gain1; // 0x0018(0x0004)
    float Bandwidth1; // 0x001C(0x0004)
    float FrequencyCenter2; // 0x0020(0x0004)
    float Gain2; // 0x0024(0x0004)
    float Bandwidth2; // 0x0028(0x0004)
    float FrequencyCenter3; // 0x002C(0x0004)
    float Gain3; // 0x0030(0x0004)
    float Bandwidth3; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.AudioQualitySettings (Size=0x20, Align=0x8)
struct FAudioQualitySettings {
    FText DisplayName; // 0x0000(0x0018)
    int32_t MaxChannels; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.AutoCompleteNode (Size=0x28, Align=0x8)
struct FAutoCompleteNode {
    int32_t IndexChar; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> AutoCompleteListIndices; // 0x0008(0x0010)
    uint8_t Pad_01[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.BPComponentClassOverride (Size=0x10, Align=0x8)
struct FBPComponentClassOverride {
    FName ComponentName; // 0x0000(0x0008)
    TSubclassOf<UObject> ComponentClass; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.BPEditorBookmarkNode (Size=0x38, Align=0x8)
struct FBPEditorBookmarkNode {
    FGuid NodeGuid; // 0x0000(0x0010)
    FGuid ParentGuid; // 0x0010(0x0010)
    FText DisplayName; // 0x0020(0x0018)
};

// ScriptStruct /Script/Engine.BPInterfaceDescription (Size=0x18, Align=0x8)
struct FBPInterfaceDescription {
    TSubclassOf<UObject> Interface; // 0x0000(0x0008)
    TArray<UEdGraph*> Graphs; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.BPVariableMetaDataEntry (Size=0x18, Align=0x8)
struct FBPVariableMetaDataEntry {
    FName DataKey; // 0x0000(0x0008)
    FString DataValue; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.EdGraphTerminalType (Size=0x1C, Align=0x4)
struct FEdGraphTerminalType {
    FName TerminalCategory; // 0x0000(0x0008)
    FName TerminalSubCategory; // 0x0008(0x0008)
    TWeakObjectPtr<UObject> TerminalSubCategoryObject; // 0x0010(0x0008)
    bool bTerminalIsConst; // 0x0018(0x0001)
    bool bTerminalIsWeakPointer; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
};

// ScriptStruct /Script/Engine.SimpleMemberReference (Size=0x20, Align=0x8)
struct FSimpleMemberReference {
    UObject* MemberParent; // 0x0000(0x0008)
    FName MemberName; // 0x0008(0x0008)
    FGuid MemberGuid; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.EdGraphPinType (Size=0x58, Align=0x8)
struct FEdGraphPinType {
    FName PinCategory; // 0x0000(0x0008)
    FName PinSubCategory; // 0x0008(0x0008)
    TWeakObjectPtr<UObject> PinSubCategoryObject; // 0x0010(0x0008)
    FSimpleMemberReference PinSubCategoryMemberReference; // 0x0018(0x0020)
    FEdGraphTerminalType PinValueType; // 0x0038(0x001C)
    EPinContainerType ContainerType; // 0x0054(0x0001)
    uint8_t bIsArray : 1; // 0x0055 (bit 0, mask 0x01)
    uint8_t bIsReference : 1; // 0x0055 (bit 1, mask 0x02)
    uint8_t bIsConst : 1; // 0x0055 (bit 2, mask 0x04)
    uint8_t bIsWeakPointer : 1; // 0x0055 (bit 3, mask 0x08)
    uint8_t Pad_00[0x2]; // 0x0056(0x0002)
};

// ScriptStruct /Script/Engine.BPVariableDescription (Size=0xD0, Align=0x8)
struct FBPVariableDescription {
    FName VarName; // 0x0000(0x0008)
    FGuid VarGuid; // 0x0008(0x0010)
    FEdGraphPinType VarType; // 0x0018(0x0058)
    FString FriendlyName; // 0x0070(0x0010)
    FText Category; // 0x0080(0x0018)
    uint64_t PropertyFlags; // 0x0098(0x0008)
    FName RepNotifyFunc; // 0x00A0(0x0008)
    TEnumAsByte<ELifetimeCondition> ReplicationCondition; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    TArray<FBPVariableMetaDataEntry> MetaDataArray; // 0x00B0(0x0010)
    FString DefaultValue; // 0x00C0(0x0010)
};

// ScriptStruct /Script/Engine.BakedStateExitTransition (Size=0x20, Align=0x8)
struct FBakedStateExitTransition {
    int32_t CanTakeDelegateIndex; // 0x0000(0x0004)
    int32_t CustomResultNodeIndex; // 0x0004(0x0004)
    int32_t TransitionIndex; // 0x0008(0x0004)
    bool bDesiredTransitionReturnValue; // 0x000C(0x0001)
    bool bAutomaticRemainingTimeRule; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    TArray<int32_t> PoseEvaluatorLinks; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.BakedAnimationState (Size=0x58, Align=0x8)
struct FBakedAnimationState {
    FName StateName; // 0x0000(0x0008)
    TArray<FBakedStateExitTransition> Transitions; // 0x0008(0x0010)
    int32_t StateRootNodeIndex; // 0x0018(0x0004)
    int32_t StartNotify; // 0x001C(0x0004)
    int32_t EndNotify; // 0x0020(0x0004)
    int32_t FullyBlendedNotify; // 0x0024(0x0004)
    bool bIsAConduit; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    int32_t EntryRuleNodeIndex; // 0x002C(0x0004)
    TArray<int32_t> PlayerNodeIndices; // 0x0030(0x0010)
    TArray<int32_t> LayerNodeIndices; // 0x0040(0x0010)
    bool bAlwaysResetOnEntry; // 0x0050(0x0001)
    bool bLoopState; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)
};

// ScriptStruct /Script/Engine.BakedAnimationStateMachine (Size=0x30, Align=0x8)
struct FBakedAnimationStateMachine {
    FName MachineName; // 0x0000(0x0008)
    int32_t InitialState; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FBakedAnimationState> States; // 0x0010(0x0010)
    TArray<FAnimationTransitionBetweenStates> Transitions; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.BandwidthTestItem (Size=0x10, Align=0x8)
struct FBandwidthTestItem {
    TArray<uint8_t> Kilobyte; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.BandwidthTestGenerator (Size=0x20, Align=0x8)
struct FBandwidthTestGenerator {
    TArray<FBandwidthTestItem> ReplicatedBuffers; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.KeyHandleMap (Size=0x60, Align=0x8)
struct FKeyHandleMap {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/Engine.IndexedCurve (Size=0x68, Align=0x8)
struct FIndexedCurve {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FKeyHandleMap KeyHandlesToIndices; // 0x0008(0x0060)
};

// ScriptStruct /Script/Engine.RealCurve (Size=0x70, Align=0x8)
struct FRealCurve : public FIndexedCurve {
    float DefaultValue; // 0x0068(0x0004)
    TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap; // 0x006C(0x0001)
    TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap; // 0x006D(0x0001)
    uint8_t Pad_00[0x2]; // 0x006E(0x0002)
};

// ScriptStruct /Script/Engine.RichCurveKey (Size=0x1C, Align=0x4)
struct FRichCurveKey {
    TEnumAsByte<ERichCurveInterpMode> InterpMode; // 0x0000(0x0001)
    TEnumAsByte<ERichCurveTangentMode> TangentMode; // 0x0001(0x0001)
    TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float Time; // 0x0004(0x0004)
    float Value; // 0x0008(0x0004)
    float ArriveTangent; // 0x000C(0x0004)
    float ArriveTangentWeight; // 0x0010(0x0004)
    float LeaveTangent; // 0x0014(0x0004)
    float LeaveTangentWeight; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.RichCurve (Size=0x98, Align=0x8)
struct FRichCurve : public FRealCurve {
    TArray<FRichCurveKey> Keys; // 0x0070(0x0010)
    TArray<int32_t> Orders; // 0x0080(0x0010)
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)
};

// ScriptStruct /Script/Engine.RuntimeFloatCurve (Size=0xA0, Align=0x8)
struct FRuntimeFloatCurve {
    FRichCurve EditorCurveData; // 0x0000(0x0098)
    UCurveFloat* ExternalCurve; // 0x0098(0x0008)
};

// ScriptStruct /Script/Engine.BaseAttenuationSettings (Size=0xC8, Align=0x8)
struct FBaseAttenuationSettings {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    EAttenuationDistanceModel DistanceAlgorithm; // 0x0008(0x0001)
    TEnumAsByte<EAttenuationShape> AttenuationShape; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
    float dBAttenuationAtMax; // 0x000C(0x0004)
    FVector AttenuationShapeExtents; // 0x0010(0x000C)
    float ConeOffset; // 0x001C(0x0004)
    float FalloffDistance; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    FRuntimeFloatCurve CustomAttenuationCurve; // 0x0028(0x00A0)
};

// ScriptStruct /Script/Engine.Vector_NetQuantize100 (Size=0xC, Align=0x4)
struct FVector_NetQuantize100 : public FVector {
};

// ScriptStruct /Script/Engine.BasedMovementInfo (Size=0x30, Align=0x8)
struct FBasedMovementInfo {
    UPrimitiveComponent* MovementBase; // 0x0000(0x0008)
    FName BoneName; // 0x0008(0x0008)
    FVector_NetQuantize100 Location; // 0x0010(0x000C)
    FRotator Rotation; // 0x001C(0x000C)
    bool bServerHasBaseComponent; // 0x0028(0x0001)
    bool bRelativeRotation; // 0x0029(0x0001)
    bool bServerHasVelocity; // 0x002A(0x0001)
    uint8_t Pad_00[0x5]; // 0x002B(0x0005)
};

// ScriptStruct /Script/Engine.BasedPosition (Size=0x38, Align=0x8)
struct FBasedPosition {
    AActor* Base; // 0x0000(0x0008)
    FVector Position; // 0x0008(0x000C)
    FVector CachedBaseLocation; // 0x0014(0x000C)
    FRotator CachedBaseRotation; // 0x0020(0x000C)
    FVector CachedTransPosition; // 0x002C(0x000C)
};

// ScriptStruct /Script/Engine.BatchedLine (Size=0x34, Align=0x4)
struct FBatchedLine {
    FVector Start; // 0x0000(0x000C)
    FVector End; // 0x000C(0x000C)
    FLinearColor Color; // 0x0018(0x0010)
    float Thickness; // 0x0028(0x0004)
    float RemainingLifeTime; // 0x002C(0x0004)
    uint8_t DepthPriority; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
};

// ScriptStruct /Script/Engine.BatchedPoint (Size=0x28, Align=0x4)
struct FBatchedPoint {
    FVector Position; // 0x0000(0x000C)
    FLinearColor Color; // 0x000C(0x0010)
    float PointSize; // 0x001C(0x0004)
    float RemainingLifeTime; // 0x0020(0x0004)
    uint8_t DepthPriority; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/Engine.BeamModifierOptions (Size=0x4, Align=0x4)
struct FBeamModifierOptions {
    uint8_t bModify : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bScale : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bLock : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/Engine.BeamTargetData (Size=0xC, Align=0x4)
struct FBeamTargetData {
    FName TargetName; // 0x0000(0x0008)
    float TargetPercentage; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.BlendFilter (Size=0x78, Align=0x8)
struct FBlendFilter {
    uint8_t Pad_00[0x78]; // 0x0000(0x0078)
};

// ScriptStruct /Script/Engine.BlendParameter (Size=0x20, Align=0x8)
struct FBlendParameter {
    FString DisplayName; // 0x0000(0x0010)
    float Min; // 0x0010(0x0004)
    float Max; // 0x0014(0x0004)
    int32_t GridNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.BoneReference (Size=0x10, Align=0x4)
struct FBoneReference {
    FName BoneName; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.BlendProfileBoneEntry (Size=0x14, Align=0x4)
struct FBlendProfileBoneEntry {
    FBoneReference BoneReference; // 0x0000(0x0010)
    float BlendScale; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.BlendSample (Size=0x18, Align=0x8)
struct FBlendSample {
    UAnimSequence* Animation; // 0x0000(0x0008)
    FVector SampleValue; // 0x0008(0x000C)
    float RateScale; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.BlendSampleData (Size=0x40, Align=0x8)
struct FBlendSampleData {
    int32_t SampleDataIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UAnimSequence* Animation; // 0x0008(0x0008)
    float TotalWeight; // 0x0010(0x0004)
    float Time; // 0x0014(0x0004)
    float PreviousTime; // 0x0018(0x0004)
    float SamplePlayRate; // 0x001C(0x0004)
    uint8_t Pad_01[0x20]; // 0x0020(0x0020)
};

// ScriptStruct /Script/Engine.BlueprintComponentChangedPropertyInfo (Size=0x18, Align=0x8)
struct FBlueprintComponentChangedPropertyInfo {
    FName PropertyName; // 0x0000(0x0008)
    int32_t ArrayIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UObject* PropertyScope; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintComponentDelegateBinding (Size=0x18, Align=0x4)
struct FBlueprintComponentDelegateBinding {
    FName ComponentPropertyName; // 0x0000(0x0008)
    FName DelegatePropertyName; // 0x0008(0x0008)
    FName FunctionNameToBind; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintCookedComponentInstancingData (Size=0x48, Align=0x8)
struct FBlueprintCookedComponentInstancingData {
    TArray<FBlueprintComponentChangedPropertyInfo> ChangedPropertyList; // 0x0000(0x0010)
    uint8_t Pad_00[0x11]; // 0x0010(0x0011)
    bool bHasValidCookedData; // 0x0021(0x0001)
    uint8_t Pad_01[0x26]; // 0x0022(0x0026)
};

// ScriptStruct /Script/Engine.BlueprintDebugData (Size=0x1, Align=0x1)
struct FBlueprintDebugData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.FilePath (Size=0x10, Align=0x8)
struct FFilePath {
    FString FilePath; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.BlueprintEditorPromotionSettings (Size=0x30, Align=0x8)
struct FBlueprintEditorPromotionSettings {
    FFilePath FirstMeshPath; // 0x0000(0x0010)
    FFilePath SecondMeshPath; // 0x0010(0x0010)
    FFilePath DefaultParticleAsset; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.BlueprintInputDelegateBinding (Size=0x4, Align=0x4)
struct FBlueprintInputDelegateBinding {
    uint8_t bConsumeInput : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bExecuteWhenPaused : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bOverrideParentBinding : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/Engine.BlueprintInputActionDelegateBinding (Size=0x18, Align=0x4)
struct FBlueprintInputActionDelegateBinding : public FBlueprintInputDelegateBinding {
    FName InputActionName; // 0x0004(0x0008)
    TEnumAsByte<EInputEvent> InputKeyEvent; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName FunctionNameToBind; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintInputAxisDelegateBinding (Size=0x14, Align=0x4)
struct FBlueprintInputAxisDelegateBinding : public FBlueprintInputDelegateBinding {
    FName InputAxisName; // 0x0004(0x0008)
    FName FunctionNameToBind; // 0x000C(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintInputAxisKeyDelegateBinding (Size=0x28, Align=0x8)
struct FBlueprintInputAxisKeyDelegateBinding : public FBlueprintInputDelegateBinding {
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FKey AxisKey; // 0x0008(0x0018)
    FName FunctionNameToBind; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintInputKeyDelegateBinding (Size=0x38, Align=0x8)
struct FBlueprintInputKeyDelegateBinding : public FBlueprintInputDelegateBinding {
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FInputChord InputChord; // 0x0008(0x0020)
    TEnumAsByte<EInputEvent> InputKeyEvent; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    FName FunctionNameToBind; // 0x002C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.BlueprintInputTouchDelegateBinding (Size=0xC, Align=0x4)
struct FBlueprintInputTouchDelegateBinding : public FBlueprintInputDelegateBinding {
    FName FunctionNameToBind; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.BlueprintMacroCosmeticInfo (Size=0x1, Align=0x1)
struct FBlueprintMacroCosmeticInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.WalkableSlopeOverride (Size=0x10, Align=0x4)
struct FWalkableSlopeOverride {
    TEnumAsByte<EWalkableSlopeBehavior> WalkableSlopeBehavior; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float WalkableSlopeAngle; // 0x0004(0x0004)
    uint8_t Pad_01[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.ResponseChannel (Size=0xC, Align=0x4)
struct FResponseChannel {
    FName Channel; // 0x0000(0x0008)
    TEnumAsByte<ECollisionResponse> Response; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.CollisionResponseContainer (Size=0x20, Align=0x1)
struct FCollisionResponseContainer {
    TEnumAsByte<ECollisionResponse> WorldStatic; // 0x0000(0x0001)
    TEnumAsByte<ECollisionResponse> WorldDynamic; // 0x0001(0x0001)
    TEnumAsByte<ECollisionResponse> Pawn; // 0x0002(0x0001)
    TEnumAsByte<ECollisionResponse> Visibility; // 0x0003(0x0001)
    TEnumAsByte<ECollisionResponse> Camera; // 0x0004(0x0001)
    TEnumAsByte<ECollisionResponse> PhysicsBody; // 0x0005(0x0001)
    TEnumAsByte<ECollisionResponse> Vehicle; // 0x0006(0x0001)
    TEnumAsByte<ECollisionResponse> Destructible; // 0x0007(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel1; // 0x0008(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel2; // 0x0009(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel3; // 0x000A(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel4; // 0x000B(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel5; // 0x000C(0x0001)
    TEnumAsByte<ECollisionResponse> EngineTraceChannel6; // 0x000D(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel1; // 0x000E(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel2; // 0x000F(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel3; // 0x0010(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel4; // 0x0011(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel5; // 0x0012(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel6; // 0x0013(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel7; // 0x0014(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel8; // 0x0015(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel9; // 0x0016(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel10; // 0x0017(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel11; // 0x0018(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel12; // 0x0019(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel13; // 0x001A(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel14; // 0x001B(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel15; // 0x001C(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel16; // 0x001D(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel17; // 0x001E(0x0001)
    TEnumAsByte<ECollisionResponse> GameTraceChannel18; // 0x001F(0x0001)
};

// ScriptStruct /Script/Engine.CollisionResponse (Size=0x30, Align=0x8)
struct FCollisionResponse {
    FCollisionResponseContainer ResponseToChannels; // 0x0000(0x0020)
    TArray<FResponseChannel> ResponseArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.BodyInstance (Size=0x120, Align=0x8)
struct FBodyInstance {
    uint8_t Pad_00[0x6]; // 0x0000(0x0006)
    TEnumAsByte<ECollisionChannel> ObjectType; // 0x0006(0x0001)
    uint8_t Pad_01[0x1]; // 0x0007(0x0001)
    TEnumAsByte<ECollisionEnabled> CollisionEnabled; // 0x0008(0x0001)
    uint8_t BindedTraceMaskFilter; // 0x0009(0x0001)
    uint8_t Pad_02[0x1]; // 0x000A(0x0001)
    ESleepFamily SleepFamily; // 0x000B(0x0001)
    TEnumAsByte<EDOFMode> DOFMode; // 0x000C(0x0001)
    uint8_t bUseCCD : 1; // 0x000D (bit 0, mask 0x01)
    uint8_t bNotifyRigidBodyCollision : 1; // 0x000D (bit 1, mask 0x02)
    uint8_t bSimulatePhysics : 1; // 0x000D (bit 3, mask 0x08)
    uint8_t bOverrideMass : 1; // 0x000D (bit 4, mask 0x10)
    uint8_t bEnableGravity : 1; // 0x000D (bit 5, mask 0x20)
    uint8_t bAutoWeld : 1; // 0x000D (bit 6, mask 0x40)
    uint8_t bStartAwake : 1; // 0x000D (bit 7, mask 0x80)
    uint8_t bGenerateWakeEvents : 1; // 0x000E (bit 0, mask 0x01)
    uint8_t bUpdateMassWhenScaleChanges : 1; // 0x000E (bit 1, mask 0x02)
    uint8_t bLockTranslation : 1; // 0x000E (bit 2, mask 0x04)
    uint8_t bLockRotation : 1; // 0x000E (bit 3, mask 0x08)
    uint8_t bLockXTranslation : 1; // 0x000E (bit 4, mask 0x10)
    uint8_t bLockYTranslation : 1; // 0x000E (bit 5, mask 0x20)
    uint8_t bLockZTranslation : 1; // 0x000E (bit 6, mask 0x40)
    uint8_t bLockXRotation : 1; // 0x000E (bit 7, mask 0x80)
    uint8_t bLockYRotation : 1; // 0x000F (bit 0, mask 0x01)
    uint8_t bLockZRotation : 1; // 0x000F (bit 1, mask 0x02)
    uint8_t bOverrideMaxAngularVelocity : 1; // 0x000F (bit 2, mask 0x04)
    uint8_t bOverrideMaxDepenetrationVelocity : 1; // 0x000F (bit 5, mask 0x20)
    uint8_t bOverrideWalkableSlopeOnInstance : 1; // 0x000F (bit 6, mask 0x40)
    uint8_t bInterpolateWhenSubStepping : 1; // 0x000F (bit 7, mask 0x80)
    uint8_t Pad_03[0x10]; // 0x0010(0x0010)
    FName CollisionProfileName; // 0x0020(0x0008)
    uint8_t PositionSolverIterationCount; // 0x0028(0x0001)
    uint8_t VelocitySolverIterationCount; // 0x0029(0x0001)
    uint8_t Pad_04[0x6]; // 0x002A(0x0006)
    FCollisionResponse CollisionResponses; // 0x0030(0x0030)
    float MaxDepenetrationVelocity; // 0x0060(0x0004)
    float MassInKgOverride; // 0x0064(0x0004)
    uint8_t Pad_05[0x8]; // 0x0068(0x0008)
    float LinearDamping; // 0x0070(0x0004)
    float AngularDamping; // 0x0074(0x0004)
    FVector CustomDOFPlaneNormal; // 0x0078(0x000C)
    FVector COMNudge; // 0x0084(0x000C)
    float MassScale; // 0x0090(0x0004)
    FVector InertiaTensorScale; // 0x0094(0x000C)
    uint8_t Pad_06[0x10]; // 0x00A0(0x0010)
    FWalkableSlopeOverride WalkableSlopeOverride; // 0x00B0(0x0010)
    UPhysicalMaterial* PhysMaterialOverride; // 0x00C0(0x0008)
    float MaxAngularVelocity; // 0x00C8(0x0004)
    float CustomSleepThresholdMultiplier; // 0x00CC(0x0004)
    float StabilizationThresholdMultiplier; // 0x00D0(0x0004)
    float PhysicsBlendWeight; // 0x00D4(0x0004)
    uint8_t Pad_07[0x48]; // 0x00D8(0x0048)
};

// ScriptStruct /Script/Engine.BoneFilter (Size=0xC, Align=0x4)
struct FBoneFilter {
    bool bExcludeSelf; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName BoneName; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.BoneMirrorExport (Size=0x14, Align=0x4)
struct FBoneMirrorExport {
    FName BoneName; // 0x0000(0x0008)
    FName SourceBoneName; // 0x0008(0x0008)
    TEnumAsByte<EAxis> BoneFlipAxis; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/Engine.BoneMirrorInfo (Size=0x8, Align=0x4)
struct FBoneMirrorInfo {
    int32_t SourceIndex; // 0x0000(0x0004)
    TEnumAsByte<EAxis> BoneFlipAxis; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.BoneNode (Size=0x10, Align=0x4)
struct FBoneNode {
    FName Name; // 0x0000(0x0008)
    int32_t ParentIndex; // 0x0008(0x0004)
    TEnumAsByte<EBoneTranslationRetargetingMode> TranslationRetargetingMode; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.BoneReductionSetting (Size=0x10, Align=0x8)
struct FBoneReductionSetting {
    TArray<FName> BonesToRemove; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.Bookmark2DJumpToSettings (Size=0x1, Align=0x1)
struct FBookmark2DJumpToSettings {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.BookmarkBaseJumpToSettings (Size=0x1, Align=0x1)
struct FBookmarkBaseJumpToSettings {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.BookmarkJumpToSettings (Size=0x1, Align=0x1)
struct FBookmarkJumpToSettings : public FBookmarkBaseJumpToSettings {
};

// ScriptStruct /Script/Engine.BoolTrackKey (Size=0x8, Align=0x4)
struct FBoolTrackKey {
    float Time; // 0x0000(0x0004)
    uint8_t Value : 1; // 0x0004 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.BranchFilter (Size=0xC, Align=0x4)
struct FBranchFilter {
    FName BoneName; // 0x0000(0x0008)
    int32_t BlendDepth; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.BranchingPoint (Size=0x40, Align=0x8)
struct FBranchingPoint : public FAnimLinkableElement {
    FName EventName; // 0x0030(0x0008)
    float DisplayTime; // 0x0038(0x0004)
    float TriggerTimeOffset; // 0x003C(0x0004)
};

// ScriptStruct /Script/Engine.BranchingPointMarker (Size=0xC, Align=0x4)
struct FBranchingPointMarker {
    int32_t NotifyIndex; // 0x0000(0x0004)
    float TriggerTime; // 0x0004(0x0004)
    TEnumAsByte<EAnimNotifyEventType> NotifyEventType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.BranchingPointNotifyPayload (Size=0x20, Align=0x8)
struct FBranchingPointNotifyPayload {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.BroadphaseSettings (Size=0x40, Align=0x4)
struct FBroadphaseSettings {
    bool bUseMBPOnClient; // 0x0000(0x0001)
    bool bUseMBPOnServer; // 0x0001(0x0001)
    bool bUseMBPOuterBounds; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    FBox MBPBounds; // 0x0004(0x001C)
    FBox MBPOuterBounds; // 0x0020(0x001C)
    uint32_t MBPNumSubdivs; // 0x003C(0x0004)
};

// ScriptStruct /Script/Engine.ImportFactorySettingValues (Size=0x20, Align=0x8)
struct FImportFactorySettingValues {
    FString SettingName; // 0x0000(0x0010)
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.EditorImportWorkflowDefinition (Size=0x20, Align=0x8)
struct FEditorImportWorkflowDefinition {
    FFilePath ImportFilePath; // 0x0000(0x0010)
    TArray<FImportFactorySettingValues> FactorySettings; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.BuildPromotionImportWorkflowSettings (Size=0x150, Align=0x8)
struct FBuildPromotionImportWorkflowSettings {
    FEditorImportWorkflowDefinition Diffuse; // 0x0000(0x0020)
    FEditorImportWorkflowDefinition Normal; // 0x0020(0x0020)
    FEditorImportWorkflowDefinition StaticMesh; // 0x0040(0x0020)
    FEditorImportWorkflowDefinition ReimportStaticMesh; // 0x0060(0x0020)
    FEditorImportWorkflowDefinition BlendShapeMesh; // 0x0080(0x0020)
    FEditorImportWorkflowDefinition MorphMesh; // 0x00A0(0x0020)
    FEditorImportWorkflowDefinition SkeletalMesh; // 0x00C0(0x0020)
    FEditorImportWorkflowDefinition Animation; // 0x00E0(0x0020)
    FEditorImportWorkflowDefinition Sound; // 0x0100(0x0020)
    FEditorImportWorkflowDefinition SurroundSound; // 0x0120(0x0020)
    TArray<FEditorImportWorkflowDefinition> OtherAssetsToImport; // 0x0140(0x0010)
};

// ScriptStruct /Script/Engine.DirectoryPath (Size=0x10, Align=0x8)
struct FDirectoryPath {
    FString Path; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.BuildPromotionNewProjectSettings (Size=0x20, Align=0x8)
struct FBuildPromotionNewProjectSettings {
    FDirectoryPath NewProjectFolderOverride; // 0x0000(0x0010)
    FString NewProjectNameOverride; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.BuildPromotionOpenAssetSettings (Size=0x60, Align=0x8)
struct FBuildPromotionOpenAssetSettings {
    FFilePath BlueprintAsset; // 0x0000(0x0010)
    FFilePath MaterialAsset; // 0x0010(0x0010)
    FFilePath ParticleSystemAsset; // 0x0020(0x0010)
    FFilePath SkeletalMeshAsset; // 0x0030(0x0010)
    FFilePath StaticMeshAsset; // 0x0040(0x0010)
    FFilePath TextureAsset; // 0x0050(0x0010)
};

// ScriptStruct /Script/Engine.BuildPromotionTestSettings (Size=0x1F0, Align=0x8)
struct FBuildPromotionTestSettings {
    FFilePath DefaultStaticMeshAsset; // 0x0000(0x0010)
    FBuildPromotionImportWorkflowSettings ImportWorkflow; // 0x0010(0x0150)
    FBuildPromotionOpenAssetSettings OpenAssets; // 0x0160(0x0060)
    FBuildPromotionNewProjectSettings NewProjectSettings; // 0x01C0(0x0020)
    FFilePath SourceControlMaterial; // 0x01E0(0x0010)
};

// ScriptStruct /Script/Engine.BuilderPoly (Size=0x20, Align=0x8)
struct FBuilderPoly {
    TArray<int32_t> VertexIndices; // 0x0000(0x0010)
    int32_t Direction; // 0x0010(0x0004)
    FName ItemName; // 0x0014(0x0008)
    int32_t PolyFlags; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.CachedAnimAssetPlayerData (Size=0x18, Align=0x4)
struct FCachedAnimAssetPlayerData {
    FName StateMachineName; // 0x0000(0x0008)
    FName StateName; // 0x0008(0x0008)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.CachedAnimRelevancyData (Size=0x1C, Align=0x4)
struct FCachedAnimRelevancyData {
    FName StateMachineName; // 0x0000(0x0008)
    FName StateName; // 0x0008(0x0008)
    uint8_t Pad_00[0xC]; // 0x0010(0x000C)
};

// ScriptStruct /Script/Engine.CachedAnimStateData (Size=0x1C, Align=0x4)
struct FCachedAnimStateData {
    FName StateMachineName; // 0x0000(0x0008)
    FName StateName; // 0x0008(0x0008)
    uint8_t Pad_00[0xC]; // 0x0010(0x000C)
};

// ScriptStruct /Script/Engine.CachedAnimStateArray (Size=0x18, Align=0x8)
struct FCachedAnimStateArray {
    TArray<FCachedAnimStateData> States; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.CachedAnimTransitionData (Size=0x24, Align=0x4)
struct FCachedAnimTransitionData {
    FName StateMachineName; // 0x0000(0x0008)
    FName FromStateName; // 0x0008(0x0008)
    FName ToStateName; // 0x0010(0x0008)
    uint8_t Pad_00[0xC]; // 0x0018(0x000C)
};

// ScriptStruct /Script/Engine.CachedKeyToActionInfo (Size=0x70, Align=0x8)
struct FCachedKeyToActionInfo {
    UPlayerInput* PlayerInput; // 0x0000(0x0008)
    uint8_t Pad_00[0x68]; // 0x0008(0x0068)
};

// ScriptStruct /Script/Engine.CachedPoseIndices (Size=0x10, Align=0x8)
struct FCachedPoseIndices {
    TArray<int32_t> OrderedSavedPoseNodeIndices; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.WeightedBlendable (Size=0x20, Align=0x8)
struct FWeightedBlendable {
    float Weight; // 0x0000(0x0004)
    FVector2D CustomViewportLeftTop; // 0x0004(0x0008)
    FVector2D CustomViewportSize; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    UObject* Object; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.WeightedBlendables (Size=0x10, Align=0x8)
struct FWeightedBlendables {
    TArray<FWeightedBlendable> Array; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PostProcessSettings (Size=0x9C0, Align=0x10)
struct FPostProcessSettings {
    uint8_t bOverride_WhiteTemp : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_WhiteTint : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bOverride_ColorSaturation : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bOverride_ColorContrast : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bOverride_ColorGamma : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bOverride_ColorGain : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bOverride_ColorOffset : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bOverride_ColorSaturationShadows : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bOverride_ColorContrastShadows : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bOverride_ColorGammaShadows : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bOverride_ColorGainShadows : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bOverride_ColorOffsetShadows : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bOverride_ColorSaturationMidtones : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t bOverride_ColorContrastMidtones : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bOverride_ColorGammaMidtones : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bOverride_ColorGainMidtones : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t bOverride_ColorOffsetMidtones : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t bOverride_ColorSaturationHighlights : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t bOverride_ColorContrastHighlights : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t bOverride_ColorGammaHighlights : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t bOverride_ColorGainHighlights : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t bOverride_ColorOffsetHighlights : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t bOverride_ColorCorrectionShadowsMax : 1; // 0x0002 (bit 6, mask 0x40)
    uint8_t bOverride_ColorCorrectionHighlightsMin : 1; // 0x0002 (bit 7, mask 0x80)
    uint8_t bOverride_BlueCorrection : 1; // 0x0003 (bit 0, mask 0x01)
    uint8_t bOverride_DarknessCorrection : 1; // 0x0003 (bit 1, mask 0x02)
    uint8_t bOverride_ExpandGamut : 1; // 0x0003 (bit 2, mask 0x04)
    uint8_t bOverride_FilmWhitePoint : 1; // 0x0003 (bit 3, mask 0x08)
    uint8_t bOverride_FilmSaturation : 1; // 0x0003 (bit 4, mask 0x10)
    uint8_t bOverride_FilmChannelMixerRed : 1; // 0x0003 (bit 5, mask 0x20)
    uint8_t bOverride_FilmChannelMixerGreen : 1; // 0x0003 (bit 6, mask 0x40)
    uint8_t bOverride_FilmChannelMixerBlue : 1; // 0x0003 (bit 7, mask 0x80)
    uint8_t bOverride_FilmContrast : 1; // 0x0004 (bit 0, mask 0x01)
    uint8_t bOverride_FilmDynamicRange : 1; // 0x0004 (bit 1, mask 0x02)
    uint8_t bOverride_FilmHealAmount : 1; // 0x0004 (bit 2, mask 0x04)
    uint8_t bOverride_FilmToeAmount : 1; // 0x0004 (bit 3, mask 0x08)
    uint8_t bOverride_FilmShadowTint : 1; // 0x0004 (bit 4, mask 0x10)
    uint8_t bOverride_FilmShadowTintBlend : 1; // 0x0004 (bit 5, mask 0x20)
    uint8_t bOverride_FilmShadowTintAmount : 1; // 0x0004 (bit 6, mask 0x40)
    uint8_t bOverride_FilmSlope : 1; // 0x0004 (bit 7, mask 0x80)
    uint8_t bOverride_FilmToe : 1; // 0x0005 (bit 0, mask 0x01)
    uint8_t bOverride_FilmShoulder : 1; // 0x0005 (bit 1, mask 0x02)
    uint8_t bOverride_FilmBlackClip : 1; // 0x0005 (bit 2, mask 0x04)
    uint8_t bOverride_FilmWhiteClip : 1; // 0x0005 (bit 3, mask 0x08)
    uint8_t bOverride_CameraLUTEnable : 1; // 0x0005 (bit 4, mask 0x10)
    uint8_t bOverride_CameraLUT : 1; // 0x0005 (bit 5, mask 0x20)
    uint8_t bOverride_Mobile_ACES_A : 1; // 0x0005 (bit 6, mask 0x40)
    uint8_t bOverride_Mobile_ACES_B : 1; // 0x0005 (bit 7, mask 0x80)
    uint8_t bOverride_Mobile_ACES_C : 1; // 0x0006 (bit 0, mask 0x01)
    uint8_t bOverride_Mobile_ACES_D : 1; // 0x0006 (bit 1, mask 0x02)
    uint8_t bOverride_Mobile_ACES_E : 1; // 0x0006 (bit 2, mask 0x04)
    uint8_t bOverride_Mobile_LDR_ACES_A : 1; // 0x0006 (bit 3, mask 0x08)
    uint8_t bOverride_Mobile_LDR_ACES_B : 1; // 0x0006 (bit 4, mask 0x10)
    uint8_t bOverride_Mobile_LDR_ACES_C : 1; // 0x0006 (bit 5, mask 0x20)
    uint8_t bOverride_Mobile_LDR_ACES_D : 1; // 0x0006 (bit 6, mask 0x40)
    uint8_t bOverride_Mobile_LDR_ACES_E : 1; // 0x0006 (bit 7, mask 0x80)
    uint8_t bOverride_Mobile_CG_Exposure : 1; // 0x0007 (bit 0, mask 0x01)
    uint8_t bOverride_Mobile_CG_HdrScale : 1; // 0x0007 (bit 1, mask 0x02)
    uint8_t bOverride_Mobile_CG_MasterSaturation : 1; // 0x0007 (bit 2, mask 0x04)
    uint8_t bOverride_Mobile_CG_MasterTint : 1; // 0x0007 (bit 3, mask 0x08)
    uint8_t bOverride_Mobile_CG_Saturation_K0 : 1; // 0x0007 (bit 4, mask 0x10)
    uint8_t bOverride_Mobile_CG_Exposure_K0 : 1; // 0x0007 (bit 5, mask 0x20)
    uint8_t bOverride_Mobile_CG_Tint_K0 : 1; // 0x0007 (bit 6, mask 0x40)
    uint8_t bOverride_Mobile_CG_Saturation_K1 : 1; // 0x0007 (bit 7, mask 0x80)
    uint8_t bOverride_Mobile_CG_Exposure_K1 : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bOverride_Mobile_CG_Tint_K1 : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bOverride_Mobile_CG_Saturation_K2 : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bOverride_Mobile_CG_Exposure_K2 : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t bOverride_Mobile_CG_Tint_K2 : 1; // 0x0008 (bit 4, mask 0x10)
    uint8_t bOverride_MobileColorGradingLUT : 1; // 0x0008 (bit 5, mask 0x20)
    uint8_t bOverride_MobileColorGradingLUTWeight : 1; // 0x0008 (bit 6, mask 0x40)
    uint8_t bOverride_SceneColorTint : 1; // 0x0008 (bit 7, mask 0x80)
    uint8_t bOverride_SceneFringeIntensity : 1; // 0x0009 (bit 0, mask 0x01)
    uint8_t bOverride_ChromaticAberrationStartOffset : 1; // 0x0009 (bit 1, mask 0x02)
    uint8_t bOverride_ChromaticAberrationSCaleR : 1; // 0x0009 (bit 2, mask 0x04)
    uint8_t bOverride_ChromaticAberrationSCaleG : 1; // 0x0009 (bit 3, mask 0x08)
    uint8_t bOverride_AmbientCubemapTint : 1; // 0x0009 (bit 4, mask 0x10)
    uint8_t bOverride_AmbientCubemapIntensity : 1; // 0x0009 (bit 5, mask 0x20)
    uint8_t bOverride_BloomMethod : 1; // 0x0009 (bit 6, mask 0x40)
    uint8_t bOverride_PPBlurMethod : 1; // 0x0009 (bit 7, mask 0x80)
    uint8_t bOverride_PPEdgeDetectMethod : 1; // 0x000A (bit 0, mask 0x01)
    uint8_t bOverride_BloomIntensity : 1; // 0x000A (bit 1, mask 0x02)
    uint8_t bOverride_BloomMaxLuminance : 1; // 0x000A (bit 2, mask 0x04)
    uint8_t bOverride_BloomMaxLuminanceWithoutExposure : 1; // 0x000A (bit 3, mask 0x08)
    uint8_t bOverride_BloomMaxLuminanceWithoutExposureEnabled : 1; // 0x000A (bit 4, mask 0x10)
    uint8_t bOverride_MobileBloomMaxLuminance : 1; // 0x000A (bit 5, mask 0x20)
    uint8_t bOverride_MobileBloomMaxLuminanceWithoutExposure : 1; // 0x000A (bit 6, mask 0x40)
    uint8_t bOverride_BloomThreshold : 1; // 0x000A (bit 7, mask 0x80)
    uint8_t bOverride_Bloom1Tint : 1; // 0x000B (bit 0, mask 0x01)
    uint8_t bOverride_Bloom1Size : 1; // 0x000B (bit 1, mask 0x02)
    uint8_t bOverride_Bloom2Size : 1; // 0x000B (bit 2, mask 0x04)
    uint8_t bOverride_Bloom2Tint : 1; // 0x000B (bit 3, mask 0x08)
    uint8_t bOverride_Bloom3Tint : 1; // 0x000B (bit 4, mask 0x10)
    uint8_t bOverride_Bloom3Size : 1; // 0x000B (bit 5, mask 0x20)
    uint8_t bOverride_Bloom4Tint : 1; // 0x000B (bit 6, mask 0x40)
    uint8_t bOverride_Bloom4Size : 1; // 0x000B (bit 7, mask 0x80)
    uint8_t bOverride_Bloom5Tint : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t bOverride_Bloom5Size : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t bOverride_Bloom6Tint : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t bOverride_Bloom6Size : 1; // 0x000C (bit 3, mask 0x08)
    uint8_t bOverride_BloomSizeScale : 1; // 0x000C (bit 4, mask 0x10)
    uint8_t bOverride_MobileBloomTint : 1; // 0x000C (bit 5, mask 0x20)
    uint8_t bOverride_MobileBloomThreshold : 1; // 0x000C (bit 6, mask 0x40)
    uint8_t bOverride_BloomConvolutionTexture : 1; // 0x000C (bit 7, mask 0x80)
    uint8_t bOverride_BloomConvolutionSize : 1; // 0x000D (bit 0, mask 0x01)
    uint8_t bOverride_BloomConvolutionCenterUV : 1; // 0x000D (bit 1, mask 0x02)
    uint8_t bOverride_BloomConvolutionPreFilter : 1; // 0x000D (bit 2, mask 0x04)
    uint8_t bOverride_BloomConvolutionPreFilterMin : 1; // 0x000D (bit 3, mask 0x08)
    uint8_t bOverride_BloomConvolutionPreFilterMax : 1; // 0x000D (bit 4, mask 0x10)
    uint8_t bOverride_BloomConvolutionPreFilterMult : 1; // 0x000D (bit 5, mask 0x20)
    uint8_t bOverride_BloomConvolutionBufferScale : 1; // 0x000D (bit 6, mask 0x40)
    uint8_t bOverride_BloomDirtMaskIntensity : 1; // 0x000D (bit 7, mask 0x80)
    uint8_t bOverride_BloomDirtMaskTint : 1; // 0x000E (bit 0, mask 0x01)
    uint8_t bOverride_BloomDirtMask : 1; // 0x000E (bit 1, mask 0x02)
    uint8_t bOverride_CameraShutterSpeed : 1; // 0x000E (bit 2, mask 0x04)
    uint8_t bOverride_CameraISO : 1; // 0x000E (bit 3, mask 0x08)
    uint8_t bOverride_AutoExposureMethod : 1; // 0x000E (bit 4, mask 0x10)
    uint8_t bOverride_AutoExposureLowPercent : 1; // 0x000E (bit 5, mask 0x20)
    uint8_t bOverride_AutoExposureHighPercent : 1; // 0x000E (bit 6, mask 0x40)
    uint8_t bOverride_AutoExposureMinBrightness : 1; // 0x000E (bit 7, mask 0x80)
    uint8_t bOverride_AutoExposureMaxBrightness : 1; // 0x000F (bit 0, mask 0x01)
    uint8_t bOverride_AutoExposureCalibrationConstant : 1; // 0x000F (bit 1, mask 0x02)
    uint8_t bOverride_AutoExposureSpeedUp : 1; // 0x000F (bit 2, mask 0x04)
    uint8_t bOverride_AutoExposureSpeedDown : 1; // 0x000F (bit 3, mask 0x08)
    uint8_t bOverride_AutoExposureBias : 1; // 0x000F (bit 4, mask 0x10)
    uint8_t bOverride_AutoExposureBiasCurve : 1; // 0x000F (bit 5, mask 0x20)
    uint8_t bOverride_AutoExposureMeterMask : 1; // 0x000F (bit 6, mask 0x40)
    uint8_t bOverride_AutoExposureApplyPhysicalCameraExposure : 1; // 0x000F (bit 7, mask 0x80)
    uint8_t bOverride_HistogramLogMin : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t bOverride_HistogramLogMax : 1; // 0x0010 (bit 1, mask 0x02)
    uint8_t bOverride_LocalExposureHighlightContrastScale : 1; // 0x0010 (bit 2, mask 0x04)
    uint8_t bOverride_LocalExposureShadowContrastScale : 1; // 0x0010 (bit 3, mask 0x08)
    uint8_t bOverride_LocalExposureHighlightContrastCurve : 1; // 0x0010 (bit 4, mask 0x10)
    uint8_t bOverride_LocalExposureShadowContrastCurve : 1; // 0x0010 (bit 5, mask 0x20)
    uint8_t bOverride_LocalExposureHighlightThreshold : 1; // 0x0010 (bit 6, mask 0x40)
    uint8_t bOverride_LocalExposureShadowThreshold : 1; // 0x0010 (bit 7, mask 0x80)
    uint8_t bOverride_LocalExposureDetailStrength : 1; // 0x0011 (bit 0, mask 0x01)
    uint8_t bOverride_LocalExposureBlurredLuminanceBlend : 1; // 0x0011 (bit 1, mask 0x02)
    uint8_t bOverride_LocalExposureBlurredLuminanceKernelSizePercent : 1; // 0x0011 (bit 2, mask 0x04)
    uint8_t bOverride_LocalExposureMiddleGreyBias : 1; // 0x0011 (bit 3, mask 0x08)
    uint8_t bOverride_MiddleGreyBiasCompensation : 1; // 0x0011 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareMethod : 1; // 0x0011 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareIntensity : 1; // 0x0011 (bit 6, mask 0x40)
    uint8_t bOverride_LensFlareTint : 1; // 0x0011 (bit 7, mask 0x80)
    uint8_t bOverride_LensFlareBokehSize : 1; // 0x0012 (bit 0, mask 0x01)
    uint8_t bOverride_LensFlareThreshold : 1; // 0x0012 (bit 1, mask 0x02)
    uint8_t bOverride_LensFlareBokehShape : 1; // 0x0012 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareLineWidth : 1; // 0x0012 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareLineLength : 1; // 0x0012 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareLineIntensity : 1; // 0x0012 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareLineTint : 1; // 0x0012 (bit 6, mask 0x40)
    uint8_t bOverride_LensFlareHalo : 1; // 0x0012 (bit 7, mask 0x80)
    uint8_t bOverride_LensFlareHaloScaleMin : 1; // 0x0013 (bit 0, mask 0x01)
    uint8_t bOverride_LensFlareHaloScaleMax : 1; // 0x0013 (bit 1, mask 0x02)
    uint8_t bOverride_LensFlareTints_1 : 1; // 0x0013 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareLocation_1 : 1; // 0x0013 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareTints_2 : 1; // 0x0013 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareLocation_2 : 1; // 0x0013 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareTints_3 : 1; // 0x0013 (bit 6, mask 0x40)
    uint8_t bOverride_LensFlareLocation_3 : 1; // 0x0013 (bit 7, mask 0x80)
    uint8_t bOverride_LensFlareTints_4 : 1; // 0x0014 (bit 0, mask 0x01)
    uint8_t bOverride_LensFlareLocation_4 : 1; // 0x0014 (bit 1, mask 0x02)
    uint8_t bOverride_LensFlareTints_5 : 1; // 0x0014 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareLocation_5 : 1; // 0x0014 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareTints_6 : 1; // 0x0014 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareTints_7 : 1; // 0x0014 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareTints_8 : 1; // 0x0014 (bit 6, mask 0x40)
    uint8_t bOverride_bUseMobileLensFlare : 1; // 0x0014 (bit 7, mask 0x80)
    uint8_t bOverride_MobileLensFlareIntensity : 1; // 0x0015 (bit 0, mask 0x01)
    uint8_t bOverride_MobileLensFlareTint : 1; // 0x0015 (bit 1, mask 0x02)
    uint8_t bOverride_MobileLensFlareBokehSize : 1; // 0x0015 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareRandomSeed : 1; // 0x0015 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareFlareCount : 1; // 0x0015 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareMinPositionScale : 1; // 0x0015 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareMaxPositionScale : 1; // 0x0015 (bit 6, mask 0x40)
    uint8_t bOverride_MobileLensFlareBokehShape : 1; // 0x0015 (bit 7, mask 0x80)
    uint8_t bOverride_LensFlareIntensity2 : 1; // 0x0016 (bit 0, mask 0x01)
    uint8_t bOverride_LensFlareTint2 : 1; // 0x0016 (bit 1, mask 0x02)
    uint8_t bOverride_LensFlareBokehSize2 : 1; // 0x0016 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareRandomSeed2 : 1; // 0x0016 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareFlareCount2 : 1; // 0x0016 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareMinPositionScale2 : 1; // 0x0016 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareMaxPositionScale2 : 1; // 0x0016 (bit 6, mask 0x40)
    uint8_t bOverride_LensFlareBokehShape2 : 1; // 0x0016 (bit 7, mask 0x80)
    uint8_t bOverride_LensFlareRayTint : 1; // 0x0017 (bit 0, mask 0x01)
    uint8_t bOverride_LensFlareRaySliceCount : 1; // 0x0017 (bit 1, mask 0x02)
    uint8_t bOverride_LensFlareRayThreshold : 1; // 0x0017 (bit 2, mask 0x04)
    uint8_t bOverride_LensFlareRayRandomSeed : 1; // 0x0017 (bit 3, mask 0x08)
    uint8_t bOverride_LensFlareRaySize : 1; // 0x0017 (bit 4, mask 0x10)
    uint8_t bOverride_LensFlareRayWidth : 1; // 0x0017 (bit 5, mask 0x20)
    uint8_t bOverride_LensFlareRayIntensity : 1; // 0x0017 (bit 6, mask 0x40)
    uint8_t bOverride_DynamicGlobalIlluminationMethod : 1; // 0x0017 (bit 7, mask 0x80)
    uint8_t bOverride_ReflectionMethod : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t bOverride_LumenReflectionQuality : 1; // 0x0018 (bit 1, mask 0x02)
    uint8_t bOverride_LumenSceneLightingQuality : 1; // 0x0018 (bit 2, mask 0x04)
    uint8_t bOverride_LumenSceneDetail : 1; // 0x0018 (bit 3, mask 0x08)
    uint8_t bOverride_LumenSceneViewDistance : 1; // 0x0018 (bit 4, mask 0x10)
    uint8_t bOverride_LumenSceneLightingUpdateSpeed : 1; // 0x0018 (bit 5, mask 0x20)
    uint8_t bOverride_LumenFinalGatherQuality : 1; // 0x0018 (bit 6, mask 0x40)
    uint8_t bOverride_LumenFinalGatherLightingUpdateSpeed : 1; // 0x0018 (bit 7, mask 0x80)
    uint8_t bOverride_LumenSSRTAOStepSize : 1; // 0x0019 (bit 0, mask 0x01)
    uint8_t bOverride_LumenSSRTAOFoliageStepSize : 1; // 0x0019 (bit 1, mask 0x02)
    uint8_t bOverride_LumenSSRTAONoiseStep : 1; // 0x0019 (bit 2, mask 0x04)
    uint8_t bOverride_LumenSSRTAOBentNormalThreshold : 1; // 0x0019 (bit 3, mask 0x08)
    uint8_t bOverride_LumenSSRTAOThreshold : 1; // 0x0019 (bit 4, mask 0x10)
    uint8_t bOverride_LumenSSRTAOTwoSidedFoliageThreshold : 1; // 0x0019 (bit 5, mask 0x20)
    uint8_t bOverride_LumenFinalGatherScreenTraces : 1; // 0x0019 (bit 6, mask 0x40)
    uint8_t bOverride_LumenMaxTraceDistance : 1; // 0x0019 (bit 7, mask 0x80)
    uint8_t bOverride_LumenDiffuseColorBoost : 1; // 0x001A (bit 0, mask 0x01)
    uint8_t bOverride_LumenSkylightLeaking : 1; // 0x001A (bit 1, mask 0x02)
    uint8_t bOverride_LumenFullSkylightLeakingDistance : 1; // 0x001A (bit 2, mask 0x04)
    uint8_t bOverride_LumenRayLightingMode : 1; // 0x001A (bit 3, mask 0x08)
    uint8_t bOverride_LumenReflectionsScreenTraces : 1; // 0x001A (bit 4, mask 0x10)
    uint8_t bOverride_LumenFrontLayerTranslucencyReflections : 1; // 0x001A (bit 5, mask 0x20)
    uint8_t bOverride_LumenMaxRoughnessToTraceReflections : 1; // 0x001A (bit 6, mask 0x40)
    uint8_t bOverride_LumenMaxReflectionBounces : 1; // 0x001A (bit 7, mask 0x80)
    uint8_t bOverride_LumenMaxRefractionBounces : 1; // 0x001B (bit 0, mask 0x01)
    uint8_t bOverride_LumenSurfaceCacheResolution : 1; // 0x001B (bit 1, mask 0x02)
    uint8_t bOverride_VignetteIntensity : 1; // 0x001B (bit 2, mask 0x04)
    uint8_t bOverride_GrainIntensity : 1; // 0x001B (bit 3, mask 0x08)
    uint8_t bOverride_GrainJitter : 1; // 0x001B (bit 4, mask 0x10)
    uint8_t bOverride_AmbientOcclusionIntensity : 1; // 0x001B (bit 5, mask 0x20)
    uint8_t bOverride_AmbientOcclusionStaticFraction : 1; // 0x001B (bit 6, mask 0x40)
    uint8_t bOverride_AmbientOcclusionRadius : 1; // 0x001B (bit 7, mask 0x80)
    uint8_t bOverride_AmbientOcclusionFadeDistance : 1; // 0x001C (bit 0, mask 0x01)
    uint8_t bOverride_AmbientOcclusionFadeRadius : 1; // 0x001C (bit 1, mask 0x02)
    uint8_t bOverride_AmbientOcclusionDistance : 1; // 0x001C (bit 2, mask 0x04)
    uint8_t bOverride_AmbientOcclusionRadiusInWS : 1; // 0x001C (bit 3, mask 0x08)
    uint8_t bOverride_AmbientOcclusionPower : 1; // 0x001C (bit 4, mask 0x10)
    uint8_t bOverride_AmbientOcclusionBias : 1; // 0x001C (bit 5, mask 0x20)
    uint8_t bOverride_AmbientOcclusionQuality : 1; // 0x001C (bit 6, mask 0x40)
    uint8_t bOverride_AmbientOcclusionMipBlend : 1; // 0x001C (bit 7, mask 0x80)
    uint8_t bOverride_AmbientOcclusionMipScale : 1; // 0x001D (bit 0, mask 0x01)
    uint8_t bOverride_AmbientOcclusionMipThreshold : 1; // 0x001D (bit 1, mask 0x02)
    uint8_t bOverride_AmbientOcclusionTemporalBlendWeight : 1; // 0x001D (bit 2, mask 0x04)
    uint8_t bOverride_SSRTAOThreshold : 1; // 0x001D (bit 3, mask 0x08)
    uint8_t bOverride_SSRTAOTwoSidedFoliageThreshold : 1; // 0x001D (bit 4, mask 0x10)
    uint8_t bOverride_SSRTAOBentNormalThreshold : 1; // 0x001D (bit 5, mask 0x20)
    uint8_t bOverride_SSRTAONoiseStep : 1; // 0x001D (bit 6, mask 0x40)
    uint8_t bOverride_SSRTAOStepSize : 1; // 0x001D (bit 7, mask 0x80)
    uint8_t bOverride_SSRTAOFirstPersonStepSize : 1; // 0x001E (bit 0, mask 0x01)
    uint8_t bOverride_SSRTAOFoliageStepSize : 1; // 0x001E (bit 1, mask 0x02)
    uint8_t bOverride_SSRTAOFoliageNormalAdjust : 1; // 0x001E (bit 2, mask 0x04)
    uint8_t bOverride_SSRTAODenoiseTemporalBlendWeight : 1; // 0x001E (bit 3, mask 0x08)
    uint8_t bOverride_SSRTAODenoiseTemporalMomentBlendWeight : 1; // 0x001E (bit 4, mask 0x10)
    uint8_t bOverride_SSRTAODenoiseTemporalNormalTolerance : 1; // 0x001E (bit 5, mask 0x20)
    uint8_t bOverride_SSRTAODenoiseTemporalDepthTolerance : 1; // 0x001E (bit 6, mask 0x40)
    uint8_t bOverride_SSRTAODenoiseTemporalHistoryLength : 1; // 0x001E (bit 7, mask 0x80)
    uint8_t bOverride_SSRTAODenoiseSpatialAOSigma : 1; // 0x001F (bit 0, mask 0x01)
    uint8_t bOverride_SSRTAODenoiseSpatialDepthSigma : 1; // 0x001F (bit 1, mask 0x02)
    uint8_t bOverride_SSRTAODenoiseSpatialNormalSigma : 1; // 0x001F (bit 2, mask 0x04)
    uint8_t bOverride_SSRTAODenoiseATrousIteration : 1; // 0x001F (bit 3, mask 0x08)
    uint8_t bOverride_SSRTAODenoiseATrousCopyIterationIndex : 1; // 0x001F (bit 4, mask 0x10)
    uint8_t bOverride_SSRTAODenoiseATrousIterationStartKernelStep : 1; // 0x001F (bit 5, mask 0x20)
    uint8_t bOverride_SSRTAODenoiseATrousAOSigma : 1; // 0x001F (bit 6, mask 0x40)
    uint8_t bOverride_SSRTAODenoiseATrousDepthSigma : 1; // 0x001F (bit 7, mask 0x80)
    uint8_t bOverride_SSRTAODenoiseATrousDepthWeightCutoff : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t bOverride_SSRTAODenoiseATrousNormalSigma : 1; // 0x0020 (bit 1, mask 0x02)
    uint8_t bOverride_SSRTAODenoiseATrousMinVarianceToDenoise : 1; // 0x0020 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingAO : 1; // 0x0020 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingAOSamplesPerPixel : 1; // 0x0020 (bit 4, mask 0x10)
    uint8_t bOverride_LPVIntensity : 1; // 0x0020 (bit 5, mask 0x20)
    uint8_t bOverride_LPVDirectionalOcclusionIntensity : 1; // 0x0020 (bit 6, mask 0x40)
    uint8_t bOverride_LPVDirectionalOcclusionRadius : 1; // 0x0020 (bit 7, mask 0x80)
    uint8_t bOverride_LPVDiffuseOcclusionExponent : 1; // 0x0021 (bit 0, mask 0x01)
    uint8_t bOverride_LPVSpecularOcclusionExponent : 1; // 0x0021 (bit 1, mask 0x02)
    uint8_t bOverride_LPVDiffuseOcclusionIntensity : 1; // 0x0021 (bit 2, mask 0x04)
    uint8_t bOverride_LPVSpecularOcclusionIntensity : 1; // 0x0021 (bit 3, mask 0x08)
    uint8_t bOverride_LPVSize : 1; // 0x0021 (bit 4, mask 0x10)
    uint8_t bOverride_LPVSecondaryOcclusionIntensity : 1; // 0x0021 (bit 5, mask 0x20)
    uint8_t bOverride_LPVSecondaryBounceIntensity : 1; // 0x0021 (bit 6, mask 0x40)
    uint8_t bOverride_LPVGeometryVolumeBias : 1; // 0x0021 (bit 7, mask 0x80)
    uint8_t bOverride_LPVVplInjectionBias : 1; // 0x0022 (bit 0, mask 0x01)
    uint8_t bOverride_LPVEmissiveInjectionIntensity : 1; // 0x0022 (bit 1, mask 0x02)
    uint8_t bOverride_LPVFadeRange : 1; // 0x0022 (bit 2, mask 0x04)
    uint8_t bOverride_LPVDirectionalOcclusionFadeRange : 1; // 0x0022 (bit 3, mask 0x08)
    uint8_t bOverride_IndirectLightingColor : 1; // 0x0022 (bit 4, mask 0x10)
    uint8_t bOverride_IndirectLightingIntensity : 1; // 0x0022 (bit 5, mask 0x20)
    uint8_t bOverride_ColorGradingIntensity : 1; // 0x0022 (bit 6, mask 0x40)
    uint8_t bOverride_ColorGradingLUT : 1; // 0x0022 (bit 7, mask 0x80)
    uint8_t bOverride_UseACEScc : 1; // 0x0023 (bit 0, mask 0x01)
    uint8_t bOverride_PCHighPrecisionLMT : 1; // 0x0023 (bit 1, mask 0x02)
    uint8_t bOverride_LMT_LUTIntensity : 1; // 0x0023 (bit 2, mask 0x04)
    uint8_t bOverride_LMT_LUT : 1; // 0x0023 (bit 3, mask 0x08)
    uint8_t bOverride_OutputDeviceRec709 : 1; // 0x0023 (bit 4, mask 0x10)
    uint8_t bOverride_DepthOfFieldFocalDistance : 1; // 0x0023 (bit 5, mask 0x20)
    uint8_t bOverride_MobileDepthOfFieldFocalDistance : 1; // 0x0023 (bit 6, mask 0x40)
    uint8_t bOverride_DepthOfFieldFstop : 1; // 0x0023 (bit 7, mask 0x80)
    uint8_t bOverride_DepthOfFieldMinFstop : 1; // 0x0024 (bit 0, mask 0x01)
    uint8_t bOverride_DepthOfFieldBladeCount : 1; // 0x0024 (bit 1, mask 0x02)
    uint8_t bOverride_DepthOfFieldSensorWidth : 1; // 0x0024 (bit 2, mask 0x04)
    uint8_t bOverride_DepthOfFieldSqueezeFactor : 1; // 0x0024 (bit 3, mask 0x08)
    uint8_t bOverride_DepthOfFieldDepthBlurRadius : 1; // 0x0024 (bit 4, mask 0x10)
    uint8_t bOverride_DepthOfFieldDepthBlurAmount : 1; // 0x0024 (bit 5, mask 0x20)
    uint8_t bOverride_DepthOfFieldFocalRegion : 1; // 0x0024 (bit 6, mask 0x40)
    uint8_t bOverride_DepthOfFieldNearTransitionRegion : 1; // 0x0024 (bit 7, mask 0x80)
    uint8_t bOverride_DepthOfFieldFarTransitionRegion : 1; // 0x0025 (bit 0, mask 0x01)
    uint8_t bOverride_DepthOfFieldScale : 1; // 0x0025 (bit 1, mask 0x02)
    uint8_t bOverride_DepthOfFieldNearBlurSize : 1; // 0x0025 (bit 2, mask 0x04)
    uint8_t bOverride_DepthOfFieldFarBlurSize : 1; // 0x0025 (bit 3, mask 0x08)
    uint8_t bOverride_MobileHQGaussian : 1; // 0x0025 (bit 4, mask 0x10)
    uint8_t bOverride_MobileDefaultUEHQGaussian : 1; // 0x0025 (bit 5, mask 0x20)
    uint8_t bOverride_MobileRadialBlur : 1; // 0x0025 (bit 6, mask 0x40)
    uint8_t bOverride_MobileGhostEffect : 1; // 0x0025 (bit 7, mask 0x80)
    uint8_t bOverride_DepthOfFieldOcclusion : 1; // 0x0026 (bit 0, mask 0x01)
    uint8_t bOverride_DepthOfFieldSkyFocusDistance : 1; // 0x0026 (bit 1, mask 0x02)
    uint8_t bOverride_DepthOfFieldVignetteSize : 1; // 0x0026 (bit 2, mask 0x04)
    uint8_t bOverride_MotionBlurAmount : 1; // 0x0026 (bit 3, mask 0x08)
    uint8_t bOverride_MotionBlurMax : 1; // 0x0026 (bit 4, mask 0x10)
    uint8_t bOverride_MotionBlurTargetFPS : 1; // 0x0026 (bit 5, mask 0x20)
    uint8_t bOverride_MotionBlurPerObjectSize : 1; // 0x0026 (bit 6, mask 0x40)
    uint8_t bOverride_EnableMobileMotionBlur : 1; // 0x0026 (bit 7, mask 0x80)
    uint8_t bOverride_MobileMotionBlurMaxSampleCount : 1; // 0x0027 (bit 0, mask 0x01)
    uint8_t bOverride_MobileMotionBlurVelocityScale : 1; // 0x0027 (bit 1, mask 0x02)
    uint8_t bOverride_MobileMotionBlurMaxVelocity : 1; // 0x0027 (bit 2, mask 0x04)
    uint8_t bOverride_MobileMotionBlurUseAABBMask : 1; // 0x0027 (bit 3, mask 0x08)
    uint8_t bOverride_MobileMotionBlurDepthMask : 1; // 0x0027 (bit 4, mask 0x10)
    uint8_t bOverride_MobileMotionBlurDepthMaskTransition : 1; // 0x0027 (bit 5, mask 0x20)
    uint8_t bOverride_MobileMotionBlurAABBMaskCenter : 1; // 0x0027 (bit 6, mask 0x40)
    uint8_t bOverride_MobileMotionBlurAABBMaskExtent : 1; // 0x0027 (bit 7, mask 0x80)
    uint8_t bOverride_MobileMotionBlurAABBMaskTransition : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t bOverride_MobileMotionBlurDisplayIntensity : 1; // 0x0028 (bit 1, mask 0x02)
    uint8_t bOverride_MobileMotionBlurUseVSVelocity : 1; // 0x0028 (bit 2, mask 0x04)
    uint8_t bOverride_MobileMotionBlurDownSampleFactor : 1; // 0x0028 (bit 3, mask 0x08)
    uint8_t bOverride_MobileMotionBlurAssumedDepth : 1; // 0x0028 (bit 4, mask 0x10)
    uint8_t bOverride_ScreenPercentage : 1; // 0x0028 (bit 5, mask 0x20)
    uint8_t bOverride_ScreenSpaceReflectionIntensity : 1; // 0x0028 (bit 6, mask 0x40)
    uint8_t bOverride_ScreenSpaceReflectionQuality : 1; // 0x0028 (bit 7, mask 0x80)
    uint8_t bOverride_ScreenSpaceReflectionMaxRoughness : 1; // 0x0029 (bit 0, mask 0x01)
    uint8_t bOverride_ScreenSpaceReflectionRoughnessScale : 1; // 0x0029 (bit 1, mask 0x02)
    uint8_t bOverride_ScreenRainDropBlurStrength : 1; // 0x0029 (bit 2, mask 0x04)
    uint8_t bOverride_ScreenRainDropBlurCullRadius : 1; // 0x0029 (bit 3, mask 0x08)
    uint8_t bOverride_ScreenRainDropBlurStaticSplit : 1; // 0x0029 (bit 4, mask 0x10)
    uint8_t bOverride_ScreenRainDropBlurStaticDropDensity : 1; // 0x0029 (bit 5, mask 0x20)
    uint8_t bOverride_ScreenRainDropBlurDynamicXSplit : 1; // 0x0029 (bit 6, mask 0x40)
    uint8_t bOverride_ScreenRainDropBlurDynamicYSplit : 1; // 0x0029 (bit 7, mask 0x80)
    uint8_t bOverride_ScreenRainDropBlurDynamicDropDensity : 1; // 0x002A (bit 0, mask 0x01)
    uint8_t bOverride_ScreenRainDropBlurTest : 1; // 0x002A (bit 1, mask 0x02)
    uint8_t bOverride_ReflectionsType : 1; // 0x002A (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingReflectionsMaxRoughness : 1; // 0x002A (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingReflectionsMaxBounces : 1; // 0x002A (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingReflectionsSamplesPerPixel : 1; // 0x002A (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingReflectionsShadows : 1; // 0x002A (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingReflectionsTranslucency : 1; // 0x002A (bit 7, mask 0x80)
    uint8_t bOverride_TranslucencyType : 1; // 0x002B (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingTranslucencyMaxRoughness : 1; // 0x002B (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingTranslucencyMinReflectionThroughput : 1; // 0x002B (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingTranslucencyMinRefractionThroughput : 1; // 0x002B (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingTranslucencyEnableAbsorption : 1; // 0x002B (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingTranslucencyRefractionRays : 1; // 0x002B (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingTranslucencySamplesPerPixel : 1; // 0x002B (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingTranslucencyShadows : 1; // 0x002B (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingTranslucencyRefraction : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingGI : 1; // 0x002C (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingGIMaxBounces : 1; // 0x002C (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingGISamplesPerPixel : 1; // 0x002C (bit 3, mask 0x08)
    uint8_t bOverride_GIDenoiseApplyAO : 1; // 0x002C (bit 4, mask 0x10)
    uint8_t bOverride_GIDenoiseEnableTemporal : 1; // 0x002C (bit 5, mask 0x20)
    uint8_t bOverride_GIDenoiseTemporalBlendWeight : 1; // 0x002C (bit 6, mask 0x40)
    uint8_t bOverride_GIDenoiseTemporalMomentBlendWeight : 1; // 0x002C (bit 7, mask 0x80)
    uint8_t bOverride_GIDenoiseTemporalNormalTolerance : 1; // 0x002D (bit 0, mask 0x01)
    uint8_t bOverride_GIDenoiseTemporalDepthTolerance : 1; // 0x002D (bit 1, mask 0x02)
    uint8_t bOverride_GIDenoiseColorClamp : 1; // 0x002D (bit 2, mask 0x04)
    uint8_t bOverride_GIDenoiseHistoryLength : 1; // 0x002D (bit 3, mask 0x08)
    uint8_t bOverride_GIDenoiseEnableATrous : 1; // 0x002D (bit 4, mask 0x10)
    uint8_t bOverride_GIDenoiseATrousIteration : 1; // 0x002D (bit 5, mask 0x20)
    uint8_t bOverride_GIDenoiseATrousCopyIteration : 1; // 0x002D (bit 6, mask 0x40)
    uint8_t bOverride_GIDenoiseATrousSampleDepthAsNormal : 1; // 0x002D (bit 7, mask 0x80)
    uint8_t bOverride_GIDenoiseATrousFilterWidth : 1; // 0x002E (bit 0, mask 0x01)
    uint8_t bOverride_GIDenoiseATrousVarianceGain : 1; // 0x002E (bit 1, mask 0x02)
    uint8_t bOverride_GIDenoiseATrousNormalTolerance : 1; // 0x002E (bit 2, mask 0x04)
    uint8_t bOverride_GIDenoiseATrousDepthTolerance : 1; // 0x002E (bit 3, mask 0x08)
    uint8_t bOverride_GIDenoiseATrousAOTolerance : 1; // 0x002E (bit 4, mask 0x10)
    uint8_t bOverride_GIDenoiseSpatialFilterType : 1; // 0x002E (bit 5, mask 0x20)
    uint8_t bOverride_GIDenoiseType : 1; // 0x002E (bit 6, mask 0x40)
    uint8_t bOverride_GIDenoiseDebugType : 1; // 0x002E (bit 7, mask 0x80)
    uint8_t bOverride_PathTracingMaxBounces : 1; // 0x002F (bit 0, mask 0x01)
    uint8_t bOverride_PathTracingSamplesPerPixel : 1; // 0x002F (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingCausticsEnable : 1; // 0x002F (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingCausticsResolution : 1; // 0x002F (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingCausticsIntensity : 1; // 0x002F (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingCausticsMaxIntensity : 1; // 0x002F (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingCausticsMaxTraceDepth : 1; // 0x002F (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingCausticsFinalCullColorThreshold : 1; // 0x002F (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingCausticsMidCullColorThreshold : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingCausticsTranslucentReflectionMode : 1; // 0x0030 (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingCausticsMaxScreenRadius : 1; // 0x0030 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingCausticsBufferScale : 1; // 0x0030 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingCausticsScatterDepthTolerance : 1; // 0x0030 (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingCausticsSplatSize : 1; // 0x0030 (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingCausticsEnableDispersion : 1; // 0x0030 (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingCausticsDispersionSamples : 1; // 0x0030 (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingCausticsAdaptivePhotonSize : 1; // 0x0031 (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingCausticsAdaptiveVarianceGain : 1; // 0x0031 (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingCausticsAdaptiveSmooth : 1; // 0x0031 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingCausticsAdaptiveMaxSample : 1; // 0x0031 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingCausticsAdaptiveUpdateSpeed : 1; // 0x0031 (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingCausticsEnableTemporalFilter : 1; // 0x0031 (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingCausticsJitter : 1; // 0x0031 (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingCausticsTemporalStrength : 1; // 0x0031 (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingCausticsTemporalColorTolerance : 1; // 0x0032 (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingCausticsDebugLightData : 1; // 0x0032 (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingCausticsDebugScreenData : 1; // 0x0032 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingCausticsDebugMaxPixelValue : 1; // 0x0032 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingCausticsDebugMapScale : 1; // 0x0032 (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingCausticsDebugMaxPhotonCount : 1; // 0x0032 (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingCausticsDebugMip : 1; // 0x0032 (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingWaterCausticsType : 1; // 0x0032 (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingWaterCausticsBufferScale : 1; // 0x0033 (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingWaterCausticsFollowCamera : 1; // 0x0033 (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingWaterCausticsLookAt : 1; // 0x0033 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingWaterCausticsRange : 1; // 0x0033 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingWaterCausticsColor : 1; // 0x0033 (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingWaterCausticsNumDenoisePasses : 1; // 0x0033 (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingWaterCausticsDispersionIntensity : 1; // 0x0033 (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingWaterCausticsDispersionOffset : 1; // 0x0033 (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingWaterCausticsReflectiveIntensity : 1; // 0x0034 (bit 0, mask 0x01)
    uint8_t bOverride_RayTracingWaterCausticsReflectedRayTMax : 1; // 0x0034 (bit 1, mask 0x02)
    uint8_t bOverride_RayTracingWaterCausticsReflectedRayTMin : 1; // 0x0034 (bit 2, mask 0x04)
    uint8_t bOverride_RayTracingWaterCausticsRefractiveIntensity : 1; // 0x0034 (bit 3, mask 0x08)
    uint8_t bOverride_RayTracingWaterCausticsRefractedRayTMax : 1; // 0x0034 (bit 4, mask 0x10)
    uint8_t bOverride_RayTracingWaterCausticsRefractedRayTMin : 1; // 0x0034 (bit 5, mask 0x20)
    uint8_t bOverride_RayTracingWaterCausticsFresnelBaseReflectFraction : 1; // 0x0034 (bit 6, mask 0x40)
    uint8_t bOverride_RayTracingWaterCausticsReflectBackFaceCullingThreshold : 1; // 0x0034 (bit 7, mask 0x80)
    uint8_t bOverride_RayTracingWaterCausticsRefractBackFaceCullingThreshold : 1; // 0x0035 (bit 0, mask 0x01)
    TEnumAsByte<EAutoExposureMethod> AutoExposureMethod; // 0x0036(0x0001)
    uint8_t bMobileHQGaussian : 1; // 0x0037 (bit 0, mask 0x01)
    uint8_t bMobileDefaultUEHQGaussian : 1; // 0x0037 (bit 1, mask 0x02)
    TEnumAsByte<EBloomMethod> BloomMethod; // 0x0038(0x0001)
    TEnumAsByte<EPPBlurMethod> PPBlurMethod; // 0x0039(0x0001)
    TEnumAsByte<EPPEdgeDetectMethod> PPEdgeDetectMethod; // 0x003A(0x0001)
    uint8_t bMobileRadialBlur : 1; // 0x003B (bit 0, mask 0x01)
    float mobileradialtint; // 0x003C(0x0004)
    float mobileradialstrength; // 0x0040(0x0004)
    FVector2D mobileradialcenter; // 0x0044(0x0008)
    FVector2D mobileghostspeed; // 0x004C(0x0008)
    float mobileghostblurtint; // 0x0054(0x0004)
    uint8_t bMobileGhostEffect : 1; // 0x0058 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0059(0x0003)
    float WhiteTemp; // 0x005C(0x0004)
    float WhiteTint; // 0x0060(0x0004)
    uint8_t Pad_01[0xC]; // 0x0064(0x000C)
    FVector4 ColorSaturation; // 0x0070(0x0010)
    FVector4 ColorContrast; // 0x0080(0x0010)
    FVector4 ColorGamma; // 0x0090(0x0010)
    FVector4 ColorGain; // 0x00A0(0x0010)
    FVector4 ColorOffset; // 0x00B0(0x0010)
    FVector4 ColorSaturationShadows; // 0x00C0(0x0010)
    FVector4 ColorContrastShadows; // 0x00D0(0x0010)
    FVector4 ColorGammaShadows; // 0x00E0(0x0010)
    FVector4 ColorGainShadows; // 0x00F0(0x0010)
    FVector4 ColorOffsetShadows; // 0x0100(0x0010)
    FVector4 ColorSaturationMidtones; // 0x0110(0x0010)
    FVector4 ColorContrastMidtones; // 0x0120(0x0010)
    FVector4 ColorGammaMidtones; // 0x0130(0x0010)
    FVector4 ColorGainMidtones; // 0x0140(0x0010)
    FVector4 ColorOffsetMidtones; // 0x0150(0x0010)
    FVector4 ColorSaturationHighlights; // 0x0160(0x0010)
    FVector4 ColorContrastHighlights; // 0x0170(0x0010)
    FVector4 ColorGammaHighlights; // 0x0180(0x0010)
    FVector4 ColorGainHighlights; // 0x0190(0x0010)
    FVector4 ColorOffsetHighlights; // 0x01A0(0x0010)
    float ColorCorrectionHighlightsMin; // 0x01B0(0x0004)
    float ColorCorrectionShadowsMax; // 0x01B4(0x0004)
    float BlueCorrection; // 0x01B8(0x0004)
    float DarknessCorrection; // 0x01BC(0x0004)
    float ExpandGamut; // 0x01C0(0x0004)
    float FilmSlope; // 0x01C4(0x0004)
    float FilmToe; // 0x01C8(0x0004)
    float FilmShoulder; // 0x01CC(0x0004)
    float FilmBlackClip; // 0x01D0(0x0004)
    float FilmWhiteClip; // 0x01D4(0x0004)
    bool CameraLUTEnable; // 0x01D8(0x0001)
    uint8_t Pad_02[0x7]; // 0x01D9(0x0007)
    UVolumeTexture* CameraLUT; // 0x01E0(0x0008)
    float Mobile_ACES_A; // 0x01E8(0x0004)
    float Mobile_ACES_B; // 0x01EC(0x0004)
    float Mobile_ACES_C; // 0x01F0(0x0004)
    float Mobile_ACES_D; // 0x01F4(0x0004)
    float Mobile_ACES_E; // 0x01F8(0x0004)
    float Mobile_LDR_ACES_A; // 0x01FC(0x0004)
    float Mobile_LDR_ACES_B; // 0x0200(0x0004)
    float Mobile_LDR_ACES_C; // 0x0204(0x0004)
    float Mobile_LDR_ACES_D; // 0x0208(0x0004)
    float Mobile_LDR_ACES_E; // 0x020C(0x0004)
    FLinearColor Mobile_CG_MasterTint; // 0x0210(0x0010)
    float Mobile_CG_MasterSaturation; // 0x0220(0x0004)
    float Mobile_CG_Exposure; // 0x0224(0x0004)
    float Mobile_CG_HdrScale; // 0x0228(0x0004)
    FLinearColor Mobile_CG_Tint_K0; // 0x022C(0x0010)
    float Mobile_CG_Saturation_K0; // 0x023C(0x0004)
    float Mobile_CG_Exposure_K0; // 0x0240(0x0004)
    FLinearColor Mobile_CG_Tint_K1; // 0x0244(0x0010)
    float Mobile_CG_Saturation_K1; // 0x0254(0x0004)
    float Mobile_CG_Exposure_K1; // 0x0258(0x0004)
    FLinearColor Mobile_CG_Tint_K2; // 0x025C(0x0010)
    float Mobile_CG_Saturation_K2; // 0x026C(0x0004)
    float Mobile_CG_Exposure_K2; // 0x0270(0x0004)
    uint8_t Pad_03[0x4]; // 0x0274(0x0004)
    UTexture* MobileColorGradingLUT; // 0x0278(0x0008)
    float MobileColorGradingLUTWeight; // 0x0280(0x0004)
    FLinearColor FilmWhitePoint; // 0x0284(0x0010)
    FLinearColor FilmShadowTint; // 0x0294(0x0010)
    float FilmShadowTintBlend; // 0x02A4(0x0004)
    float FilmShadowTintAmount; // 0x02A8(0x0004)
    float FilmSaturation; // 0x02AC(0x0004)
    FLinearColor FilmChannelMixerRed; // 0x02B0(0x0010)
    FLinearColor FilmChannelMixerGreen; // 0x02C0(0x0010)
    FLinearColor FilmChannelMixerBlue; // 0x02D0(0x0010)
    float FilmContrast; // 0x02E0(0x0004)
    float FilmToeAmount; // 0x02E4(0x0004)
    float FilmHealAmount; // 0x02E8(0x0004)
    float FilmDynamicRange; // 0x02EC(0x0004)
    FLinearColor SceneColorTint; // 0x02F0(0x0010)
    float SceneFringeIntensity; // 0x0300(0x0004)
    float ChromaticAberrationStartOffset; // 0x0304(0x0004)
    float ChromaticAberrationSCaleR; // 0x0308(0x0004)
    float ChromaticAberrationSCaleG; // 0x030C(0x0004)
    float BloomIntensity; // 0x0310(0x0004)
    float BloomMaxLuminance; // 0x0314(0x0004)
    float BloomMaxLuminanceWithoutExposure; // 0x0318(0x0004)
    uint8_t BloomMaxLuminanceWithoutExposureEnabled : 1; // 0x031C (bit 0, mask 0x01)
    uint8_t Pad_04[0x3]; // 0x031D(0x0003)
    float MobileBloomMaxLuminance; // 0x0320(0x0004)
    float MobileBloomMaxLuminanceWithoutExposure; // 0x0324(0x0004)
    float BloomThreshold; // 0x0328(0x0004)
    float BloomSizeScale; // 0x032C(0x0004)
    float Bloom1Size; // 0x0330(0x0004)
    float Bloom2Size; // 0x0334(0x0004)
    float Bloom3Size; // 0x0338(0x0004)
    float Bloom4Size; // 0x033C(0x0004)
    float Bloom5Size; // 0x0340(0x0004)
    float Bloom6Size; // 0x0344(0x0004)
    FLinearColor Bloom1Tint; // 0x0348(0x0010)
    FLinearColor Bloom2Tint; // 0x0358(0x0010)
    FLinearColor Bloom3Tint; // 0x0368(0x0010)
    FLinearColor Bloom4Tint; // 0x0378(0x0010)
    FLinearColor Bloom5Tint; // 0x0388(0x0010)
    FLinearColor Bloom6Tint; // 0x0398(0x0010)
    FLinearColor MobileBloomTint; // 0x03A8(0x0010)
    float MobileBloomThreshold; // 0x03B8(0x0004)
    float BloomConvolutionSize; // 0x03BC(0x0004)
    UTexture2D* BloomConvolutionTexture; // 0x03C0(0x0008)
    FVector2D BloomConvolutionCenterUV; // 0x03C8(0x0008)
    float BloomConvolutionPreFilterMin; // 0x03D0(0x0004)
    float BloomConvolutionPreFilterMax; // 0x03D4(0x0004)
    float BloomConvolutionPreFilterMult; // 0x03D8(0x0004)
    float BloomConvolutionBufferScale; // 0x03DC(0x0004)
    UTexture* BloomDirtMask; // 0x03E0(0x0008)
    float BloomDirtMaskIntensity; // 0x03E8(0x0004)
    FLinearColor BloomDirtMaskTint; // 0x03EC(0x0010)
    FLinearColor AmbientCubemapTint; // 0x03FC(0x0010)
    float AmbientCubemapIntensity; // 0x040C(0x0004)
    UTextureCube* AmbientCubemap; // 0x0410(0x0008)
    float CameraShutterSpeed; // 0x0418(0x0004)
    float CameraISO; // 0x041C(0x0004)
    float DepthOfFieldFstop; // 0x0420(0x0004)
    float DepthOfFieldMinFstop; // 0x0424(0x0004)
    int32_t DepthOfFieldBladeCount; // 0x0428(0x0004)
    float AutoExposureBias; // 0x042C(0x0004)
    float AutoExposureBiasBackup; // 0x0430(0x0004)
    uint8_t bOverride_AutoExposureBiasBackup : 1; // 0x0434 (bit 0, mask 0x01)
    uint8_t AutoExposureApplyPhysicalCameraExposure : 1; // 0x0434 (bit 1, mask 0x02)
    uint8_t Pad_05[0x3]; // 0x0435(0x0003)
    UCurveFloat* AutoExposureBiasCurve; // 0x0438(0x0008)
    UTexture* AutoExposureMeterMask; // 0x0440(0x0008)
    float AutoExposureLowPercent; // 0x0448(0x0004)
    float AutoExposureHighPercent; // 0x044C(0x0004)
    float AutoExposureMinBrightness; // 0x0450(0x0004)
    float AutoExposureMaxBrightness; // 0x0454(0x0004)
    float AutoExposureSpeedUp; // 0x0458(0x0004)
    float AutoExposureSpeedDown; // 0x045C(0x0004)
    float HistogramLogMin; // 0x0460(0x0004)
    float HistogramLogMax; // 0x0464(0x0004)
    float AutoExposureCalibrationConstant; // 0x0468(0x0004)
    float LocalExposureHighlightContrastScale; // 0x046C(0x0004)
    float LocalExposureShadowContrastScale; // 0x0470(0x0004)
    uint8_t Pad_06[0x4]; // 0x0474(0x0004)
    UCurveFloat* LocalExposureHighlightContrastCurve; // 0x0478(0x0008)
    UCurveFloat* LocalExposureShadowContrastCurve; // 0x0480(0x0008)
    float LocalExposureHighlightThreshold; // 0x0488(0x0004)
    float LocalExposureShadowThreshold; // 0x048C(0x0004)
    float LocalExposureDetailStrength; // 0x0490(0x0004)
    float LocalExposureBlurredLuminanceBlend; // 0x0494(0x0004)
    float LocalExposureBlurredLuminanceKernelSizePercent; // 0x0498(0x0004)
    float LocalExposureMiddleGreyBias; // 0x049C(0x0004)
    uint8_t MiddleGreyBiasCompensation : 1; // 0x04A0 (bit 0, mask 0x01)
    uint8_t Pad_07[0x3]; // 0x04A1(0x0003)
    int32_t BlurRadius; // 0x04A4(0x0004)
    TEnumAsByte<ELensFlareMethod> LensFlareMethod; // 0x04A8(0x0001)
    uint8_t Pad_08[0x3]; // 0x04A9(0x0003)
    float LensFlareIntensity; // 0x04AC(0x0004)
    FLinearColor LensFlareTint; // 0x04B0(0x0010)
    float LensFlareBokehSize; // 0x04C0(0x0004)
    float LensFlareThreshold; // 0x04C4(0x0004)
    UTexture* LensFlareBokehShape; // 0x04C8(0x0008)
    float LensFlareLineWidth; // 0x04D0(0x0004)
    float LensFlareLineLength; // 0x04D4(0x0004)
    float LensFlareLineIntensity; // 0x04D8(0x0004)
    FLinearColor LensFlareLineTint; // 0x04DC(0x0010)
    uint8_t Pad_09[0x4]; // 0x04EC(0x0004)
    UTexture* LensFlareHalo; // 0x04F0(0x0008)
    float LensFlareHaloScaleMin; // 0x04F8(0x0004)
    float LensFlareHaloScaleMax; // 0x04FC(0x0004)
    FLinearColor LensFlareTints_1; // 0x0500(0x0010)
    float LensFlareLocation_1; // 0x0510(0x0004)
    FLinearColor LensFlareTints_2; // 0x0514(0x0010)
    float LensFlareLocation_2; // 0x0524(0x0004)
    FLinearColor LensFlareTints_3; // 0x0528(0x0010)
    float LensFlareLocation_3; // 0x0538(0x0004)
    FLinearColor LensFlareTints_4; // 0x053C(0x0010)
    float LensFlareLocation_4; // 0x054C(0x0004)
    FLinearColor LensFlareTints_5; // 0x0550(0x0010)
    float LensFlareLocation_5; // 0x0560(0x0004)
    FLinearColor LensFlareTints_6; // 0x0564(0x0010)
    FLinearColor LensFlareTints_7; // 0x0574(0x0010)
    FLinearColor LensFlareTints_8; // 0x0584(0x0010)
    uint8_t bUseMobileLensFlare : 1; // 0x0594 (bit 0, mask 0x01)
    uint8_t Pad_0A[0x3]; // 0x0595(0x0003)
    float MobileLensFlareIntensity; // 0x0598(0x0004)
    FLinearColor MobileLensFlareTint; // 0x059C(0x0010)
    float MobileLensFlareBokehSize; // 0x05AC(0x0004)
    int32_t LensFlareRandomSeed; // 0x05B0(0x0004)
    int32_t LensFlareFlareCount; // 0x05B4(0x0004)
    float LensFlareMinPositionScale; // 0x05B8(0x0004)
    float LensFlareMaxPositionScale; // 0x05BC(0x0004)
    UTexture* MobileLensFlareBokehShape; // 0x05C0(0x0008)
    float LensFlareIntensity2; // 0x05C8(0x0004)
    FLinearColor LensFlareTint2; // 0x05CC(0x0010)
    float LensFlareBokehSize2; // 0x05DC(0x0004)
    int32_t LensFlareRandomSeed2; // 0x05E0(0x0004)
    int32_t LensFlareFlareCount2; // 0x05E4(0x0004)
    float LensFlareMinPositionScale2; // 0x05E8(0x0004)
    float LensFlareMaxPositionScale2; // 0x05EC(0x0004)
    UTexture* LensFlareBokehShape2; // 0x05F0(0x0008)
    FLinearColor LensFlareRayTint; // 0x05F8(0x0010)
    int32_t LensFlareRaySliceCount; // 0x0608(0x0004)
    float LensFlareRayThreshold; // 0x060C(0x0004)
    int32_t LensFlareRayRandomSeed; // 0x0610(0x0004)
    float LensFlareRaySize; // 0x0614(0x0004)
    float LensFlareRayWidth; // 0x0618(0x0004)
    float LensFlareRayIntensity; // 0x061C(0x0004)
    float VignetteIntensity; // 0x0620(0x0004)
    float GrainJitter; // 0x0624(0x0004)
    float GrainIntensity; // 0x0628(0x0004)
    float AmbientOcclusionIntensity; // 0x062C(0x0004)
    float AmbientOcclusionStaticFraction; // 0x0630(0x0004)
    float AmbientOcclusionRadius; // 0x0634(0x0004)
    uint8_t AmbientOcclusionRadiusInWS : 1; // 0x0638 (bit 0, mask 0x01)
    uint8_t Pad_0B[0x3]; // 0x0639(0x0003)
    float AmbientOcclusionFadeDistance; // 0x063C(0x0004)
    float AmbientOcclusionFadeRadius; // 0x0640(0x0004)
    float AmbientOcclusionDistance; // 0x0644(0x0004)
    float AmbientOcclusionPower; // 0x0648(0x0004)
    float AmbientOcclusionBias; // 0x064C(0x0004)
    float AmbientOcclusionQuality; // 0x0650(0x0004)
    float AmbientOcclusionMipBlend; // 0x0654(0x0004)
    float AmbientOcclusionMipScale; // 0x0658(0x0004)
    float AmbientOcclusionMipThreshold; // 0x065C(0x0004)
    float AmbientOcclusionTemporalBlendWeight; // 0x0660(0x0004)
    float SSRTAOThreshold; // 0x0664(0x0004)
    float SSRTAOTwoSidedFoliageThreshold; // 0x0668(0x0004)
    float SSRTAOBentNormalThreshold; // 0x066C(0x0004)
    float SSRTAONoiseStep; // 0x0670(0x0004)
    float SSRTAOStepSize; // 0x0674(0x0004)
    float SSRTAOFirstPersonStepSize; // 0x0678(0x0004)
    float SSRTAOFoliageStepSize; // 0x067C(0x0004)
    float SSRTAOFoliageNormalAdjust; // 0x0680(0x0004)
    float SSRTAODenoiseTemporalBlendWeight; // 0x0684(0x0004)
    float SSRTAODenoiseTemporalMomentBlendWeight; // 0x0688(0x0004)
    float SSRTAODenoiseTemporalNormalTolerance; // 0x068C(0x0004)
    float SSRTAODenoiseTemporalDepthTolerance; // 0x0690(0x0004)
    int32_t SSRTAODenoiseTemporalHistoryLength; // 0x0694(0x0004)
    float SSRTAODenoiseSpatialAOSigma; // 0x0698(0x0004)
    float SSRTAODenoiseSpatialDepthSigma; // 0x069C(0x0004)
    float SSRTAODenoiseSpatialNormalSigma; // 0x06A0(0x0004)
    int32_t SSRTAODenoiseATrousIteration; // 0x06A4(0x0004)
    int32_t SSRTAODenoiseATrousCopyIterationIndex; // 0x06A8(0x0004)
    int32_t SSRTAODenoiseATrousIterationStartKernelStep; // 0x06AC(0x0004)
    float SSRTAODenoiseATrousAOSigma; // 0x06B0(0x0004)
    float SSRTAODenoiseATrousDepthSigma; // 0x06B4(0x0004)
    float SSRTAODenoiseATrousDepthWeightCutoff; // 0x06B8(0x0004)
    float SSRTAODenoiseATrousNormalSigma; // 0x06BC(0x0004)
    float SSRTAODenoiseATrousMinVarianceToDenoise; // 0x06C0(0x0004)
    uint8_t RayTracingAO : 1; // 0x06C4 (bit 0, mask 0x01)
    uint8_t Pad_0C[0x3]; // 0x06C5(0x0003)
    int32_t RayTracingAOSamplesPerPixel; // 0x06C8(0x0004)
    FLinearColor IndirectLightingColor; // 0x06CC(0x0010)
    float IndirectLightingIntensity; // 0x06DC(0x0004)
    ERayTracingGlobalIlluminationType RayTracingGIType; // 0x06E0(0x0001)
    uint8_t Pad_0D[0x3]; // 0x06E1(0x0003)
    int32_t RayTracingGIMaxBounces; // 0x06E4(0x0004)
    int32_t RayTracingGISamplesPerPixel; // 0x06E8(0x0004)
    uint8_t RayTracingCausticsEnable : 1; // 0x06EC (bit 0, mask 0x01)
    ERayTracingMeshCausticsResolutionOverride RayTracingCausticsResolution; // 0x06ED(0x0001)
    uint8_t Pad_0E[0x2]; // 0x06EE(0x0002)
    float RayTracingCausticsIntensity; // 0x06F0(0x0004)
    float RayTracingCausticsMaxIntensity; // 0x06F4(0x0004)
    int32_t RayTracingCausticsMaxTraceDepth; // 0x06F8(0x0004)
    float RayTracingCausticsFinalCullColorThreshold; // 0x06FC(0x0004)
    float RayTracingCausticsMidCullColorThreshold; // 0x0700(0x0004)
    ERayTracingMeshCausticsTranslucentReflectionMode RayTracingCausticsTranslucentReflectionMode; // 0x0704(0x0001)
    uint8_t Pad_0F[0x3]; // 0x0705(0x0003)
    float RayTracingCausticsMaxScreenRadius; // 0x0708(0x0004)
    ERayTracingMeshCausticsBufferScale RayTracingCausticsBufferScale; // 0x070C(0x0001)
    uint8_t Pad_10[0x3]; // 0x070D(0x0003)
    float RayTracingCausticsScatterDepthTolerance; // 0x0710(0x0004)
    float RayTracingCausticsSplatSize; // 0x0714(0x0004)
    uint8_t RayTracingCausticsEnableDispersion : 1; // 0x0718 (bit 0, mask 0x01)
    uint8_t Pad_11[0x3]; // 0x0719(0x0003)
    int32_t RayTracingCausticsDispersionSamples; // 0x071C(0x0004)
    float RayTracingCausticsAdaptivePhotonSize; // 0x0720(0x0004)
    float RayTracingCausticsAdaptiveVarianceGain; // 0x0724(0x0004)
    float RayTracingCausticsAdaptiveSmooth; // 0x0728(0x0004)
    int32_t RayTracingCausticsAdaptiveMaxSample; // 0x072C(0x0004)
    float RayTracingCausticsAdaptiveUpdateSpeed; // 0x0730(0x0004)
    uint8_t RayTracingCausticsEnableTemporalFilter : 1; // 0x0734 (bit 0, mask 0x01)
    uint8_t Pad_12[0x3]; // 0x0735(0x0003)
    float RayTracingCausticsJitter; // 0x0738(0x0004)
    float RayTracingCausticsTemporalStrength; // 0x073C(0x0004)
    float RayTracingCausticsTemporalColorTolerance; // 0x0740(0x0004)
    ERayTracingMeshCausticsDebugLightData RayTracingCausticsDebugLightData; // 0x0744(0x0001)
    ERayTracingMeshCausticsDebugScreenData RayTracingCausticsDebugScreenData; // 0x0745(0x0001)
    uint8_t Pad_13[0x2]; // 0x0746(0x0002)
    float RayTracingCausticsDebugMaxPixelValue; // 0x0748(0x0004)
    float RayTracingCausticsDebugMapScale; // 0x074C(0x0004)
    int32_t RayTracingCausticsDebugMaxPhotonCount; // 0x0750(0x0004)
    int32_t RayTracingCausticsDebugMip; // 0x0754(0x0004)
    uint8_t GIDenoiseApplyAO : 1; // 0x0758 (bit 0, mask 0x01)
    uint8_t GIDenoiseEnableTemporal : 1; // 0x0758 (bit 1, mask 0x02)
    uint8_t Pad_14[0x3]; // 0x0759(0x0003)
    float GIDenoiseTemporalBlendWeight; // 0x075C(0x0004)
    float GIDenoiseTemporalMomentBlendWeight; // 0x0760(0x0004)
    float GIDenoiseTemporalNormalTolerance; // 0x0764(0x0004)
    float GIDenoiseTemporalDepthTolerance; // 0x0768(0x0004)
    int32_t GIDenoiseColorClamp; // 0x076C(0x0004)
    int32_t GIDenoiseHistoryLength; // 0x0770(0x0004)
    uint8_t GIDenoiseEnableATrous : 1; // 0x0774 (bit 0, mask 0x01)
    uint8_t Pad_15[0x3]; // 0x0775(0x0003)
    int32_t GIDenoiseATrousIteration; // 0x0778(0x0004)
    int32_t GIDenoiseATrousCopyIteration; // 0x077C(0x0004)
    uint8_t GIDenoiseATrousSampleDepthAsNormal : 1; // 0x0780 (bit 0, mask 0x01)
    uint8_t Pad_16[0x3]; // 0x0781(0x0003)
    float GIDenoiseATrousFilterWidth; // 0x0784(0x0004)
    float GIDenoiseATrousVarianceGain; // 0x0788(0x0004)
    float GIDenoiseATrousNormalTolerance; // 0x078C(0x0004)
    float GIDenoiseATrousDepthTolerance; // 0x0790(0x0004)
    float GIDenoiseATrousAOTolerance; // 0x0794(0x0004)
    ERayTracingGIDenoiseSpatialFilterType GIDenoiseSpatialFilterType; // 0x0798(0x0001)
    ERayTracingGIDenoiseType GIDenoiseType; // 0x0799(0x0001)
    ERayTracingGIDenoiseDebugType GIDenoiseDebugType; // 0x079A(0x0001)
    ERayTracingWaterCausticsType RayTracingWaterCausticsType; // 0x079B(0x0001)
    ERayTracingWaterCausticsBufferScale RayTracingWaterCausticsBufferScale; // 0x079C(0x0001)
    uint8_t RayTracingWaterCausticsFollowCamera : 1; // 0x079D (bit 0, mask 0x01)
    uint8_t Pad_17[0x2]; // 0x079E(0x0002)
    FVector RayTracingWaterCausticsLookAt; // 0x07A0(0x000C)
    FVector RayTracingWaterCausticsRange; // 0x07AC(0x000C)
    FLinearColor RayTracingWaterCausticsColor; // 0x07B8(0x0010)
    int32_t RayTracingWaterCausticsNumDenoisePasses; // 0x07C8(0x0004)
    float RayTracingWaterCausticsDispersionIntensity; // 0x07CC(0x0004)
    float RayTracingWaterCausticsDispersionOffset; // 0x07D0(0x0004)
    float RayTracingWaterCausticsReflectiveIntensity; // 0x07D4(0x0004)
    float RayTracingWaterCausticsReflectedRayTMax; // 0x07D8(0x0004)
    float RayTracingWaterCausticsReflectedRayTMin; // 0x07DC(0x0004)
    float RayTracingWaterCausticsRefractiveIntensity; // 0x07E0(0x0004)
    float RayTracingWaterCausticsRefractedRayTMax; // 0x07E4(0x0004)
    float RayTracingWaterCausticsRefractedRayTMin; // 0x07E8(0x0004)
    float RayTracingWaterCausticsFresnelBaseReflectFraction; // 0x07EC(0x0004)
    float RayTracingWaterCausticsReflectBackFaceCullingThreshold; // 0x07F0(0x0004)
    float RayTracingWaterCausticsRefractBackFaceCullingThreshold; // 0x07F4(0x0004)
    float ColorGradingIntensity; // 0x07F8(0x0004)
    uint8_t Pad_18[0x4]; // 0x07FC(0x0004)
    UTexture* ColorGradingLUT; // 0x0800(0x0008)
    bool UseACEScc; // 0x0808(0x0001)
    bool PCHighPrecisionLMT; // 0x0809(0x0001)
    uint8_t Pad_19[0x2]; // 0x080A(0x0002)
    float LMT_LUTIntensity; // 0x080C(0x0004)
    UTexture* LMT_LUT; // 0x0810(0x0008)
    bool OutputDeviceRec709; // 0x0818(0x0001)
    uint8_t Pad_1A[0x3]; // 0x0819(0x0003)
    float DepthOfFieldSensorWidth; // 0x081C(0x0004)
    float DepthOfFieldSqueezeFactor; // 0x0820(0x0004)
    float DepthOfFieldFocalDistance; // 0x0824(0x0004)
    float DepthOfFieldDepthBlurAmount; // 0x0828(0x0004)
    float DepthOfFieldDepthBlurRadius; // 0x082C(0x0004)
    float DepthOfFieldFocalRegion; // 0x0830(0x0004)
    float MobileDepthOfFieldFocalDistance; // 0x0834(0x0004)
    float DepthOfFieldNearTransitionRegion; // 0x0838(0x0004)
    float DepthOfFieldFarTransitionRegion; // 0x083C(0x0004)
    float DepthOfFieldScale; // 0x0840(0x0004)
    float DepthOfFieldNearBlurSize; // 0x0844(0x0004)
    float DepthOfFieldFarBlurSize; // 0x0848(0x0004)
    float DepthOfFieldOcclusion; // 0x084C(0x0004)
    float DepthOfFieldSkyFocusDistance; // 0x0850(0x0004)
    float DepthOfFieldVignetteSize; // 0x0854(0x0004)
    float ScreenRainDropBlurStrength; // 0x0858(0x0004)
    float ScreenRainDropBlurCullRadius; // 0x085C(0x0004)
    float ScreenRainDropBlurStaticSplit; // 0x0860(0x0004)
    float ScreenRainDropBlurStaticDropDensity; // 0x0864(0x0004)
    float ScreenRainDropBlurDynamicXSplit; // 0x0868(0x0004)
    float ScreenRainDropBlurDynamicYSplit; // 0x086C(0x0004)
    float ScreenRainDropBlurDynamicDropDensity; // 0x0870(0x0004)
    float ScreenRainDropBlurTest; // 0x0874(0x0004)
    float MotionBlurAmount; // 0x0878(0x0004)
    float MotionBlurMax; // 0x087C(0x0004)
    int32_t MotionBlurTargetFPS; // 0x0880(0x0004)
    float MotionBlurPerObjectSize; // 0x0884(0x0004)
    uint8_t bEnableMobileMotionBlur : 1; // 0x0888 (bit 0, mask 0x01)
    uint8_t Pad_1B[0x3]; // 0x0889(0x0003)
    int32_t MobileMotionBlurMaxSampleCount; // 0x088C(0x0004)
    float MobileMotionBlurVelocityScale; // 0x0890(0x0004)
    float MobileMotionBlurMaxVelocity; // 0x0894(0x0004)
    uint8_t bMobileMotionBlurUseAABBMask : 1; // 0x0898 (bit 0, mask 0x01)
    uint8_t Pad_1C[0x3]; // 0x0899(0x0003)
    float MobileMotionBlurDepthMask; // 0x089C(0x0004)
    float MobileMotionBlurDepthMaskTransition; // 0x08A0(0x0004)
    FVector2D MobileMotionBlurAABBMaskCenter; // 0x08A4(0x0008)
    FVector2D MobileMotionBlurAABBMaskExtent; // 0x08AC(0x0008)
    float MobileMotionBlurAABBMaskTransition; // 0x08B4(0x0004)
    uint8_t bMobileMotionBlurDisplayIntensity : 1; // 0x08B8 (bit 0, mask 0x01)
    uint8_t bMobileMotionBlurUseVSVelocity : 1; // 0x08B8 (bit 1, mask 0x02)
    uint8_t Pad_1D[0x3]; // 0x08B9(0x0003)
    int32_t MobileMotionBlurDownSampleFactor; // 0x08BC(0x0004)
    float MobileMotionBlurAssumedDepth; // 0x08C0(0x0004)
    float LPVIntensity; // 0x08C4(0x0004)
    float LPVVplInjectionBias; // 0x08C8(0x0004)
    float LPVSize; // 0x08CC(0x0004)
    float LPVSecondaryOcclusionIntensity; // 0x08D0(0x0004)
    float LPVSecondaryBounceIntensity; // 0x08D4(0x0004)
    float LPVGeometryVolumeBias; // 0x08D8(0x0004)
    float LPVEmissiveInjectionIntensity; // 0x08DC(0x0004)
    float LPVDirectionalOcclusionIntensity; // 0x08E0(0x0004)
    float LPVDirectionalOcclusionRadius; // 0x08E4(0x0004)
    float LPVDiffuseOcclusionExponent; // 0x08E8(0x0004)
    float LPVSpecularOcclusionExponent; // 0x08EC(0x0004)
    float LPVDiffuseOcclusionIntensity; // 0x08F0(0x0004)
    float LPVSpecularOcclusionIntensity; // 0x08F4(0x0004)
    EReflectionsType ReflectionsType; // 0x08F8(0x0001)
    TEnumAsByte<EReflectionMethod> ReflectionMethod; // 0x08F9(0x0001)
    uint8_t Pad_1E[0x2]; // 0x08FA(0x0002)
    float LumenReflectionQuality; // 0x08FC(0x0004)
    uint8_t LumenReflectionsScreenTraces : 1; // 0x0900 (bit 0, mask 0x01)
    uint8_t LumenFrontLayerTranslucencyReflections : 1; // 0x0900 (bit 1, mask 0x02)
    uint8_t Pad_1F[0x3]; // 0x0901(0x0003)
    float LumenMaxRoughnessToTraceReflections; // 0x0904(0x0004)
    int32_t LumenMaxReflectionBounces; // 0x0908(0x0004)
    int32_t LumenMaxRefractionBounces; // 0x090C(0x0004)
    float ScreenSpaceReflectionIntensity; // 0x0910(0x0004)
    float ScreenSpaceReflectionQuality; // 0x0914(0x0004)
    float ScreenSpaceReflectionMaxRoughness; // 0x0918(0x0004)
    float RayTracingReflectionsMaxRoughness; // 0x091C(0x0004)
    int32_t RayTracingReflectionsMaxBounces; // 0x0920(0x0004)
    int32_t RayTracingReflectionsSamplesPerPixel; // 0x0924(0x0004)
    EReflectedAndRefractedRayTracedShadows RayTracingReflectionsShadows; // 0x0928(0x0001)
    uint8_t RayTracingReflectionsTranslucency : 1; // 0x0929 (bit 0, mask 0x01)
    ETranslucencyType TranslucencyType; // 0x092A(0x0001)
    uint8_t Pad_20[0x1]; // 0x092B(0x0001)
    float RayTracingTranslucencyMaxRoughness; // 0x092C(0x0004)
    float RayTracingTranslucencyMinReflectionThroughput; // 0x0930(0x0004)
    float RayTracingTranslucencyMinRefractionThroughput; // 0x0934(0x0004)
    uint8_t RayTracingTranslucencyEnableAbsorption : 1; // 0x0938 (bit 0, mask 0x01)
    uint8_t Pad_21[0x3]; // 0x0939(0x0003)
    int32_t RayTracingTranslucencyRefractionRays; // 0x093C(0x0004)
    int32_t RayTracingTranslucencySamplesPerPixel; // 0x0940(0x0004)
    EReflectedAndRefractedRayTracedShadows RayTracingTranslucencyShadows; // 0x0944(0x0001)
    uint8_t RayTracingTranslucencyRefraction : 1; // 0x0945 (bit 0, mask 0x01)
    uint8_t Pad_22[0x2]; // 0x0946(0x0002)
    int32_t PathTracingMaxBounces; // 0x0948(0x0004)
    int32_t PathTracingSamplesPerPixel; // 0x094C(0x0004)
    float LPVFadeRange; // 0x0950(0x0004)
    float LPVDirectionalOcclusionFadeRange; // 0x0954(0x0004)
    float ScreenPercentage; // 0x0958(0x0004)
    TEnumAsByte<EDynamicGlobalIlluminationMethod> DynamicGlobalIlluminationMethod; // 0x095C(0x0001)
    ELumenRayLightingModeOverride LumenRayLightingMode; // 0x095D(0x0001)
    uint8_t Pad_23[0x2]; // 0x095E(0x0002)
    float LumenSceneLightingQuality; // 0x0960(0x0004)
    float LumenSceneDetail; // 0x0964(0x0004)
    float LumenSceneViewDistance; // 0x0968(0x0004)
    float LumenSceneLightingUpdateSpeed; // 0x096C(0x0004)
    float LumenFinalGatherQuality; // 0x0970(0x0004)
    float LumenFinalGatherLightingUpdateSpeed; // 0x0974(0x0004)
    uint8_t LumenFinalGatherScreenTraces : 1; // 0x0978 (bit 0, mask 0x01)
    uint8_t Pad_24[0x3]; // 0x0979(0x0003)
    float LumenMaxTraceDistance; // 0x097C(0x0004)
    float LumenDiffuseColorBoost; // 0x0980(0x0004)
    float LumenSkylightLeaking; // 0x0984(0x0004)
    float LumenFullSkylightLeakingDistance; // 0x0988(0x0004)
    float LumenSurfaceCacheResolution; // 0x098C(0x0004)
    float LumenSSRTAOStepSize; // 0x0990(0x0004)
    float LumenSSRTAOFoliageStepSize; // 0x0994(0x0004)
    float LumenSSRTAONoiseStep; // 0x0998(0x0004)
    float LumenSSRTAOBentNormalThreshold; // 0x099C(0x0004)
    float LumenSSRTAOThreshold; // 0x09A0(0x0004)
    float LumenSSRTAOTwoSidedFoliageThreshold; // 0x09A4(0x0004)
    FWeightedBlendables WeightedBlendables; // 0x09A8(0x0010)
    uint8_t Pad_25[0x8]; // 0x09B8(0x0008)
};

// ScriptStruct /Script/Engine.MinimalViewInfo (Size=0xA50, Align=0x10)
struct FMinimalViewInfo {
    FEncVector Location; // 0x0000(0x0010)
    FRotator Rotation; // 0x0010(0x000C)
    float FOV; // 0x001C(0x0004)
    float DesiredFOV; // 0x0020(0x0004)
    float OrthoWidth; // 0x0024(0x0004)
    float OrthoNearClipPlane; // 0x0028(0x0004)
    float OrthoFarClipPlane; // 0x002C(0x0004)
    float AspectRatio; // 0x0030(0x0004)
    uint8_t bConstrainAspectRatio : 1; // 0x0034 (bit 0, mask 0x01)
    uint8_t bUseFieldOfViewForLOD : 1; // 0x0034 (bit 1, mask 0x02)
    TEnumAsByte<ECameraProjectionMode> ProjectionMode; // 0x0035(0x0001)
    uint8_t Pad_00[0x2]; // 0x0036(0x0002)
    float PostProcessBlendWeight; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FPostProcessSettings PostProcessSettings; // 0x0040(0x09C0)
    FVector2D OffCenterProjectionOffset; // 0x0A00(0x0008)
    uint8_t Pad_02[0x48]; // 0x0A08(0x0048)
};

// ScriptStruct /Script/Engine.CameraCacheEntry (Size=0xA60, Align=0x10)
struct FCameraCacheEntry {
    float TimeStamp; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FMinimalViewInfo POV; // 0x0010(0x0A50)
};

// ScriptStruct /Script/Engine.CameraCutInfo (Size=0x10, Align=0x4)
struct FCameraCutInfo {
    FVector Location; // 0x0000(0x000C)
    float TimeStamp; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.CameraExposureSettings (Size=0x40, Align=0x8)
struct FCameraExposureSettings {
    TEnumAsByte<EAutoExposureMethod> Method; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LowPercent; // 0x0004(0x0004)
    float HighPercent; // 0x0008(0x0004)
    float MinBrightness; // 0x000C(0x0004)
    float MaxBrightness; // 0x0010(0x0004)
    float SpeedUp; // 0x0014(0x0004)
    float SpeedDown; // 0x0018(0x0004)
    float Bias; // 0x001C(0x0004)
    UCurveFloat* BiasCurve; // 0x0020(0x0008)
    UTexture* MeterMask; // 0x0028(0x0008)
    float HistogramLogMin; // 0x0030(0x0004)
    float HistogramLogMax; // 0x0034(0x0004)
    float CalibrationConstant; // 0x0038(0x0004)
    uint8_t ApplyPhysicalCameraExposure : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/Engine.CameraPreviewInfo (Size=0x30, Align=0x8)
struct FCameraPreviewInfo {
    TSubclassOf<APawn> PawnClass; // 0x0000(0x0008)
    UAnimSequence* AnimSeq; // 0x0008(0x0008)
    FVector Location; // 0x0010(0x000C)
    FRotator Rotation; // 0x001C(0x000C)
    APawn* PawnInst; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.CanvasIcon (Size=0x18, Align=0x8)
struct FCanvasIcon {
    UTexture* Texture; // 0x0000(0x0008)
    float U; // 0x0008(0x0004)
    float V; // 0x000C(0x0004)
    float UL; // 0x0010(0x0004)
    float VL; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.CanvasUVTri (Size=0x60, Align=0x4)
struct FCanvasUVTri {
    FVector2D V0_Pos; // 0x0000(0x0008)
    FVector2D V0_UV; // 0x0008(0x0008)
    FLinearColor V0_Color; // 0x0010(0x0010)
    FVector2D V1_Pos; // 0x0020(0x0008)
    FVector2D V1_UV; // 0x0028(0x0008)
    FLinearColor V1_Color; // 0x0030(0x0010)
    FVector2D V2_Pos; // 0x0040(0x0008)
    FVector2D V2_UV; // 0x0048(0x0008)
    FLinearColor V2_Color; // 0x0050(0x0010)
};

// ScriptStruct /Script/Engine.ChannelDefinition (Size=0x28, Align=0x8)
struct FChannelDefinition {
    FName ChannelName; // 0x0000(0x0008)
    FName ClassName; // 0x0008(0x0008)
    TSubclassOf<UObject> ChannelClass; // 0x0010(0x0008)
    int32_t StaticChannelIndex; // 0x0018(0x0004)
    bool bTickOnCreate; // 0x001C(0x0001)
    bool bServerOpen; // 0x001D(0x0001)
    bool bClientOpen; // 0x001E(0x0001)
    bool bInitialServer; // 0x001F(0x0001)
    bool bInitialClient; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/Engine.ChaosPhysicsSettings (Size=0x3, Align=0x1)
struct FChaosPhysicsSettings {
    EChaosThreadingMode DefaultThreadingModel; // 0x0000(0x0001)
    EChaosSolverTickMode DedicatedThreadTickMode; // 0x0001(0x0001)
    EChaosBufferMode DedicatedThreadBufferMode; // 0x0002(0x0001)
};

// ScriptStruct /Script/Engine.CharacterMovementComponentPostPhysicsTickFunction (Size=0x68, Align=0x8)
struct FCharacterMovementComponentPostPhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.ChildActorAttachedActorInfo (Size=0x40, Align=0x10)
struct FChildActorAttachedActorInfo {
    TWeakObjectPtr<AActor> Actor; // 0x0000(0x0008)
    FName SocketName; // 0x0008(0x0008)
    FTransform RelativeTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/Engine.ChildActorComponentInstanceData (Size=0xD0, Align=0x8)
struct FChildActorComponentInstanceData : public FSceneComponentInstanceData {
    FName ChildActorName; // 0x00A8(0x0008)
    TArray<FChildActorAttachedActorInfo> AttachedActors; // 0x00B0(0x0010)
    uint8_t Pad_00[0x10]; // 0x00C0(0x0010)
};

// ScriptStruct /Script/Engine.ClassRedirect (Size=0x3C, Align=0x4)
struct FClassRedirect {
    FName ObjectName; // 0x0000(0x0008)
    FName OldClassName; // 0x0008(0x0008)
    FName NewClassName; // 0x0010(0x0008)
    FName OldSubobjName; // 0x0018(0x0008)
    FName NewSubobjName; // 0x0020(0x0008)
    FName NewClassClass; // 0x0028(0x0008)
    FName NewClassPackage; // 0x0030(0x0008)
    bool InstanceOnly; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
};

// ScriptStruct /Script/Engine.ClientReceiveData (Size=0x40, Align=0x8)
struct FClientReceiveData {
    APlayerController* LocalPC; // 0x0000(0x0008)
    FName MessageType; // 0x0008(0x0008)
    int32_t MessageIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString MessageString; // 0x0018(0x0010)
    APlayerState* RelatedPlayerState_1; // 0x0028(0x0008)
    APlayerState* RelatedPlayerState_2; // 0x0030(0x0008)
    UObject* OptionalObject; // 0x0038(0x0008)
};

// ScriptStruct /Script/Engine.ClothPhysicsProperties_Legacy (Size=0x50, Align=0x4)
struct FClothPhysicsProperties_Legacy {
    float VerticalResistance; // 0x0000(0x0004)
    float HorizontalResistance; // 0x0004(0x0004)
    float BendResistance; // 0x0008(0x0004)
    float ShearResistance; // 0x000C(0x0004)
    float Friction; // 0x0010(0x0004)
    float Damping; // 0x0014(0x0004)
    float TetherStiffness; // 0x0018(0x0004)
    float TetherLimit; // 0x001C(0x0004)
    float Drag; // 0x0020(0x0004)
    float StiffnessFrequency; // 0x0024(0x0004)
    float GravityScale; // 0x0028(0x0004)
    float MassScale; // 0x002C(0x0004)
    float InertiaBlend; // 0x0030(0x0004)
    float SelfCollisionThickness; // 0x0034(0x0004)
    float SelfCollisionSquashScale; // 0x0038(0x0004)
    float SelfCollisionStiffness; // 0x003C(0x0004)
    float SolverFrequency; // 0x0040(0x0004)
    float FiberCompression; // 0x0044(0x0004)
    float FiberExpansion; // 0x0048(0x0004)
    float FiberResistance; // 0x004C(0x0004)
};

// ScriptStruct /Script/Engine.ClothingAssetData_Legacy (Size=0x70, Align=0x8)
struct FClothingAssetData_Legacy {
    FName AssetName; // 0x0000(0x0008)
    FString ApexFileName; // 0x0008(0x0010)
    bool bClothPropertiesChanged; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FClothPhysicsProperties_Legacy PhysicsProperties; // 0x001C(0x0050)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/Engine.ClusterNode (Size=0x40, Align=0x4)
struct FClusterNode {
    FVector BoundMin; // 0x0000(0x000C)
    int32_t FirstChild; // 0x000C(0x0004)
    FVector BoundMax; // 0x0010(0x000C)
    int32_t LastChild; // 0x001C(0x0004)
    int32_t FirstInstance; // 0x0020(0x0004)
    int32_t LastInstance; // 0x0024(0x0004)
    FVector MinInstanceScale; // 0x0028(0x000C)
    FVector MaxInstanceScale; // 0x0034(0x000C)
};

// ScriptStruct /Script/Engine.ClusterNode_DEPRECATED (Size=0x28, Align=0x4)
struct FClusterNode_DEPRECATED {
    FVector BoundMin; // 0x0000(0x000C)
    int32_t FirstChild; // 0x000C(0x0004)
    FVector BoundMax; // 0x0010(0x000C)
    int32_t LastChild; // 0x001C(0x0004)
    int32_t FirstInstance; // 0x0020(0x0004)
    int32_t LastInstance; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.CollectionParameterBase (Size=0x18, Align=0x4)
struct FCollectionParameterBase {
    FName ParameterName; // 0x0000(0x0008)
    FGuid Id; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.CollectionReference (Size=0x8, Align=0x4)
struct FCollectionReference {
    FName CollectionName; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.CollectionScalarParameter (Size=0x1C, Align=0x4)
struct FCollectionScalarParameter : public FCollectionParameterBase {
    float DefaultValue; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.CollectionTextureParameter (Size=0x20, Align=0x8)
struct FCollectionTextureParameter : public FCollectionParameterBase {
    UObject* DefaultValue; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.CollectionVectorParameter (Size=0x28, Align=0x4)
struct FCollectionVectorParameter : public FCollectionParameterBase {
    FLinearColor DefaultValue; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.RigidBodyContactInfo (Size=0x30, Align=0x8)
struct FRigidBodyContactInfo {
    FVector ContactPosition; // 0x0000(0x000C)
    FVector ContactNormal; // 0x000C(0x000C)
    float ContactPenetration; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    UPhysicalMaterial* PhysMaterial[2]; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.CollisionImpactData (Size=0x28, Align=0x8)
struct FCollisionImpactData {
    TArray<FRigidBodyContactInfo> ContactInfos; // 0x0000(0x0010)
    FVector TotalNormalImpulse; // 0x0010(0x000C)
    FVector TotalFrictionImpulse; // 0x001C(0x000C)
};

// ScriptStruct /Script/Engine.CollisionProfileName (Size=0x8, Align=0x4)
struct FCollisionProfileName {
    FName Name; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.CollisionResponseTemplate (Size=0x48, Align=0x8)
struct FCollisionResponseTemplate {
    FName Name; // 0x0000(0x0008)
    TEnumAsByte<ECollisionEnabled> CollisionEnabled; // 0x0008(0x0001)
    uint8_t Pad_00[0x1]; // 0x0009(0x0001)
    bool bCanModify; // 0x000A(0x0001)
    uint8_t Pad_01[0x21]; // 0x000B(0x0021)
    FName ObjectTypeName; // 0x002C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    TArray<FResponseChannel> CustomResponses; // 0x0038(0x0010)
};

// ScriptStruct /Script/Engine.ColorGradePerRangeSettings (Size=0x50, Align=0x10)
struct FColorGradePerRangeSettings {
    FVector4 Saturation; // 0x0000(0x0010)
    FVector4 Contrast; // 0x0010(0x0010)
    FVector4 Gamma; // 0x0020(0x0010)
    FVector4 Gain; // 0x0030(0x0010)
    FVector4 Offset; // 0x0040(0x0010)
};

// ScriptStruct /Script/Engine.ColorGradingSettings (Size=0x150, Align=0x10)
struct FColorGradingSettings {
    FColorGradePerRangeSettings Global; // 0x0000(0x0050)
    FColorGradePerRangeSettings Shadows; // 0x0050(0x0050)
    FColorGradePerRangeSettings Midtones; // 0x00A0(0x0050)
    FColorGradePerRangeSettings Highlights; // 0x00F0(0x0050)
    float ShadowsMax; // 0x0140(0x0004)
    float HighlightsMin; // 0x0144(0x0004)
    uint8_t Pad_00[0x8]; // 0x0148(0x0008)
};

// ScriptStruct /Script/Engine.MaterialInput (Size=0xC, Align=0x4)
struct FMaterialInput {
    int32_t OutputIndex; // 0x0000(0x0004)
    FName ExpressionName; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.ColorMaterialInput (Size=0xC, Align=0x4)
struct FColorMaterialInput : public FMaterialInput {
};

// ScriptStruct /Script/Engine.CompilerNativizationOptions (Size=0x80, Align=0x8)
struct FCompilerNativizationOptions {
    FName PlatformName; // 0x0000(0x0008)
    bool ServerOnlyPlatform; // 0x0008(0x0001)
    bool ClientOnlyPlatform; // 0x0009(0x0001)
    bool bExcludeMonolithicHeaders; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    TArray<FName> ExcludedModules; // 0x0010(0x0010)
    TSet<FSoftObjectPath> ExcludedAssets; // 0x0020(0x0050)
    TArray<FString> ExcludedFolderPaths; // 0x0070(0x0010)
};

// ScriptStruct /Script/Engine.ComplexCollisionMaterialArray (Size=0x10, Align=0x8)
struct FComplexCollisionMaterialArray {
    TArray<int32_t> IndexArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.ComponentKey (Size=0x20, Align=0x8)
struct FComponentKey {
    TSubclassOf<UObject> OwnerClass; // 0x0000(0x0008)
    FName SCSVariableName; // 0x0008(0x0008)
    FGuid AssociatedGuid; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.ComponentOverrideRecord (Size=0x78, Align=0x8)
struct FComponentOverrideRecord {
    TSubclassOf<UObject> ComponentClass; // 0x0000(0x0008)
    UActorComponent* ComponentTemplate; // 0x0008(0x0008)
    FComponentKey ComponentKey; // 0x0010(0x0020)
    FBlueprintCookedComponentInstancingData CookedComponentInstancingData; // 0x0030(0x0048)
};

// ScriptStruct /Script/Engine.ComponentReference (Size=0x28, Align=0x8)
struct FComponentReference {
    AActor* OtherActor; // 0x0000(0x0008)
    FName ComponentProperty; // 0x0008(0x0008)
    FString PathToComponent; // 0x0010(0x0010)
    uint8_t Pad_00[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.ComponentSpacePose (Size=0x20, Align=0x8)
struct FComponentSpacePose {
    TArray<FTransform> Transforms; // 0x0000(0x0010)
    TArray<FName> Names; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.CompositeSection (Size=0x58, Align=0x8)
struct FCompositeSection : public FAnimLinkableElement {
    FName SectionName; // 0x0030(0x0008)
    float StartTime; // 0x0038(0x0004)
    FName NextSectionName; // 0x003C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    TArray<UAnimMetaData*> MetaData; // 0x0048(0x0010)
};

// ScriptStruct /Script/Engine.CompressedRichCurve (Size=0x18, Align=0x8)
struct FCompressedRichCurve {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/Engine.CompressedTrack (Size=0x38, Align=0x8)
struct FCompressedTrack {
    TArray<uint8_t> ByteStream; // 0x0000(0x0010)
    TArray<float> Times; // 0x0010(0x0010)
    float Mins[3]; // 0x0020(0x000C)
    float Ranges[3]; // 0x002C(0x000C)
};

// ScriptStruct /Script/Engine.ConstraintBaseParams (Size=0x14, Align=0x4)
struct FConstraintBaseParams {
    float Stiffness; // 0x0000(0x0004)
    float Damping; // 0x0004(0x0004)
    float Restitution; // 0x0008(0x0004)
    float ContactDistance; // 0x000C(0x0004)
    uint8_t bSoftConstraint : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/Engine.ConeConstraint (Size=0x20, Align=0x4)
struct FConeConstraint : public FConstraintBaseParams {
    float Swing1LimitDegrees; // 0x0014(0x0004)
    float Swing2LimitDegrees; // 0x0018(0x0004)
    TEnumAsByte<EAngularConstraintMotion> Swing1Motion; // 0x001C(0x0001)
    TEnumAsByte<EAngularConstraintMotion> Swing2Motion; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/Engine.ConstrainComponentPropName (Size=0x8, Align=0x4)
struct FConstrainComponentPropName {
    FName ComponentName; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.LinearDriveConstraint (Size=0x4C, Align=0x4)
struct FLinearDriveConstraint {
    FVector PositionTarget; // 0x0000(0x000C)
    FVector VelocityTarget; // 0x000C(0x000C)
    FConstraintDrive XDrive; // 0x0018(0x0010)
    FConstraintDrive YDrive; // 0x0028(0x0010)
    FConstraintDrive ZDrive; // 0x0038(0x0010)
    uint8_t bEnablePositionDrive : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
};

// ScriptStruct /Script/Engine.TwistConstraint (Size=0x1C, Align=0x4)
struct FTwistConstraint : public FConstraintBaseParams {
    float TwistLimitDegrees; // 0x0014(0x0004)
    TEnumAsByte<EAngularConstraintMotion> TwistMotion; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/Engine.LinearConstraint (Size=0x1C, Align=0x4)
struct FLinearConstraint : public FConstraintBaseParams {
    float Limit; // 0x0014(0x0004)
    TEnumAsByte<ELinearConstraintMotion> XMotion; // 0x0018(0x0001)
    TEnumAsByte<ELinearConstraintMotion> YMotion; // 0x0019(0x0001)
    TEnumAsByte<ELinearConstraintMotion> ZMotion; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
};

// ScriptStruct /Script/Engine.ConstraintProfileProperties (Size=0x104, Align=0x4)
struct FConstraintProfileProperties {
    float ProjectionLinearTolerance; // 0x0000(0x0004)
    float ProjectionAngularTolerance; // 0x0004(0x0004)
    float LinearBreakThreshold; // 0x0008(0x0004)
    float AngularBreakThreshold; // 0x000C(0x0004)
    FLinearConstraint LinearLimit; // 0x0010(0x001C)
    FConeConstraint ConeLimit; // 0x002C(0x0020)
    FTwistConstraint TwistLimit; // 0x004C(0x001C)
    FLinearDriveConstraint LinearDrive; // 0x0068(0x004C)
    FAngularDriveConstraint AngularDrive; // 0x00B4(0x004C)
    uint8_t bDisableCollision : 1; // 0x0100 (bit 0, mask 0x01)
    uint8_t bParentDominates : 1; // 0x0100 (bit 1, mask 0x02)
    uint8_t bEnableProjection : 1; // 0x0100 (bit 2, mask 0x04)
    uint8_t bAngularBreakable : 1; // 0x0100 (bit 3, mask 0x08)
    uint8_t bLinearBreakable : 1; // 0x0100 (bit 4, mask 0x10)
    uint8_t Pad_00[0x3]; // 0x0101(0x0003)
};

// ScriptStruct /Script/Engine.ConstraintInstance (Size=0x1B8, Align=0x8)
struct FConstraintInstance {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    FName JointName; // 0x0018(0x0008)
    FName ConstraintBone1; // 0x0020(0x0008)
    FName ConstraintBone2; // 0x0028(0x0008)
    FVector Pos1; // 0x0030(0x000C)
    FVector PriAxis1; // 0x003C(0x000C)
    FVector SecAxis1; // 0x0048(0x000C)
    FVector Pos2; // 0x0054(0x000C)
    FVector PriAxis2; // 0x0060(0x000C)
    FVector SecAxis2; // 0x006C(0x000C)
    FRotator AngularRotationOffset; // 0x0078(0x000C)
    uint8_t bScaleLinearLimits : 1; // 0x0084 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0085(0x0007)
    FConstraintProfileProperties ProfileInstance; // 0x008C(0x0104)
    uint8_t Pad_02[0x28]; // 0x0190(0x0028)
};

// ScriptStruct /Script/Engine.ConvolutionBloomSettings (Size=0x28, Align=0x8)
struct FConvolutionBloomSettings {
    UTexture2D* Texture; // 0x0000(0x0008)
    float Size; // 0x0008(0x0004)
    FVector2D CenterUV; // 0x000C(0x0008)
    float PreFilterMin; // 0x0014(0x0004)
    float PreFilterMax; // 0x0018(0x0004)
    float PreFilterMult; // 0x001C(0x0004)
    float BufferScale; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.CullDistanceSizePair (Size=0x8, Align=0x4)
struct FCullDistanceSizePair {
    float Size; // 0x0000(0x0004)
    float CullDistance; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.CurveEdEntry (Size=0x38, Align=0x8)
struct FCurveEdEntry {
    UObject* CurveObject; // 0x0000(0x0008)
    FColor CurveColor; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString CurveName; // 0x0010(0x0010)
    int32_t bHideCurve; // 0x0020(0x0004)
    int32_t bColorCurve; // 0x0024(0x0004)
    int32_t bFloatingPointColorCurve; // 0x0028(0x0004)
    int32_t bClamp; // 0x002C(0x0004)
    float ClampLow; // 0x0030(0x0004)
    float ClampHigh; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.CurveEdTab (Size=0x30, Align=0x8)
struct FCurveEdTab {
    FString TabName; // 0x0000(0x0010)
    TArray<FCurveEdEntry> Curves; // 0x0010(0x0010)
    float ViewStartInput; // 0x0020(0x0004)
    float ViewEndInput; // 0x0024(0x0004)
    float ViewStartOutput; // 0x0028(0x0004)
    float ViewEndOutput; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.CurveMetaData (Size=0x20, Align=0x8)
struct FCurveMetaData {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.CurveTableRowHandle (Size=0x10, Align=0x8)
struct FCurveTableRowHandle {
    UCurveTable* CurveTable; // 0x0000(0x0008)
    FName RowName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.CurveTrack (Size=0x18, Align=0x8)
struct FCurveTrack {
    FName CurveName; // 0x0000(0x0008)
    TArray<float> CurveWeights; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.CustomChannelSetup (Size=0xC, Align=0x4)
struct FCustomChannelSetup {
    TEnumAsByte<ECollisionChannel> Channel; // 0x0000(0x0001)
    TEnumAsByte<ECollisionResponse> DefaultResponse; // 0x0001(0x0001)
    bool bTraceType; // 0x0002(0x0001)
    bool bStaticObject; // 0x0003(0x0001)
    FName Name; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.CustomDefine (Size=0x20, Align=0x8)
struct FCustomDefine {
    FString DefineName; // 0x0000(0x0010)
    FString DefineValue; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.ExpressionInput (Size=0xC, Align=0x4)
struct FExpressionInput {
    int32_t OutputIndex; // 0x0000(0x0004)
    FName ExpressionName; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.CustomInput (Size=0x20, Align=0x4)
struct FCustomInput {
    FName InputName; // 0x0000(0x0008)
    bool UseFloatPrecision; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FExpressionInput Input; // 0x000C(0x000C)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.CustomOutput (Size=0xC, Align=0x4)
struct FCustomOutput {
    FName OutputName; // 0x0000(0x0008)
    TEnumAsByte<ECustomMaterialOutputType> OutputType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.CustomPrimitiveData (Size=0x10, Align=0x8)
struct FCustomPrimitiveData {
    TArray<float> Data; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.CustomProfile (Size=0x18, Align=0x8)
struct FCustomProfile {
    FName Name; // 0x0000(0x0008)
    TArray<FResponseChannel> CustomResponses; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.CustomTraceMaskFilterName (Size=0xC, Align=0x4)
struct FCustomTraceMaskFilterName {
    FName Name; // 0x0000(0x0008)
    TEnumAsByte<ETraceMaskFilter> FilterType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.DamageEvent (Size=0x10, Align=0x8)
struct FDamageEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TSubclassOf<UDamageType> DamageTypeClass; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.DataTableCategoryHandle (Size=0x18, Align=0x8)
struct FDataTableCategoryHandle {
    UDataTable* DataTable; // 0x0000(0x0008)
    FName ColumnName; // 0x0008(0x0008)
    FName RowContents; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.DataTableRowHandle (Size=0x10, Align=0x8)
struct FDataTableRowHandle {
    UDataTable* DataTable; // 0x0000(0x0008)
    FName RowName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.DebugCameraControllerSettingsViewModeIndex (Size=0x10, Align=0x8)
struct FDebugCameraControllerSettingsViewModeIndex {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TEnumAsByte<EViewModeIndex> ViewModeIndex; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/Engine.DebugDisplayProperty (Size=0x20, Align=0x8)
struct FDebugDisplayProperty {
    UObject* Obj; // 0x0000(0x0008)
    TSubclassOf<UObject> WithinClass; // 0x0008(0x0008)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.DebugFloatHistory (Size=0x20, Align=0x8)
struct FDebugFloatHistory {
    TArray<float> Samples; // 0x0000(0x0010)
    float MaxSamples; // 0x0010(0x0004)
    float MinValue; // 0x0014(0x0004)
    float MaxValue; // 0x0018(0x0004)
    bool bAutoAdjustMinMax; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.DebugTextInfo (Size=0x60, Align=0x8)
struct FDebugTextInfo {
    AActor* SrcActor; // 0x0000(0x0008)
    FVector SrcActorOffset; // 0x0008(0x000C)
    FVector SrcActorDesiredOffset; // 0x0014(0x000C)
    FString DebugText; // 0x0020(0x0010)
    float TimeRemaining; // 0x0030(0x0004)
    float Duration; // 0x0034(0x0004)
    FColor TextColor; // 0x0038(0x0004)
    uint8_t bAbsoluteLocation : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t bKeepAttachedToActor : 1; // 0x003C (bit 1, mask 0x02)
    uint8_t bDrawShadow : 1; // 0x003C (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    FVector OrigActorLocation; // 0x0040(0x000C)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    UFont* Font; // 0x0050(0x0008)
    float FontScale; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/Engine.DebuggingInfoForSingleFunction (Size=0x190, Align=0x8)
struct FDebuggingInfoForSingleFunction {
    uint8_t Pad_00[0x190]; // 0x0000(0x0190)
};

// ScriptStruct /Script/Engine.DelegateArray (Size=0x10, Align=0x8)
struct FDelegateArray {
    TArray<FScriptDelegate> Delegates; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.DepthFieldGlowInfo (Size=0x24, Align=0x4)
struct FDepthFieldGlowInfo {
    uint8_t bEnableGlow : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FLinearColor GlowColor; // 0x0004(0x0010)
    FVector2D GlowOuterRadius; // 0x0014(0x0008)
    FVector2D GlowInnerRadius; // 0x001C(0x0008)
};

// ScriptStruct /Script/Engine.DestructibleStaticMeshLabelModel (Size=0x1, Align=0x1)
struct FDestructibleStaticMeshLabelModel {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.DestructionStateMapWrapper (Size=0x58, Align=0x8)
struct FDestructionStateMapWrapper {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/Engine.DialogueContext (Size=0x18, Align=0x8)
struct FDialogueContext {
    UDialogueVoice* Speaker; // 0x0000(0x0008)
    TArray<UDialogueVoice*> Targets; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.DialogueContextMapping (Size=0x38, Align=0x8)
struct FDialogueContextMapping {
    FDialogueContext Context; // 0x0000(0x0018)
    USoundWave* SoundWave; // 0x0018(0x0008)
    FString LocalizationKeyFormat; // 0x0020(0x0010)
    UDialogueSoundWaveProxy* Proxy; // 0x0030(0x0008)
};

// ScriptStruct /Script/Engine.DialogueWaveParameter (Size=0x20, Align=0x8)
struct FDialogueWaveParameter {
    UDialogueWave* DialogueWave; // 0x0000(0x0008)
    FDialogueContext Context; // 0x0008(0x0018)
};

// ScriptStruct /Script/Engine.DirectionalShadowUseSkylightAOParameters (Size=0x10, Align=0x4)
struct FDirectionalShadowUseSkylightAOParameters {
    float FullShadowThreshold; // 0x0000(0x0004)
    float ShadowSharpness; // 0x0004(0x0004)
    float FadeAoDistance; // 0x0008(0x0004)
    float TransitionDistance; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.DirectorTrackCut (Size=0x14, Align=0x4)
struct FDirectorTrackCut {
    float Time; // 0x0000(0x0004)
    float TransitionTime; // 0x0004(0x0004)
    FName TargetCamGroup; // 0x0008(0x0008)
    int32_t ShotNumber; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.DisplacementFadeRange (Size=0x8, Align=0x4)
struct FDisplacementFadeRange {
    float StartSizePixels; // 0x0000(0x0004)
    float EndSizePixels; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.DisplacementScaling (Size=0x8, Align=0x4)
struct FDisplacementScaling {
    float Magnitude; // 0x0000(0x0004)
    float Center; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.DistanceDatum (Size=0x14, Align=0x4)
struct FDistanceDatum {
    float FadeInDistanceStart; // 0x0000(0x0004)
    float FadeInDistanceEnd; // 0x0004(0x0004)
    float FadeOutDistanceStart; // 0x0008(0x0004)
    float FadeOutDistanceEnd; // 0x000C(0x0004)
    float Volume; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.DistributionLookupTable (Size=0x20, Align=0x8)
struct FDistributionLookupTable {
    float TimeScale; // 0x0000(0x0004)
    float TimeBias; // 0x0004(0x0004)
    TArray<float> Values; // 0x0008(0x0010)
    uint8_t Op; // 0x0018(0x0001)
    uint8_t EntryCount; // 0x0019(0x0001)
    uint8_t EntryStride; // 0x001A(0x0001)
    uint8_t SubEntryStride; // 0x001B(0x0001)
    uint8_t LockFlag; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.DrawToRenderTargetContext (Size=0x10, Align=0x8)
struct FDrawToRenderTargetContext {
    UTextureRenderTarget2D* RenderTarget; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.DropNoteInfo (Size=0x28, Align=0x8)
struct FDropNoteInfo {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    FString Comment; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.DummySpacerCameraTypes (Size=0x1, Align=0x1)
struct FDummySpacerCameraTypes {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.StreamableTextureInstance (Size=0x28, Align=0x4)
struct FStreamableTextureInstance {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/Engine.DynamicTextureInstance (Size=0x38, Align=0x8)
struct FDynamicTextureInstance : public FStreamableTextureInstance {
    UTexture2D* Texture; // 0x0028(0x0008)
    bool bAttached; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float OriginalRadius; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.EdGraphPinReference (Size=0x18, Align=0x4)
struct FEdGraphPinReference {
    TWeakObjectPtr<UEdGraphNode> OwningNode; // 0x0000(0x0008)
    FGuid PinId; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.EdGraphSchemaAction (Size=0x100, Align=0x8)
struct FEdGraphSchemaAction {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FText MenuDescription; // 0x0008(0x0018)
    FText TooltipDescription; // 0x0020(0x0018)
    FText Category; // 0x0038(0x0018)
    FText Keywords; // 0x0050(0x0018)
    int32_t Grouping; // 0x0068(0x0004)
    int32_t SectionID; // 0x006C(0x0004)
    TArray<FString> MenuDescriptionArray; // 0x0070(0x0010)
    TArray<FString> FullSearchTitlesArray; // 0x0080(0x0010)
    TArray<FString> FullSearchKeywordsArray; // 0x0090(0x0010)
    TArray<FString> FullSearchCategoryArray; // 0x00A0(0x0010)
    TArray<FString> LocalizedMenuDescriptionArray; // 0x00B0(0x0010)
    TArray<FString> LocalizedFullSearchTitlesArray; // 0x00C0(0x0010)
    TArray<FString> LocalizedFullSearchKeywordsArray; // 0x00D0(0x0010)
    TArray<FString> LocalizedFullSearchCategoryArray; // 0x00E0(0x0010)
    FString SearchText; // 0x00F0(0x0010)
};

// ScriptStruct /Script/Engine.EdGraphSchemaAction_NewNode (Size=0x108, Align=0x8)
struct FEdGraphSchemaAction_NewNode : public FEdGraphSchemaAction {
    UEdGraphNode* NodeTemplate; // 0x0100(0x0008)
};

// ScriptStruct /Script/Engine.EditedDocumentInfo (Size=0x30, Align=0x8)
struct FEditedDocumentInfo {
    FSoftObjectPath EditedObjectPath; // 0x0000(0x0018)
    FVector2D SavedViewOffset; // 0x0018(0x0008)
    float SavedZoomAmount; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    UObject* EditedObject; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.EditorElement (Size=0x18, Align=0x4)
struct FEditorElement {
    int32_t Indices[3]; // 0x0000(0x000C)
    float Weights[3]; // 0x000C(0x000C)
};

// ScriptStruct /Script/Engine.EditorImportExportTestDefinition (Size=0x38, Align=0x8)
struct FEditorImportExportTestDefinition {
    FFilePath ImportFilePath; // 0x0000(0x0010)
    FString ExportFileExtension; // 0x0010(0x0010)
    bool bSkipExport; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TArray<FImportFactorySettingValues> FactorySettings; // 0x0028(0x0010)
};

// ScriptStruct /Script/Engine.EditorMapPerformanceTestDefinition (Size=0x20, Align=0x8)
struct FEditorMapPerformanceTestDefinition {
    FSoftObjectPath PerformanceTestmap; // 0x0000(0x0018)
    int32_t TestTimer; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.RawDistribution (Size=0x20, Align=0x8)
struct FRawDistribution {
    FDistributionLookupTable Table; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.RawDistributionFloat (Size=0x30, Align=0x8)
struct FRawDistributionFloat : public FRawDistribution {
    float MinValue; // 0x0020(0x0004)
    float MaxValue; // 0x0024(0x0004)
    UDistributionFloat* Distribution; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.EmitterDynamicParameter (Size=0x40, Align=0x8)
struct FEmitterDynamicParameter {
    FName ParamName; // 0x0000(0x0008)
    uint8_t bUseEmitterTime : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bSpawnTimeOnly : 1; // 0x0008 (bit 1, mask 0x02)
    TEnumAsByte<EEmitterDynamicParameterValue> ValueMethod; // 0x0009(0x0001)
    uint8_t bScaleVelocityByParamValue : 1; // 0x000A (bit 0, mask 0x01)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    FRawDistributionFloat ParamValue; // 0x0010(0x0030)
};

// ScriptStruct /Script/Engine.EndPhysicsTickFunction (Size=0x68, Align=0x8)
struct FEndPhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.EngineShowFlagsSetting (Size=0x18, Align=0x8)
struct FEngineShowFlagsSetting {
    FString ShowFlagName; // 0x0000(0x0010)
    bool Enabled; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/Engine.EquirectProps (Size=0x48, Align=0x4)
struct FEquirectProps {
    FBox2D LeftUVRect; // 0x0000(0x0014)
    FBox2D RightUVRect; // 0x0014(0x0014)
    FVector2D LeftScale; // 0x0028(0x0008)
    FVector2D RightScale; // 0x0030(0x0008)
    FVector2D LeftBias; // 0x0038(0x0008)
    FVector2D RightBias; // 0x0040(0x0008)
};

// ScriptStruct /Script/Engine.EventGraphFastCallPair (Size=0x10, Align=0x8)
struct FEventGraphFastCallPair {
    UObject* FunctionToPatch; // 0x0000(0x0008)
    int32_t EventGraphCallOffset; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.EventTrackKey (Size=0xC, Align=0x4)
struct FEventTrackKey {
    float Time; // 0x0000(0x0004)
    FName EventName; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.ExponentialHeightFogData (Size=0x10, Align=0x4)
struct FExponentialHeightFogData {
    float SecondFogDensity; // 0x0000(0x0004)
    float SecondFogHeightFalloff; // 0x0004(0x0004)
    float SecondFogHeightOffset; // 0x0008(0x0004)
    float SecondFogStartDistance; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.ExposedValueCopyRecord (Size=0x80, Align=0x8)
struct FExposedValueCopyRecord {
    FName SourcePropertyName; // 0x0000(0x0008)
    FName SourceSubPropertyName; // 0x0008(0x0008)
    int32_t SourceArrayIndex; // 0x0010(0x0004)
    bool bInstanceIsTarget; // 0x0014(0x0001)
    EPostCopyOperation PostCopyOperation; // 0x0015(0x0001)
    ECopyType CopyType; // 0x0016(0x0001)
    uint8_t Pad_00[0x1]; // 0x0017(0x0001)
    TFieldPath<FProperty> DestProperty; // 0x0018(0x0020)
    int32_t DestArrayIndex; // 0x0038(0x0004)
    int32_t Size; // 0x003C(0x0004)
    TFieldPath<FProperty> CachedSourceProperty; // 0x0040(0x0020)
    TFieldPath<FProperty> CachedSourceStructSubProperty; // 0x0060(0x0020)
};

// ScriptStruct /Script/Engine.ExposedValueHandler (Size=0x48, Align=0x8)
struct FExposedValueHandler {
    FName BoundFunction; // 0x0000(0x0008)
    TArray<FExposedValueCopyRecord> CopyRecords; // 0x0008(0x0010)
    UObject* Function; // 0x0018(0x0008)
    TFieldPath<FProperty> ValueHandlerNodeProperty; // 0x0020(0x0020)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// ScriptStruct /Script/Engine.ExposureConversion (Size=0x20, Align=0x4)
struct FExposureConversion {
    float AtfRuntimeScaleUp; // 0x0000(0x0004)
    float LightMapCoef; // 0x0004(0x0004)
    float MainLightCoef; // 0x0008(0x0004)
    float IBLCoef; // 0x000C(0x0004)
    float LightComponentDebug; // 0x0010(0x0004)
    float AssetInspectionLowerBound; // 0x0014(0x0004)
    float AssetInspectionUpperBound; // 0x0018(0x0004)
    float ReflectionCaptureOutDoor; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.ExposureSettings (Size=0xC, Align=0x4)
struct FExposureSettings {
    float FixedEV100; // 0x0000(0x0004)
    bool bFixed; // 0x0004(0x0001)
    bool bUseLuminance; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float Fixedluminance; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.ExposureSpeedOverrides (Size=0xC, Align=0x4)
struct FExposureSpeedOverrides {
    uint8_t bOverride_AutoExposureSpeedUp : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_AutoExposureSpeedDown : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AutoExposureSpeedUp; // 0x0004(0x0004)
    float AutoExposureSpeedDown; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.ExpressionOutput (Size=0x8, Align=0x4)
struct FExpressionOutput {
    FName OutputName; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.ExternalToolDefinition (Size=0x60, Align=0x8)
struct FExternalToolDefinition {
    FString ToolName; // 0x0000(0x0010)
    FFilePath ExecutablePath; // 0x0010(0x0010)
    FString CommandLineOptions; // 0x0020(0x0010)
    FDirectoryPath WorkingDirectory; // 0x0030(0x0010)
    FString ScriptExtension; // 0x0040(0x0010)
    FDirectoryPath ScriptDirectory; // 0x0050(0x0010)
};

// ScriptStruct /Script/Engine.ExtraOutputPin (Size=0x20, Align=0x4)
struct FExtraOutputPin {
    FName Name; // 0x0000(0x0008)
    bool useTexture; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FExpressionInput Input; // 0x000C(0x000C)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.FOscillator (Size=0xC, Align=0x4)
struct FFOscillator {
    float Amplitude; // 0x0000(0x0004)
    float Frequency; // 0x0004(0x0004)
    TEnumAsByte<EInitialOscillatorOffset> InitialOffset; // 0x0008(0x0001)
    EOscillatorWaveform Waveform; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/Engine.FastArraySerializer (Size=0x108, Align=0x8)
struct FFastArraySerializer {
    uint8_t Pad_00[0x54]; // 0x0000(0x0054)
    int32_t ArrayReplicationKey; // 0x0054(0x0004)
    uint8_t Pad_01[0xA8]; // 0x0058(0x00A8)
    EFastArraySerializerDeltaFlags DeltaFlags; // 0x0100(0x0001)
    uint8_t Pad_02[0x7]; // 0x0101(0x0007)
};

// ScriptStruct /Script/Engine.FastArraySerializerItem (Size=0xC, Align=0x4)
struct FFastArraySerializerItem {
    int32_t ReplicationID; // 0x0000(0x0004)
    int32_t ReplicationKey; // 0x0004(0x0004)
    int32_t MostRecentArrayReplicationKey; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.FilmStockSettings (Size=0x14, Align=0x4)
struct FFilmStockSettings {
    float Slope; // 0x0000(0x0004)
    float Toe; // 0x0004(0x0004)
    float Shoulder; // 0x0008(0x0004)
    float BlackClip; // 0x000C(0x0004)
    float WhiteClip; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.Vector_NetQuantize (Size=0xC, Align=0x4)
struct FVector_NetQuantize : public FVector {
};

// ScriptStruct /Script/Engine.Vector_NetQuantizeNormal (Size=0xC, Align=0x4)
struct FVector_NetQuantizeNormal : public FVector {
};

// ScriptStruct /Script/Engine.HitResult (Size=0x88, Align=0x4)
struct FHitResult {
    uint8_t bBlockingHit : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bStartPenetrating : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FaceIndex; // 0x0004(0x0004)
    float Time; // 0x0008(0x0004)
    float Distance; // 0x000C(0x0004)
    FVector_NetQuantize Location; // 0x0010(0x000C)
    FVector_NetQuantize ImpactPoint; // 0x001C(0x000C)
    FVector_NetQuantizeNormal Normal; // 0x0028(0x000C)
    FVector_NetQuantizeNormal ImpactNormal; // 0x0034(0x000C)
    FVector_NetQuantize TraceStart; // 0x0040(0x000C)
    FVector_NetQuantize TraceEnd; // 0x004C(0x000C)
    float PenetrationDepth; // 0x0058(0x0004)
    int32_t Item; // 0x005C(0x0004)
    TWeakObjectPtr<UPhysicalMaterial> PhysMaterial; // 0x0060(0x0008)
    TWeakObjectPtr<AActor> Actor; // 0x0068(0x0008)
    TWeakObjectPtr<UPrimitiveComponent> Component; // 0x0070(0x0008)
    FName BoneName; // 0x0078(0x0008)
    FName MyBoneName; // 0x0080(0x0008)
};

// ScriptStruct /Script/Engine.FindFloorResult (Size=0x94, Align=0x4)
struct FFindFloorResult {
    uint8_t bBlockingHit : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bWalkableFloor : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bLineTrace : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FloorDist; // 0x0004(0x0004)
    float LineDist; // 0x0008(0x0004)
    FHitResult HitResult; // 0x000C(0x0088)
};

// ScriptStruct /Script/Engine.FloatCurve (Size=0xB0, Align=0x8)
struct FFloatCurve : public FAnimCurveBase {
    FRichCurve FloatCurve; // 0x0018(0x0098)
};

// ScriptStruct /Script/Engine.FloatDistribution (Size=0x20, Align=0x8)
struct FFloatDistribution {
    FDistributionLookupTable Table; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.FloatRK4SpringInterpolator (Size=0x8, Align=0x4)
struct FFloatRK4SpringInterpolator {
    float StiffnessConstant; // 0x0000(0x0004)
    float DampeningRatio; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.FloatSpringState (Size=0x8, Align=0x4)
struct FFloatSpringState {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.FontCharacter (Size=0x18, Align=0x4)
struct FFontCharacter {
    int32_t StartU; // 0x0000(0x0004)
    int32_t StartV; // 0x0004(0x0004)
    int32_t USize; // 0x0008(0x0004)
    int32_t VSize; // 0x000C(0x0004)
    uint8_t TextureIndex; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t VerticalOffset; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.FontImportOptionsData (Size=0xA8, Align=0x8)
struct FFontImportOptionsData {
    FString FontName; // 0x0000(0x0010)
    float Height; // 0x0010(0x0004)
    uint8_t bEnableAntialiasing : 1; // 0x0014 (bit 0, mask 0x01)
    uint8_t bEnableBold : 1; // 0x0014 (bit 1, mask 0x02)
    uint8_t bEnableItalic : 1; // 0x0014 (bit 2, mask 0x04)
    uint8_t bEnableUnderline : 1; // 0x0014 (bit 3, mask 0x08)
    uint8_t bAlphaOnly : 1; // 0x0014 (bit 4, mask 0x10)
    TEnumAsByte<EFontImportCharacterSet> CharacterSet; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FString Chars; // 0x0018(0x0010)
    FString UnicodeRange; // 0x0028(0x0010)
    FString CharsFilePath; // 0x0038(0x0010)
    FString CharsFileWildcard; // 0x0048(0x0010)
    uint8_t bCreatePrintableOnly : 1; // 0x0058 (bit 0, mask 0x01)
    uint8_t bIncludeASCIIRange : 1; // 0x0058 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0059(0x0003)
    FLinearColor ForegroundColor; // 0x005C(0x0010)
    uint8_t bEnableDropShadow : 1; // 0x006C (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    int32_t TexturePageWidth; // 0x0070(0x0004)
    int32_t TexturePageMaxHeight; // 0x0074(0x0004)
    int32_t XPadding; // 0x0078(0x0004)
    int32_t YPadding; // 0x007C(0x0004)
    int32_t ExtendBoxTop; // 0x0080(0x0004)
    int32_t ExtendBoxBottom; // 0x0084(0x0004)
    int32_t ExtendBoxRight; // 0x0088(0x0004)
    int32_t ExtendBoxLeft; // 0x008C(0x0004)
    uint8_t bEnableLegacyMode : 1; // 0x0090 (bit 0, mask 0x01)
    uint8_t Pad_03[0x3]; // 0x0091(0x0003)
    int32_t Kerning; // 0x0094(0x0004)
    uint8_t bUseDistanceFieldAlpha : 1; // 0x0098 (bit 0, mask 0x01)
    uint8_t Pad_04[0x3]; // 0x0099(0x0003)
    int32_t DistanceFieldScaleFactor; // 0x009C(0x0004)
    float DistanceFieldScanRadiusScale; // 0x00A0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/Engine.MaterialParameterInfo (Size=0x10, Align=0x4)
struct FMaterialParameterInfo {
    FName Name; // 0x0000(0x0008)
    TEnumAsByte<EMaterialParameterAssociation> Association; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t Index; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.FontParameterValue (Size=0x30, Align=0x8)
struct FFontParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    UFont* FontValue; // 0x0010(0x0008)
    int32_t FontPage; // 0x0018(0x0004)
    FGuid ExpressionGUID; // 0x001C(0x0010)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.FontRenderInfo (Size=0x28, Align=0x4)
struct FFontRenderInfo {
    uint8_t bClipText : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bEnableShadow : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FDepthFieldGlowInfo GlowInfo; // 0x0004(0x0024)
};

// ScriptStruct /Script/Engine.ForceFeedbackAttenuationSettings (Size=0xC8, Align=0x8)
struct FForceFeedbackAttenuationSettings : public FBaseAttenuationSettings {
};

// ScriptStruct /Script/Engine.ForceFeedbackChannelDetails (Size=0xA8, Align=0x8)
struct FForceFeedbackChannelDetails {
    uint8_t bAffectsLeftLarge : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bAffectsLeftSmall : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bAffectsRightLarge : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bAffectsRightSmall : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FRuntimeFloatCurve Curve; // 0x0008(0x00A0)
};

// ScriptStruct /Script/Engine.ForceFeedbackParameters (Size=0xC, Align=0x4)
struct FForceFeedbackParameters {
    FName Tag; // 0x0000(0x0008)
    bool bLooping; // 0x0008(0x0001)
    bool bIgnoreTimeDilation; // 0x0009(0x0001)
    bool bPlayWhilePaused; // 0x000A(0x0001)
    uint8_t Pad_00[0x1]; // 0x000B(0x0001)
};

// ScriptStruct /Script/Engine.FormatArgumentData (Size=0x40, Align=0x8)
struct FFormatArgumentData {
    FString ArgumentName; // 0x0000(0x0010)
    TEnumAsByte<EFormatArgumentType> ArgumentValueType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText ArgumentValue; // 0x0018(0x0018)
    int32_t ArgumentValueInt; // 0x0030(0x0004)
    float ArgumentValueFloat; // 0x0034(0x0004)
    ETextGender ArgumentValueGender; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/Engine.FractureEffect (Size=0x10, Align=0x8)
struct FFractureEffect {
    UParticleSystem* ParticleSystem; // 0x0000(0x0008)
    USoundBase* Sound; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.FullyLoadedPackagesInfo (Size=0x38, Align=0x8)
struct FFullyLoadedPackagesInfo {
    TEnumAsByte<EFullyLoadPackageType> FullyLoadType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString Tag; // 0x0008(0x0010)
    TArray<FName> PackagesToLoad; // 0x0018(0x0010)
    TArray<UObject*> LoadedObjects; // 0x0028(0x0010)
};

// ScriptStruct /Script/Engine.FunctionExpressionInput (Size=0x30, Align=0x8)
struct FFunctionExpressionInput {
    UMaterialExpressionFunctionInput* ExpressionInput; // 0x0000(0x0008)
    FGuid ExpressionInputId; // 0x0008(0x0010)
    FExpressionInput Input; // 0x0018(0x000C)
    uint8_t Pad_00[0xC]; // 0x0024(0x000C)
};

// ScriptStruct /Script/Engine.FunctionExpressionOutput (Size=0x20, Align=0x8)
struct FFunctionExpressionOutput {
    UMaterialExpressionFunctionOutput* ExpressionOutput; // 0x0000(0x0008)
    FGuid ExpressionOutputId; // 0x0008(0x0010)
    FExpressionOutput Output; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.RawDistributionVector (Size=0x48, Align=0x8)
struct FRawDistributionVector : public FRawDistribution {
    float MinValue; // 0x0020(0x0004)
    float MaxValue; // 0x0024(0x0004)
    FVector MinValueVec; // 0x0028(0x000C)
    FVector MaxValueVec; // 0x0034(0x000C)
    UDistributionVector* Distribution; // 0x0040(0x0008)
};

// ScriptStruct /Script/Engine.GPUMeshEmitterInfo (Size=0x230, Align=0x8)
struct FGPUMeshEmitterInfo {
    UParticleModuleRequired* RequiredModule; // 0x0000(0x0008)
    UParticleModuleSpawn* SpawnModule; // 0x0008(0x0008)
    UParticleModuleSpawnPerUnit* SpawnPerUnitModule; // 0x0010(0x0008)
    UParticleModuleWindBase* WindModule; // 0x0018(0x0008)
    TArray<UParticleModule*> SpawnModules; // 0x0020(0x0010)
    FFloatDistribution DragCoefficient; // 0x0030(0x0020)
    FFloatDistribution PointAttractorStrength; // 0x0050(0x0020)
    FFloatDistribution Resilience; // 0x0070(0x0020)
    FVector ConstantAcceleration; // 0x0090(0x000C)
    FVector PointAttractorPosition; // 0x009C(0x000C)
    float PointAttractorRadiusSq; // 0x00A8(0x0004)
    FVector OrbitOffsetBase; // 0x00AC(0x000C)
    FVector OrbitOffsetRange; // 0x00B8(0x000C)
    float InvRotationRateScale; // 0x00C4(0x0004)
    float MaxLifetime; // 0x00C8(0x0004)
    int32_t MaxParticleCount; // 0x00CC(0x0004)
    TEnumAsByte<EParticleScreenAlignment> ScreenAlignment; // 0x00D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00D1(0x0003)
    uint32_t bUseMeshLockedAxis; // 0x00D4(0x0004)
    FVector LockedAxis; // 0x00D8(0x000C)
    uint8_t bEnableCollision : 1; // 0x00E4 (bit 0, mask 0x01)
    TEnumAsByte<EParticleCollisionMode> CollisionMode; // 0x00E5(0x0001)
    uint8_t Pad_01[0x2]; // 0x00E6(0x0002)
    float MinFacingCameraBlendDistance; // 0x00E8(0x0004)
    float MaxFacingCameraBlendDistance; // 0x00EC(0x0004)
    FRawDistributionVector DynamicColor; // 0x00F0(0x0048)
    FRawDistributionFloat DynamicAlpha; // 0x0138(0x0030)
    FRawDistributionVector DynamicColorScale; // 0x0168(0x0048)
    FRawDistributionFloat DynamicAlphaScale; // 0x01B0(0x0030)
    FRawDistributionVector MeshRotation; // 0x01E0(0x0048)
    uint8_t Pad_02[0x8]; // 0x0228(0x0008)
};

// ScriptStruct /Script/Engine.GPUMeshLocalVectorFieldInfo (Size=0x70, Align=0x10)
struct FGPUMeshLocalVectorFieldInfo {
    UVectorField* Field; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
    FRotator MinInitialRotation; // 0x0040(0x000C)
    FRotator MaxInitialRotation; // 0x004C(0x000C)
    FRotator RotationRate; // 0x0058(0x000C)
    float Intensity; // 0x0064(0x0004)
    float Tightness; // 0x0068(0x0004)
    uint8_t bIgnoreComponentTransform : 1; // 0x006C (bit 0, mask 0x01)
    uint8_t bTileX : 1; // 0x006C (bit 1, mask 0x02)
    uint8_t bTileY : 1; // 0x006C (bit 2, mask 0x04)
    uint8_t bTileZ : 1; // 0x006C (bit 3, mask 0x08)
    uint8_t bUseFixDT : 1; // 0x006C (bit 4, mask 0x10)
    uint8_t Pad_01[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/Engine.GPUMeshResourceData (Size=0x160, Align=0x10)
struct FGPUMeshResourceData {
    TArray<FColor> QuantizedColorSamples; // 0x0000(0x0010)
    TArray<FColor> QuantizedMiscSamples; // 0x0010(0x0010)
    TArray<FColor> QuantizedSimulationAttrSamples; // 0x0020(0x0010)
    FVector4 ColorScale; // 0x0030(0x0010)
    FVector4 ColorBias; // 0x0040(0x0010)
    FVector4 MiscScale; // 0x0050(0x0010)
    FVector4 MiscBias; // 0x0060(0x0010)
    FVector4 SimulationAttrCurveScale; // 0x0070(0x0010)
    FVector4 SimulationAttrCurveBias; // 0x0080(0x0010)
    FVector4 SubImageSize; // 0x0090(0x0010)
    FVector4 SizeBySpeed; // 0x00A0(0x0010)
    FVector ConstantAcceleration; // 0x00B0(0x000C)
    FVector OrbitOffsetBase; // 0x00BC(0x000C)
    FVector OrbitOffsetRange; // 0x00C8(0x000C)
    FVector OrbitFrequencyBase; // 0x00D4(0x000C)
    FVector OrbitFrequencyRange; // 0x00E0(0x000C)
    FVector OrbitPhaseBase; // 0x00EC(0x000C)
    FVector OrbitPhaseRange; // 0x00F8(0x000C)
    float DragCoefficientScale; // 0x0104(0x0004)
    float DragCoefficientBias; // 0x0108(0x0004)
    float ResilienceScale; // 0x010C(0x0004)
    float ResilienceBias; // 0x0110(0x0004)
    float CollisionRadiusScale; // 0x0114(0x0004)
    float CollisionRadiusBias; // 0x0118(0x0004)
    float CollisionTimeBias; // 0x011C(0x0004)
    float CollisionRandomSpread; // 0x0120(0x0004)
    float CollisionRandomDistribution; // 0x0124(0x0004)
    float CollisionDelayAmount; // 0x0128(0x0004)
    float OneMinusFriction; // 0x012C(0x0004)
    float RotationRateScale; // 0x0130(0x0004)
    float CameraMotionBlurAmount; // 0x0134(0x0004)
    uint8_t Pad_00[0x8]; // 0x0138(0x0008)
    FVector4 CollisionTargetRotation; // 0x0140(0x0010)
    TEnumAsByte<EParticleScreenAlignment> ScreenAlignment; // 0x0150(0x0001)
    TEnumAsByte<EMeshScreenAlignment> MeshAlignment; // 0x0151(0x0001)
    uint8_t bRemoveHMDRoll : 1; // 0x0152 (bit 0, mask 0x01)
    uint8_t Pad_01[0x1]; // 0x0153(0x0001)
    float MinFacingCameraBlendDistance; // 0x0154(0x0004)
    float MaxFacingCameraBlendDistance; // 0x0158(0x0004)
    uint8_t Pad_02[0x4]; // 0x015C(0x0004)
};

// ScriptStruct /Script/Engine.GPUSpriteLocalVectorFieldInfo (Size=0x70, Align=0x10)
struct FGPUSpriteLocalVectorFieldInfo {
    UVectorField* Field; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
    FRotator MinInitialRotation; // 0x0040(0x000C)
    FRotator MaxInitialRotation; // 0x004C(0x000C)
    FRotator RotationRate; // 0x0058(0x000C)
    float Intensity; // 0x0064(0x0004)
    float Tightness; // 0x0068(0x0004)
    uint8_t bIgnoreComponentTransform : 1; // 0x006C (bit 0, mask 0x01)
    uint8_t bTileX : 1; // 0x006C (bit 1, mask 0x02)
    uint8_t bTileY : 1; // 0x006C (bit 2, mask 0x04)
    uint8_t bTileZ : 1; // 0x006C (bit 3, mask 0x08)
    uint8_t bUseFixDT : 1; // 0x006C (bit 4, mask 0x10)
    uint8_t Pad_01[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/Engine.GPUSpriteEmitterInfo (Size=0x270, Align=0x10)
struct FGPUSpriteEmitterInfo {
    UParticleModuleRequired* RequiredModule; // 0x0000(0x0008)
    UParticleModuleSpawn* SpawnModule; // 0x0008(0x0008)
    UParticleModuleSpawnPerUnit* SpawnPerUnitModule; // 0x0010(0x0008)
    UParticleModuleWindBase* WindModule; // 0x0018(0x0008)
    TArray<UParticleModule*> SpawnModules; // 0x0020(0x0010)
    FGPUSpriteLocalVectorFieldInfo LocalVectorField; // 0x0030(0x0070)
    FFloatDistribution VectorFieldScale; // 0x00A0(0x0020)
    FFloatDistribution DragCoefficient; // 0x00C0(0x0020)
    FFloatDistribution PointAttractorStrength; // 0x00E0(0x0020)
    FFloatDistribution Resilience; // 0x0100(0x0020)
    FVector ConstantAcceleration; // 0x0120(0x000C)
    FVector PointAttractorPosition; // 0x012C(0x000C)
    float PointAttractorRadiusSq; // 0x0138(0x0004)
    FVector OrbitOffsetBase; // 0x013C(0x000C)
    FVector OrbitOffsetRange; // 0x0148(0x000C)
    FVector2D InvMaxSize; // 0x0154(0x0008)
    float InvRotationRateScale; // 0x015C(0x0004)
    float MaxLifetime; // 0x0160(0x0004)
    int32_t MaxParticleCount; // 0x0164(0x0004)
    TEnumAsByte<EParticleScreenAlignment> ScreenAlignment; // 0x0168(0x0001)
    TEnumAsByte<EParticleAxisLock> LockAxisFlag; // 0x0169(0x0001)
    uint8_t bEnableCollision : 1; // 0x016A (bit 0, mask 0x01)
    TEnumAsByte<EParticleCollisionMode> CollisionMode; // 0x016B(0x0001)
    uint8_t bRemoveHMDRoll : 1; // 0x016C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x016D(0x0003)
    float MinFacingCameraBlendDistance; // 0x0170(0x0004)
    float MaxFacingCameraBlendDistance; // 0x0174(0x0004)
    FRawDistributionVector DynamicColor; // 0x0178(0x0048)
    FRawDistributionFloat DynamicAlpha; // 0x01C0(0x0030)
    FRawDistributionVector DynamicColorScale; // 0x01F0(0x0048)
    FRawDistributionFloat DynamicAlphaScale; // 0x0238(0x0030)
    uint8_t Pad_01[0x8]; // 0x0268(0x0008)
};

// ScriptStruct /Script/Engine.GPUSpriteResourceData (Size=0x160, Align=0x10)
struct FGPUSpriteResourceData {
    TArray<FColor> QuantizedColorSamples; // 0x0000(0x0010)
    TArray<FColor> QuantizedMiscSamples; // 0x0010(0x0010)
    TArray<FColor> QuantizedSimulationAttrSamples; // 0x0020(0x0010)
    FVector4 ColorScale; // 0x0030(0x0010)
    FVector4 ColorBias; // 0x0040(0x0010)
    FVector4 MiscScale; // 0x0050(0x0010)
    FVector4 MiscBias; // 0x0060(0x0010)
    FVector4 SimulationAttrCurveScale; // 0x0070(0x0010)
    FVector4 SimulationAttrCurveBias; // 0x0080(0x0010)
    FVector4 SubImageSize; // 0x0090(0x0010)
    FVector4 SizeBySpeed; // 0x00A0(0x0010)
    FVector ConstantAcceleration; // 0x00B0(0x000C)
    FVector OrbitOffsetBase; // 0x00BC(0x000C)
    FVector OrbitOffsetRange; // 0x00C8(0x000C)
    FVector OrbitFrequencyBase; // 0x00D4(0x000C)
    FVector OrbitFrequencyRange; // 0x00E0(0x000C)
    FVector OrbitPhaseBase; // 0x00EC(0x000C)
    FVector OrbitPhaseRange; // 0x00F8(0x000C)
    float GlobalVectorFieldScale; // 0x0104(0x0004)
    float GlobalVectorFieldTightness; // 0x0108(0x0004)
    float PerParticleVectorFieldScale; // 0x010C(0x0004)
    float PerParticleVectorFieldBias; // 0x0110(0x0004)
    float DragCoefficientScale; // 0x0114(0x0004)
    float DragCoefficientBias; // 0x0118(0x0004)
    float ResilienceScale; // 0x011C(0x0004)
    float ResilienceBias; // 0x0120(0x0004)
    float CollisionRadiusScale; // 0x0124(0x0004)
    float CollisionRadiusBias; // 0x0128(0x0004)
    float CollisionTimeBias; // 0x012C(0x0004)
    float CollisionRandomSpread; // 0x0130(0x0004)
    float CollisionRandomDistribution; // 0x0134(0x0004)
    float CollisionDelayAmount; // 0x0138(0x0004)
    float OneMinusFriction; // 0x013C(0x0004)
    float RotationRateScale; // 0x0140(0x0004)
    float CameraMotionBlurAmount; // 0x0144(0x0004)
    TEnumAsByte<EParticleScreenAlignment> ScreenAlignment; // 0x0148(0x0001)
    TEnumAsByte<EParticleAxisLock> LockAxisFlag; // 0x0149(0x0001)
    uint8_t Pad_00[0x2]; // 0x014A(0x0002)
    FVector2D PivotOffset; // 0x014C(0x0008)
    uint8_t bRemoveHMDRoll : 1; // 0x0154 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0155(0x0003)
    float MinFacingCameraBlendDistance; // 0x0158(0x0004)
    float MaxFacingCameraBlendDistance; // 0x015C(0x0004)
};

// ScriptStruct /Script/Engine.GameNameRedirect (Size=0x10, Align=0x4)
struct FGameNameRedirect {
    FName OldGameName; // 0x0000(0x0008)
    FName NewGameName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.GaussianBlurEffectSettings (Size=0x4, Align=0x4)
struct FGaussianBlurEffectSettings {
    float Weight; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.GaussianSumBloomSettings (Size=0x90, Align=0x4)
struct FGaussianSumBloomSettings {
    float Intensity; // 0x0000(0x0004)
    float MaxLuminance; // 0x0004(0x0004)
    float MaxLuminanceWithoutExposure; // 0x0008(0x0004)
    uint8_t MaxLuminanceWithoutExposureEnabled : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float Threshold; // 0x0010(0x0004)
    float SizeScale; // 0x0014(0x0004)
    float Filter1Size; // 0x0018(0x0004)
    float Filter2Size; // 0x001C(0x0004)
    float Filter3Size; // 0x0020(0x0004)
    float Filter4Size; // 0x0024(0x0004)
    float Filter5Size; // 0x0028(0x0004)
    float Filter6Size; // 0x002C(0x0004)
    FLinearColor Filter1Tint; // 0x0030(0x0010)
    FLinearColor Filter2Tint; // 0x0040(0x0010)
    FLinearColor Filter3Tint; // 0x0050(0x0010)
    FLinearColor Filter4Tint; // 0x0060(0x0010)
    FLinearColor Filter5Tint; // 0x0070(0x0010)
    FLinearColor Filter6Tint; // 0x0080(0x0010)
};

// ScriptStruct /Script/Engine.GenericStruct (Size=0x4, Align=0x4)
struct FGenericStruct {
    int32_t Data; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.GeomSelection (Size=0xC, Align=0x4)
struct FGeomSelection {
    int32_t Type; // 0x0000(0x0004)
    int32_t Index; // 0x0004(0x0004)
    int32_t SelectionIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.GlobalInteriorFogData (Size=0x30, Align=0x8)
struct FGlobalInteriorFogData {
    UMaterialInterface* InteriorFogMaterial; // 0x0000(0x0008)
    FLinearColor Albedo; // 0x0008(0x0010)
    float ExtinctionScale; // 0x0018(0x0004)
    float ViewDistance; // 0x001C(0x0004)
    float ExcludeRange; // 0x0020(0x0004)
    float ExcludeOpacity; // 0x0024(0x0004)
    float ExtendVisibleDistance; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.GraphAssetPlayerInformation (Size=0x10, Align=0x8)
struct FGraphAssetPlayerInformation {
    TArray<int32_t> PlayerNodeIndices; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.GraphReference (Size=0x20, Align=0x8)
struct FGraphReference {
    UEdGraph* MacroGraph; // 0x0000(0x0008)
    UBlueprint* GraphBlueprint; // 0x0008(0x0008)
    FGuid GraphGuid; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.GridBlendSample (Size=0x1C, Align=0x4)
struct FGridBlendSample {
    FEditorElement GridElement; // 0x0000(0x0018)
    float BlendWeight; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.HLODProxyMesh (Size=0x30, Align=0x8)
struct FHLODProxyMesh {
    TLazyObjectPtr<ALODActor> LODActor; // 0x0000(0x001C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    UStaticMesh* StaticMesh; // 0x0020(0x0008)
    FName Key; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.HapticFeedbackDetails_Curve (Size=0x140, Align=0x8)
struct FHapticFeedbackDetails_Curve {
    FRuntimeFloatCurve Frequency; // 0x0000(0x00A0)
    FRuntimeFloatCurve Amplitude; // 0x00A0(0x00A0)
};

// ScriptStruct /Script/Engine.HardwareCursorReference (Size=0x10, Align=0x4)
struct FHardwareCursorReference {
    FName CursorPath; // 0x0000(0x0008)
    FVector2D HotSpot; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.NaniteAssemblyPartOverrideSettings (Size=0x2, Align=0x1)
struct FNaniteAssemblyPartOverrideSettings {
    bool bOverrideShapePreservation; // 0x0000(0x0001)
    ENaniteShapePreservation ShapePreservation; // 0x0001(0x0001)
};

// ScriptStruct /Script/Engine.NaniteAssemblyBoneInfluence (Size=0x8, Align=0x4)
struct FNaniteAssemblyBoneInfluence {
    int32_t BoneIndex; // 0x0000(0x0004)
    float BoneWeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.NaniteAssemblyNode (Size=0x60, Align=0x10)
struct FNaniteAssemblyNode {
    int32_t PartIndex; // 0x0000(0x0004)
    ENaniteAssemblyNodeTransformSpace TransformSpace; // 0x0004(0x0001)
    uint8_t Pad_00[0xB]; // 0x0005(0x000B)
    FTransform Transform; // 0x0010(0x0030)
    TArray<FNaniteAssemblyBoneInfluence> BoneInfluences; // 0x0040(0x0010)
    TArray<FVector4> CustomData; // 0x0050(0x0010)
};

// ScriptStruct /Script/Engine.NaniteAssemblyPart (Size=0x28, Align=0x8)
struct FNaniteAssemblyPart {
    FSoftObjectPath MeshObjectPath; // 0x0000(0x0018)
    TArray<int32_t> MaterialRemap; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.NaniteAssemblyData (Size=0x38, Align=0x8)
struct FNaniteAssemblyData {
    TArray<FNaniteAssemblyPart> Parts; // 0x0000(0x0010)
    TArray<FNaniteAssemblyNode> Nodes; // 0x0010(0x0010)
    bool bEnableAssemblyCustomData; // 0x0020(0x0001)
    bool bEnablePartOverrideSettings; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<FNaniteAssemblyPartOverrideSettings> PartOverrideSettings; // 0x0028(0x0010)
};

// ScriptStruct /Script/Engine.MeshDisplacementMap (Size=0x10, Align=0x8)
struct FMeshDisplacementMap {
    TObjectPtr<UTexture2D> Texture; // 0x0000(0x0008)
    float Magnitude; // 0x0008(0x0004)
    float Center; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.MeshNaniteSettings (Size=0x98, Align=0x8)
struct FMeshNaniteSettings {
    uint8_t bEnabled : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bExplicitTangents : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bLerpUVs : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bSeparable : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bVoxelNDF : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bVoxelOpacity : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bAllowHiResOnlyMaterials : 1; // 0x0000 (bit 6, mask 0x40)
    ENaniteShapePreservation ShapePreservation; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t PositionPrecision; // 0x0004(0x0004)
    int32_t NormalPrecision; // 0x0008(0x0004)
    int32_t TangentPrecision; // 0x000C(0x0004)
    int32_t BoneWeightPrecision; // 0x0010(0x0004)
    uint32_t TargetMinimumResidencyInKB; // 0x0014(0x0004)
    float KeepPercentTriangles; // 0x0018(0x0004)
    float TrimRelativeError; // 0x001C(0x0004)
    ENaniteFallbackTarget FallbackTarget; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float FallbackPercentTriangles; // 0x0024(0x0004)
    float FallbackRelativeError; // 0x0028(0x0004)
    int32_t FallbackTargetSourceModelMinLOD; // 0x002C(0x0004)
    int32_t FallbackTargetSourceModelNumLOD; // 0x0030(0x0004)
    float FoliageOverOcclusionBias; // 0x0034(0x0004)
    float MaxEdgeLengthFactor; // 0x0038(0x0004)
    int32_t NumRays; // 0x003C(0x0004)
    int32_t VoxelLevel; // 0x0040(0x0004)
    float RayBackUp; // 0x0044(0x0004)
    int32_t DisplacementUVChannel; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    TArray<FMeshDisplacementMap> DisplacementMaps; // 0x0050(0x0010)
    FNaniteAssemblyData NaniteAssemblyData; // 0x0060(0x0038)
};

// ScriptStruct /Script/Engine.MaterialProxySettings (Size=0xAC, Align=0x4)
struct FMaterialProxySettings {
    FIntPoint TextureSize; // 0x0000(0x0008)
    float GutterSpace; // 0x0008(0x0004)
    float MetallicConstant; // 0x000C(0x0004)
    float RoughnessConstant; // 0x0010(0x0004)
    float AnisotropyConstant; // 0x0014(0x0004)
    float SpecularConstant; // 0x0018(0x0004)
    float OpacityConstant; // 0x001C(0x0004)
    float OpacityMaskConstant; // 0x0020(0x0004)
    float AmbientOcclusionConstant; // 0x0024(0x0004)
    float WetnessMaskConstant; // 0x0028(0x0004)
    float PorosityConstant; // 0x002C(0x0004)
    float PuddleMaskConstant; // 0x0030(0x0004)
    TEnumAsByte<ETextureSizingType> TextureSizingType; // 0x0034(0x0001)
    TEnumAsByte<EMaterialMergeType> MaterialMergeType; // 0x0035(0x0001)
    TEnumAsByte<EBlendMode> BlendMode; // 0x0036(0x0001)
    TEnumAsByte<EMaterialWetnessMode> WetnessMode; // 0x0037(0x0001)
    uint8_t bAllowTwoSidedMaterial : 1; // 0x0038 (bit 0, mask 0x01)
    uint8_t bNormalMap : 1; // 0x0038 (bit 1, mask 0x02)
    uint8_t bTangentMap : 1; // 0x0038 (bit 2, mask 0x04)
    uint8_t bMetallicMap : 1; // 0x0038 (bit 3, mask 0x08)
    uint8_t bRoughnessMap : 1; // 0x0038 (bit 4, mask 0x10)
    uint8_t bAnisotropyMap : 1; // 0x0038 (bit 5, mask 0x20)
    uint8_t bSpecularMap : 1; // 0x0038 (bit 6, mask 0x40)
    uint8_t bEmissiveMap : 1; // 0x0038 (bit 7, mask 0x80)
    uint8_t bOpacityMap : 1; // 0x0039 (bit 0, mask 0x01)
    uint8_t bOpacityMaskMap : 1; // 0x0039 (bit 1, mask 0x02)
    uint8_t bAmbientOcclusionMap : 1; // 0x0039 (bit 2, mask 0x04)
    uint8_t bWetnessMaskMap : 1; // 0x0039 (bit 3, mask 0x08)
    uint8_t bPorosityMap : 1; // 0x0039 (bit 4, mask 0x10)
    uint8_t bPuddleMaskMap : 1; // 0x0039 (bit 5, mask 0x20)
    uint8_t Pad_00[0x2]; // 0x003A(0x0002)
    FIntPoint DiffuseTextureSize; // 0x003C(0x0008)
    FIntPoint NormalTextureSize; // 0x0044(0x0008)
    FIntPoint TangentTextureSize; // 0x004C(0x0008)
    FIntPoint MetallicTextureSize; // 0x0054(0x0008)
    FIntPoint RoughnessTextureSize; // 0x005C(0x0008)
    FIntPoint AnisotropyTextureSize; // 0x0064(0x0008)
    FIntPoint SpecularTextureSize; // 0x006C(0x0008)
    FIntPoint EmissiveTextureSize; // 0x0074(0x0008)
    FIntPoint OpacityTextureSize; // 0x007C(0x0008)
    FIntPoint OpacityMaskTextureSize; // 0x0084(0x0008)
    FIntPoint AmbientOcclusionTextureSize; // 0x008C(0x0008)
    FIntPoint WetnessMaskTextureSize; // 0x0094(0x0008)
    FIntPoint PorosityTextureSize; // 0x009C(0x0008)
    FIntPoint PuddleMaskTextureSize; // 0x00A4(0x0008)
};

// ScriptStruct /Script/Engine.MeshMergingSettings (Size=0x168, Align=0x8)
struct FMeshMergingSettings {
    int32_t TargetLightMapResolution; // 0x0000(0x0004)
    EUVOutput OutputUVs[8]; // 0x0004(0x0008)
    FMaterialProxySettings MaterialSettings; // 0x000C(0x00AC)
    int32_t GutterSize; // 0x00B8(0x0004)
    int32_t SpecificLOD; // 0x00BC(0x0004)
    EMeshLODSelectionType LODSelectionType; // 0x00C0(0x0001)
    uint8_t bGenerateLightMapUV : 1; // 0x00C1 (bit 0, mask 0x01)
    uint8_t bComputedLightMapResolution : 1; // 0x00C1 (bit 1, mask 0x02)
    uint8_t bPivotPointAtZero : 1; // 0x00C1 (bit 2, mask 0x04)
    uint8_t bMergePhysicsData : 1; // 0x00C1 (bit 3, mask 0x08)
    uint8_t bMergeMaterials : 1; // 0x00C1 (bit 4, mask 0x10)
    uint8_t bCreateMergedMaterial : 1; // 0x00C1 (bit 5, mask 0x20)
    uint8_t bBakeVertexDataToMesh : 1; // 0x00C1 (bit 6, mask 0x40)
    uint8_t bUseVertexDataForBakingMaterial : 1; // 0x00C1 (bit 7, mask 0x80)
    uint8_t bUseTextureBinning : 1; // 0x00C2 (bit 0, mask 0x01)
    uint8_t bReuseMeshLightmapUVs : 1; // 0x00C2 (bit 1, mask 0x02)
    uint8_t bMergeEquivalentMaterials : 1; // 0x00C2 (bit 2, mask 0x04)
    uint8_t bUseLandscapeCulling : 1; // 0x00C2 (bit 3, mask 0x08)
    uint8_t bIncludeImposters : 1; // 0x00C2 (bit 4, mask 0x10)
    uint8_t bAllowDistanceField : 1; // 0x00C2 (bit 5, mask 0x20)
    uint8_t Pad_00[0x5]; // 0x00C3(0x0005)
    FMeshNaniteSettings NaniteSettings; // 0x00C8(0x0098)
    uint8_t bSeparateEachSourcePartMeshInNaniteHierarchyRootOffsets : 1; // 0x0160 (bit 0, mask 0x01)
    uint8_t bMergeSOCMeshData : 1; // 0x0160 (bit 1, mask 0x02)
    uint8_t Pad_01[0x7]; // 0x0161(0x0007)
};

// ScriptStruct /Script/Engine.MeshProxySettings (Size=0x168, Align=0x8)
struct FMeshProxySettings {
    int32_t ScreenSize; // 0x0000(0x0004)
    float VoxelSize; // 0x0004(0x0004)
    FMaterialProxySettings MaterialSettings; // 0x0008(0x00AC)
    float MergeDistance; // 0x00B4(0x0004)
    FColor UnresolvedGeometryColor; // 0x00B8(0x0004)
    float MaxRayCastDist; // 0x00BC(0x0004)
    float HardAngleThreshold; // 0x00C0(0x0004)
    int32_t LightMapResolution; // 0x00C4(0x0004)
    TEnumAsByte<EProxyNormalComputationMethod> NormalCalculationMethod; // 0x00C8(0x0001)
    TEnumAsByte<ELandscapeCullingPrecision> LandscapeCullingPrecision; // 0x00C9(0x0001)
    uint8_t bCalculateCorrectLODModel : 1; // 0x00CA (bit 0, mask 0x01)
    uint8_t ForceLODLevel; // 0x00CB(0x0001)
    uint8_t bOverrideVoxelSize : 1; // 0x00CC (bit 0, mask 0x01)
    uint8_t bOverrideTransferDistance : 1; // 0x00CC (bit 1, mask 0x02)
    uint8_t bUseHardAngleThreshold : 1; // 0x00CC (bit 2, mask 0x04)
    uint8_t bComputeLightMapResolution : 1; // 0x00CC (bit 3, mask 0x08)
    uint8_t bRecalculateNormals : 1; // 0x00CC (bit 4, mask 0x10)
    uint8_t bUseLandscapeCulling : 1; // 0x00CC (bit 5, mask 0x20)
    uint8_t bAllowAdjacency : 1; // 0x00CC (bit 6, mask 0x40)
    uint8_t bAllowDistanceField : 1; // 0x00CC (bit 7, mask 0x80)
    uint8_t bReuseMeshLightmapUVs : 1; // 0x00CD (bit 0, mask 0x01)
    uint8_t bCreateCollision : 1; // 0x00CD (bit 1, mask 0x02)
    uint8_t bAllowVertexColors : 1; // 0x00CD (bit 2, mask 0x04)
    uint8_t bGenerateLightmapUVs : 1; // 0x00CD (bit 3, mask 0x08)
    uint8_t Pad_00[0x2]; // 0x00CE(0x0002)
    FMeshNaniteSettings NaniteSettings; // 0x00D0(0x0098)
};

// ScriptStruct /Script/Engine.HierarchicalSimplification (Size=0x2F0, Align=0x8)
struct FHierarchicalSimplification {
    float TransitionScreenSize; // 0x0000(0x0004)
    float OverrideDrawDistance; // 0x0004(0x0004)
    uint8_t bUseOverrideDrawDistance : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bAllowSpecificExclusion : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bSimplifyMesh : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bOnlyGenerateClustersForVolumes : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t bReusePreviousLevelClusters : 1; // 0x0008 (bit 4, mask 0x10)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FMeshProxySettings ProxySetting; // 0x0010(0x0168)
    FMeshMergingSettings MergeSetting; // 0x0178(0x0168)
    float DesiredBoundRadius; // 0x02E0(0x0004)
    float DesiredFillingPercentage; // 0x02E4(0x0004)
    int32_t MinNumberOfActorsToBuild; // 0x02E8(0x0004)
    uint8_t Pad_01[0x4]; // 0x02EC(0x0004)
};

// ScriptStruct /Script/Engine.ImportanceTexture (Size=0x50, Align=0x8)
struct FImportanceTexture {
    FIntPoint Size; // 0x0000(0x0008)
    int32_t NumMips; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<float> MarginalCDF; // 0x0010(0x0010)
    TArray<float> ConditionalCDF; // 0x0020(0x0010)
    TArray<FColor> TextureData; // 0x0030(0x0010)
    TWeakObjectPtr<UTexture2D> Texture; // 0x0040(0x0008)
    TEnumAsByte<EImportanceWeight> Weighting; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/Engine.InertializationBoneDiff (Size=0x3C, Align=0x4)
struct FInertializationBoneDiff {
    uint8_t Pad_00[0x3C]; // 0x0000(0x003C)
};

// ScriptStruct /Script/Engine.InertializationCurveDiff (Size=0x8, Align=0x4)
struct FInertializationCurveDiff {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.InertializationPose (Size=0x90, Align=0x10)
struct FInertializationPose {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/Engine.InertializationPoseDiff (Size=0x28, Align=0x8)
struct FInertializationPoseDiff {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/Engine.InputActionKeyMapping (Size=0x28, Align=0x8)
struct FInputActionKeyMapping {
    FName ActionName; // 0x0000(0x0008)
    uint8_t bShift : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bCtrl : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bAlt : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bCmd : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FKey Key; // 0x0010(0x0018)
};

// ScriptStruct /Script/Engine.InputActionSpeechMapping (Size=0x10, Align=0x4)
struct FInputActionSpeechMapping {
    FName ActionName; // 0x0000(0x0008)
    FName SpeechKeyword; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.InputAlphaBoolBlend (Size=0x48, Align=0x8)
struct FInputAlphaBoolBlend {
    float BlendInTime; // 0x0000(0x0004)
    float BlendOutTime; // 0x0004(0x0004)
    EAlphaBlendOption BlendOption; // 0x0008(0x0001)
    bool bInitialized; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    UCurveFloat* CustomCurve; // 0x0010(0x0008)
    FAlphaBlend AlphaBlend; // 0x0018(0x0030)
};

// ScriptStruct /Script/Engine.InputAxisProperties (Size=0x10, Align=0x4)
struct FInputAxisProperties {
    float DeadZone; // 0x0000(0x0004)
    float Sensitivity; // 0x0004(0x0004)
    float Exponent; // 0x0008(0x0004)
    uint8_t bInvert : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.InputAxisConfigEntry (Size=0x18, Align=0x4)
struct FInputAxisConfigEntry {
    FName AxisKeyName; // 0x0000(0x0008)
    FInputAxisProperties AxisProperties; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.InputAxisKeyMapping (Size=0x28, Align=0x8)
struct FInputAxisKeyMapping {
    FName AxisName; // 0x0000(0x0008)
    float Scale; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FKey Key; // 0x0010(0x0018)
};

// ScriptStruct /Script/Engine.InputBlendPose (Size=0x10, Align=0x8)
struct FInputBlendPose {
    TArray<FBranchFilter> BranchFilters; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.InstancedStaticMeshRandomSeed (Size=0x8, Align=0x4)
struct FInstancedStaticMeshRandomSeed {
    int32_t StartInstanceIndex; // 0x0000(0x0004)
    int32_t RandomSeed; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.InstancedStaticMeshInstanceData (Size=0x40, Align=0x10)
struct FInstancedStaticMeshInstanceData {
    FMatrix Transform; // 0x0000(0x0040)
};

// ScriptStruct /Script/Engine.InstancedStaticMeshLightMapInstanceData (Size=0x40, Align=0x10)
struct FInstancedStaticMeshLightMapInstanceData {
    FTransform Transform; // 0x0000(0x0030)
    TArray<FGuid> MapBuildDataIds; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.InstancedStaticMeshComponentInstanceData (Size=0x150, Align=0x10)
struct FInstancedStaticMeshComponentInstanceData : public FSceneComponentInstanceData {
    UStaticMesh* StaticMesh; // 0x00A8(0x0008)
    FInstancedStaticMeshLightMapInstanceData CachedStaticLighting; // 0x00B0(0x0040)
    TArray<FInstancedStaticMeshInstanceData> PerInstanceSMData; // 0x00F0(0x0010)
    TArray<float> PerInstanceSMCustomData; // 0x0100(0x0010)
    uint8_t Pad_00[0x20]; // 0x0110(0x0020)
    int32_t InstancingRandomSeed; // 0x0130(0x0004)
    uint8_t Pad_01[0x4]; // 0x0134(0x0004)
    TArray<FInstancedStaticMeshRandomSeed> AdditionalRandomSeeds; // 0x0138(0x0010)
    bool bHasPerInstanceHitProxies; // 0x0148(0x0001)
    uint8_t Pad_02[0x7]; // 0x0149(0x0007)
};

// ScriptStruct /Script/Engine.InstancedStaticMeshMappingInfo (Size=0x8, Align=0x8)
struct FInstancedStaticMeshMappingInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.IntegralKey (Size=0x8, Align=0x4)
struct FIntegralKey {
    float Time; // 0x0000(0x0004)
    int32_t Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.IntegralCurve (Size=0x80, Align=0x8)
struct FIntegralCurve : public FIndexedCurve {
    TArray<FIntegralKey> Keys; // 0x0068(0x0010)
    int32_t DefaultValue; // 0x0078(0x0004)
    bool bUseDefaultValueBeforeFirstKey; // 0x007C(0x0001)
    uint8_t Pad_00[0x3]; // 0x007D(0x0003)
};

// ScriptStruct /Script/Engine.InteriorSettings (Size=0x24, Align=0x4)
struct FInteriorSettings {
    bool bIsWorldSettings; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ExteriorVolume; // 0x0004(0x0004)
    float ExteriorTime; // 0x0008(0x0004)
    float ExteriorLPF; // 0x000C(0x0004)
    float ExteriorLPFTime; // 0x0010(0x0004)
    float InteriorVolume; // 0x0014(0x0004)
    float InteriorTime; // 0x0018(0x0004)
    float InteriorLPF; // 0x001C(0x0004)
    float InteriorLPFTime; // 0x0020(0x0004)
};

// ScriptStruct /Script/Engine.InterpControlPoint (Size=0x1C, Align=0x4)
struct FInterpControlPoint {
    FVector PositionControlPoint; // 0x0000(0x000C)
    bool bPositionIsRelative; // 0x000C(0x0001)
    uint8_t Pad_00[0xF]; // 0x000D(0x000F)
};

// ScriptStruct /Script/Engine.InterpEdSelKey (Size=0x18, Align=0x8)
struct FInterpEdSelKey {
    UInterpGroup* Group; // 0x0000(0x0008)
    UInterpTrack* Track; // 0x0008(0x0008)
    int32_t KeyIndex; // 0x0010(0x0004)
    float UnsnappedPosition; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.InterpGroupActorInfo (Size=0x18, Align=0x8)
struct FInterpGroupActorInfo {
    FName ObjectName; // 0x0000(0x0008)
    TArray<AActor*> Actors; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.InterpLookupPoint (Size=0xC, Align=0x4)
struct FInterpLookupPoint {
    FName GroupName; // 0x0000(0x0008)
    float Time; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.InterpLookupTrack (Size=0x10, Align=0x8)
struct FInterpLookupTrack {
    TArray<FInterpLookupPoint> Points; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.InterpolationParameter (Size=0x8, Align=0x4)
struct FInterpolationParameter {
    float InterpolationTime; // 0x0000(0x0004)
    TEnumAsByte<EFilterInterpolationType> InterpolationType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.J3PastaWindLevelParameter (Size=0x1C, Align=0x4)
struct FJ3PastaWindLevelParameter {
    bool EnableSoftBone; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Softness; // 0x0004(0x0004)
    float Heaviness; // 0x0008(0x0004)
    float MaxBendAngle; // 0x000C(0x0004)
    float MaxSwayAngle; // 0x0010(0x0004)
    float RandomSwayIntensity; // 0x0014(0x0004)
    float SoftBoneFalloff; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.KShapeElem (Size=0x30, Align=0x8)
struct FKShapeElem {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float RestOffset; // 0x0008(0x0004)
    FName Name; // 0x000C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    uint8_t bContributeToMass : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_02[0x17]; // 0x0019(0x0017)
};

// ScriptStruct /Script/Engine.KTaperedCapsuleElem (Size=0x58, Align=0x8)
struct FKTaperedCapsuleElem : public FKShapeElem {
    FVector Center; // 0x0030(0x000C)
    FRotator Rotation; // 0x003C(0x000C)
    float Radius0; // 0x0048(0x0004)
    float Radius1; // 0x004C(0x0004)
    float Length; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/Engine.KConvexElem (Size=0xB0, Align=0x10)
struct FKConvexElem : public FKShapeElem {
    TArray<FVector> VertexData; // 0x0030(0x0010)
    TArray<int32_t> IndexData; // 0x0040(0x0010)
    FBox ElemBox; // 0x0050(0x001C)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FTransform Transform; // 0x0070(0x0030)
    uint8_t Pad_01[0x10]; // 0x00A0(0x0010)
};

// ScriptStruct /Script/Engine.KSphylElem (Size=0x50, Align=0x8)
struct FKSphylElem : public FKShapeElem {
    FVector Center; // 0x0030(0x000C)
    FRotator Rotation; // 0x003C(0x000C)
    float Radius; // 0x0048(0x0004)
    float Length; // 0x004C(0x0004)
};

// ScriptStruct /Script/Engine.KBoxElem (Size=0x58, Align=0x8)
struct FKBoxElem : public FKShapeElem {
    FVector Center; // 0x0030(0x000C)
    FRotator Rotation; // 0x003C(0x000C)
    float X; // 0x0048(0x0004)
    float Y; // 0x004C(0x0004)
    float Z; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/Engine.KSphereElem (Size=0x40, Align=0x8)
struct FKSphereElem : public FKShapeElem {
    FVector Center; // 0x0030(0x000C)
    float Radius; // 0x003C(0x0004)
};

// ScriptStruct /Script/Engine.KAggregateGeom (Size=0x58, Align=0x8)
struct FKAggregateGeom {
    TArray<FKSphereElem> SphereElems; // 0x0000(0x0010)
    TArray<FKBoxElem> BoxElems; // 0x0010(0x0010)
    TArray<FKSphylElem> SphylElems; // 0x0020(0x0010)
    TArray<FKConvexElem> ConvexElems; // 0x0030(0x0010)
    TArray<FKTaperedCapsuleElem> TaperedCapsuleElems; // 0x0040(0x0010)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
};

// ScriptStruct /Script/Engine.KeyBind (Size=0x30, Align=0x8)
struct FKeyBind {
    FKey Key; // 0x0000(0x0018)
    FString Command; // 0x0018(0x0010)
    uint8_t Control : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t Shift : 1; // 0x0028 (bit 1, mask 0x02)
    uint8_t Alt : 1; // 0x0028 (bit 2, mask 0x04)
    uint8_t Cmd : 1; // 0x0028 (bit 3, mask 0x08)
    uint8_t bIgnoreCtrl : 1; // 0x0028 (bit 4, mask 0x10)
    uint8_t bIgnoreShift : 1; // 0x0028 (bit 5, mask 0x20)
    uint8_t bIgnoreAlt : 1; // 0x0028 (bit 6, mask 0x40)
    uint8_t bIgnoreCmd : 1; // 0x0028 (bit 7, mask 0x80)
    uint8_t bDisabled : 1; // 0x0029 (bit 0, mask 0x01)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/Engine.KeyHandleLookupTable (Size=0x60, Align=0x8)
struct FKeyHandleLookupTable {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/Engine.LODSoloTrack (Size=0x10, Align=0x8)
struct FLODSoloTrack {
    TArray<uint8_t> SoloEnableSetting; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.LandscapeLayerTillingsValue (Size=0x4, Align=0x4)
struct FLandscapeLayerTillingsValue {
    float LayerTilling; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.LatentActionInfo (Size=0x18, Align=0x8)
struct FLatentActionInfo {
    int32_t Linkage; // 0x0000(0x0004)
    int32_t UUID; // 0x0004(0x0004)
    FName ExecutionFunction; // 0x0008(0x0008)
    UObject* CallbackTarget; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.LatentActionManager (Size=0x60, Align=0x8)
struct FLatentActionManager {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/Engine.LaunchOnTestSettings (Size=0x20, Align=0x8)
struct FLaunchOnTestSettings {
    FFilePath LaunchOnTestmap; // 0x0000(0x0010)
    FString DeviceID; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.LayerActorStats (Size=0x10, Align=0x8)
struct FLayerActorStats {
    TSubclassOf<UObject> Type; // 0x0000(0x0008)
    int32_t Total; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.LensBloomSettings (Size=0xC0, Align=0x8)
struct FLensBloomSettings {
    FGaussianSumBloomSettings GaussianSum; // 0x0000(0x0090)
    FConvolutionBloomSettings Convolution; // 0x0090(0x0028)
    TEnumAsByte<EBloomMethod> Method; // 0x00B8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/Engine.LensImperfectionSettings (Size=0x20, Align=0x8)
struct FLensImperfectionSettings {
    UTexture* DirtMask; // 0x0000(0x0008)
    float DirtMaskIntensity; // 0x0008(0x0004)
    FLinearColor DirtMaskTint; // 0x000C(0x0010)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.PostProcessBlurEffectSettings (Size=0x8, Align=0x4)
struct FPostProcessBlurEffectSettings {
    FGaussianBlurEffectSettings GaussianSum; // 0x0000(0x0004)
    TEnumAsByte<EPPBlurMethod> PPBlurMethod; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.LensSettings (Size=0xF0, Align=0x8)
struct FLensSettings {
    FLensBloomSettings Bloom; // 0x0000(0x00C0)
    FPostProcessBlurEffectSettings Blur; // 0x00C0(0x0008)
    FLensImperfectionSettings Imperfections; // 0x00C8(0x0020)
    float ChromaticAberration; // 0x00E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00EC(0x0004)
};

// ScriptStruct /Script/Engine.LevelCollection (Size=0x78, Align=0x8)
struct FLevelCollection {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    AGameStateBase* GameState; // 0x0008(0x0008)
    UNetDriver* NetDriver; // 0x0010(0x0008)
    UDemoNetDriver* DemoNetDriver; // 0x0018(0x0008)
    ULevel* PersistentLevel; // 0x0020(0x0008)
    TSet<ULevel*> Levels; // 0x0028(0x0050)
};

// ScriptStruct /Script/Engine.LevelNameAndTime (Size=0x18, Align=0x8)
struct FLevelNameAndTime {
    FString LevelName; // 0x0000(0x0010)
    uint32_t LevelChangeTimeInMS; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.LevelSimplificationDetails (Size=0x174, Align=0x4)
struct FLevelSimplificationDetails {
    bool bCreatePackagePerAsset; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DetailsPercentage; // 0x0004(0x0004)
    FMaterialProxySettings StaticMeshMaterialSettings; // 0x0008(0x00AC)
    bool bOverrideLandscapeExportLOD; // 0x00B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B5(0x0003)
    int32_t LandscapeExportLOD; // 0x00B8(0x0004)
    FMaterialProxySettings LandscapeMaterialSettings; // 0x00BC(0x00AC)
    bool bBakeFoliageToLandscape; // 0x0168(0x0001)
    bool bBakeGrassToLandscape; // 0x0169(0x0001)
    bool bGenerateMeshNormalMap; // 0x016A(0x0001)
    bool bGenerateMeshMetallicMap; // 0x016B(0x0001)
    bool bGenerateMeshRoughnessMap; // 0x016C(0x0001)
    bool bGenerateMeshSpecularMap; // 0x016D(0x0001)
    bool bGenerateLandscapeNormalMap; // 0x016E(0x0001)
    bool bGenerateLandscapeMetallicMap; // 0x016F(0x0001)
    bool bGenerateLandscapeRoughnessMap; // 0x0170(0x0001)
    bool bGenerateLandscapeSpecularMap; // 0x0171(0x0001)
    uint8_t Pad_02[0x2]; // 0x0172(0x0002)
};

// ScriptStruct /Script/Engine.LevelStreamingStatus (Size=0x10, Align=0x4)
struct FLevelStreamingStatus {
    FName PackageName; // 0x0000(0x0008)
    uint8_t bShouldBeLoaded : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bShouldBeVisible : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    uint32_t LODIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.LevelStreamingWrapper (Size=0x8, Align=0x8)
struct FLevelStreamingWrapper {
    ULevelStreaming* StreamingLevel; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.LevelViewportInfo (Size=0x20, Align=0x4)
struct FLevelViewportInfo {
    FVector CamPosition; // 0x0000(0x000C)
    FRotator CamRotation; // 0x000C(0x000C)
    float CamOrthoZoom; // 0x0018(0x0004)
    bool CamUpdated; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.LightImportanceAssetData (Size=0x14, Align=0x4)
struct FLightImportanceAssetData {
    FGuid LightGuid; // 0x0000(0x0010)
    float Importance; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.LightImportanceSampleAssetData (Size=0x28, Align=0x8)
struct FLightImportanceSampleAssetData {
    FVector SamplePosition; // 0x0000(0x000C)
    FVector SampleExtent; // 0x000C(0x000C)
    TArray<FLightImportanceAssetData> LightImportances; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.LightMapAtlasPackingSettings (Size=0x20, Align=0x4)
struct FLightMapAtlasPackingSettings {
    TEnumAsByte<ELightMapGroupingPolicy> LightMapGroupingPolicy; // 0x0000(0x0001)
    TEnumAsByte<ELightMapAllocationPolicy> LightMapAllocationPolicy; // 0x0001(0x0001)
    bool bPackAndNoBaking; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    int32_t TotalLightMapCount; // 0x0004(0x0004)
    float TexelPerMeter; // 0x0008(0x0004)
    float MinTexelPerTriangle; // 0x000C(0x0004)
    float GlobalLODLightMapScaleFactor; // 0x0010(0x0004)
    int32_t MaxLightMapResolution; // 0x0014(0x0004)
    int32_t AtlasPaddingPixels; // 0x0018(0x0004)
    int32_t LightMapMarginPixels; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.LightingChannels (Size=0x1, Align=0x1)
struct FLightingChannels {
    uint8_t bChannel0 : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bChannel1 : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bChannel2 : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bChannel3 : 1; // 0x0000 (bit 3, mask 0x08)
};

// ScriptStruct /Script/Engine.LightmapNormalParameters (Size=0xC, Align=0x4)
struct FLightmapNormalParameters {
    float MinOffset; // 0x0000(0x0004)
    float MaxOffset; // 0x0004(0x0004)
    float LightmapScale; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.LightmassDebugOptions (Size=0x10, Align=0x4)
struct FLightmassDebugOptions {
    uint8_t bDebugMode : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bStatsEnabled : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bGatherBSPSurfacesAcrossComponents : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float CoplanarTolerance; // 0x0004(0x0004)
    uint8_t bUseImmediateImport : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bImmediateProcessMappings : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bSortMappings : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bDumpBinaryFiles : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t bDebugMaterials : 1; // 0x0008 (bit 4, mask 0x10)
    uint8_t bPadMappings : 1; // 0x0008 (bit 5, mask 0x20)
    uint8_t bDebugPaddings : 1; // 0x0008 (bit 6, mask 0x40)
    uint8_t bOnlyCalcDebugTexelMappings : 1; // 0x0008 (bit 7, mask 0x80)
    uint8_t bUseRandomColors : 1; // 0x0009 (bit 0, mask 0x01)
    uint8_t bColorBordersGreen : 1; // 0x0009 (bit 1, mask 0x02)
    uint8_t bColorByExecutionTime : 1; // 0x0009 (bit 2, mask 0x04)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
    float ExecutionTimeDivisor; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.LightmassLightSettings (Size=0xC, Align=0x4)
struct FLightmassLightSettings {
    float IndirectLightingSaturation; // 0x0000(0x0004)
    float ShadowExponent; // 0x0004(0x0004)
    bool bUseAreaShadowsForStationaryLight; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.LightmassDirectionalLightSettings (Size=0x10, Align=0x4)
struct FLightmassDirectionalLightSettings : public FLightmassLightSettings {
    float LightSourceAngle; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.LightmassMaterialInterfaceSettings (Size=0x10, Align=0x4)
struct FLightmassMaterialInterfaceSettings {
    float EmissiveBoost; // 0x0000(0x0004)
    float DiffuseBoost; // 0x0004(0x0004)
    float ExportResolutionScale; // 0x0008(0x0004)
    uint8_t bCastShadowAsMasked : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t bOverrideCastShadowAsMasked : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t bOverrideEmissiveBoost : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t bOverrideDiffuseBoost : 1; // 0x000C (bit 3, mask 0x08)
    uint8_t bOverrideExportResolutionScale : 1; // 0x000C (bit 4, mask 0x10)
    uint8_t bOverrideExportAsLightmapUV : 1; // 0x000C (bit 5, mask 0x20)
    uint8_t bExportAsLightmapUV : 1; // 0x000C (bit 6, mask 0x40)
    uint8_t bOverrideForceNoExportAsLightmapUV : 1; // 0x000C (bit 7, mask 0x80)
    uint8_t bForceNoExportAsLightmapUV : 1; // 0x000D (bit 0, mask 0x01)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/Engine.LightmassPointLightSettings (Size=0xC, Align=0x4)
struct FLightmassPointLightSettings : public FLightmassLightSettings {
};

// ScriptStruct /Script/Engine.LightmassPrimitiveSettings (Size=0x20, Align=0x4)
struct FLightmassPrimitiveSettings {
    uint8_t bUseTwoSidedLighting : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bShadowIndirectOnly : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bUseEmissiveForStaticLighting : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bUseVertexNormalForHemisphereGather : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float EmissiveLightFalloffExponent; // 0x0004(0x0004)
    float EmissiveLightExplicitInfluenceRadius; // 0x0008(0x0004)
    float EmissiveBoost; // 0x000C(0x0004)
    float EmissiveAttenuationRadius; // 0x0010(0x0004)
    float DiffuseBoost; // 0x0014(0x0004)
    float FullyOccludedSamplesFraction; // 0x0018(0x0004)
    uint8_t bJoinLocalLightBake : 1; // 0x001C (bit 0, mask 0x01)
    uint8_t bIgnoreBounds : 1; // 0x001C (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.LightmassWorldInfoSettings (Size=0x64, Align=0x4)
struct FLightmassWorldInfoSettings {
    float StaticLightingLevelScale; // 0x0000(0x0004)
    int32_t NumIndirectLightingBounces; // 0x0004(0x0004)
    int32_t NumSkyLightingBounces; // 0x0008(0x0004)
    float IndirectLightingQuality; // 0x000C(0x0004)
    float IndirectLightingSmoothness; // 0x0010(0x0004)
    FColor EnvironmentColor; // 0x0014(0x0004)
    float EnvironmentIntensity; // 0x0018(0x0004)
    float EmissiveBoost; // 0x001C(0x0004)
    float DiffuseBoost; // 0x0020(0x0004)
    float GlobalIndirectBoost; // 0x0024(0x0004)
    TEnumAsByte<EVolumeLightingMethod> VolumeLightingMethod; // 0x0028(0x0001)
    uint8_t bUseAmbientOcclusion : 1; // 0x0029 (bit 0, mask 0x01)
    uint8_t bGenerateAmbientOcclusionMaterialMask : 1; // 0x0029 (bit 1, mask 0x02)
    uint8_t bVisualizeMaterialDiffuse : 1; // 0x0029 (bit 2, mask 0x04)
    uint8_t bVisualizeAmbientOcclusion : 1; // 0x0029 (bit 3, mask 0x08)
    uint8_t bCompressLightmaps : 1; // 0x0029 (bit 4, mask 0x10)
    uint8_t bGenerateSHDirectionality : 1; // 0x0029 (bit 5, mask 0x20)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    float VolumetricLightmapDetailCellSize; // 0x002C(0x0004)
    float VolumetricLightmapMaximumBrickMemoryMb; // 0x0030(0x0004)
    float VolumetricLightmapSphericalHarmonicSmoothing; // 0x0034(0x0004)
    float VolumeLightSamplePlacementScale; // 0x0038(0x0004)
    float DirectIlluminationOcclusionFraction; // 0x003C(0x0004)
    float IndirectIlluminationOcclusionFraction; // 0x0040(0x0004)
    float OcclusionExponent; // 0x0044(0x0004)
    float FullyOccludedSamplesFraction; // 0x0048(0x0004)
    float MaxOcclusionDistance; // 0x004C(0x0004)
    FColor LightingMinColor; // 0x0050(0x0004)
    float LightingMinColorIntensity; // 0x0054(0x0004)
    uint8_t bIsBlueprintScene : 1; // 0x0058 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0059(0x0003)
    float EnvironmentIndirectBoost; // 0x005C(0x0004)
    float ReflectionLightSpecularScale; // 0x0060(0x0004)
};

// ScriptStruct /Script/Engine.LocalLightGroupBakeLightMapInfo (Size=0x18, Align=0x8)
struct FLocalLightGroupBakeLightMapInfo {
    ULightMapTexture2D* LightMapTextureLowQuality; // 0x0000(0x0008)
    FVector2D CoordinateScale; // 0x0008(0x0008)
    FVector2D CoordinateBias; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.LocalLightGroupBakeShadowMapInfo (Size=0x40, Align=0x10)
struct FLocalLightGroupBakeShadowMapInfo {
    UShadowMapTexture2D* ShadowMapTexture2D; // 0x0000(0x0008)
    FVector2D CoordinateScale; // 0x0008(0x0008)
    FVector2D CoordinateBias; // 0x0010(0x0008)
    TArray<bool> bChannelValid; // 0x0018(0x0010)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FVector4 InvUniformPenumbraSize; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.LocalSpacePose (Size=0x20, Align=0x8)
struct FLocalSpacePose {
    TArray<FTransform> Transforms; // 0x0000(0x0010)
    TArray<FName> Names; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.LocationBoneSocketInfo (Size=0x14, Align=0x4)
struct FLocationBoneSocketInfo {
    FName BoneSocketName; // 0x0000(0x0008)
    FVector Offset; // 0x0008(0x000C)
};

// ScriptStruct /Script/Engine.LumenParameter (Size=0x10, Align=0x4)
struct FLumenParameter {
    float CardCaptureMargin; // 0x0000(0x0004)
    float CardMinResolution; // 0x0004(0x0004)
    float RaytracingCullingRadius; // 0x0008(0x0004)
    bool bExportAsLumenDiffuse; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.MTDResult (Size=0x10, Align=0x4)
struct FMTDResult {
    FVector Direction; // 0x0000(0x000C)
    float Distance; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.ManMadeAmbientProbe (Size=0x1, Align=0x1)
struct FManMadeAmbientProbe {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.MarkerSyncAnimPosition (Size=0x14, Align=0x4)
struct FMarkerSyncAnimPosition {
    FName PreviousMarkerName; // 0x0000(0x0008)
    FName NextMarkerName; // 0x0008(0x0008)
    float PositionBetweenMarkers; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.MarkerSyncData (Size=0x20, Align=0x8)
struct FMarkerSyncData {
    TArray<FAnimSyncMarker> AuthoredSyncMarkers; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.MaterialAttributesInput (Size=0x10, Align=0x4)
struct FMaterialAttributesInput : public FExpressionInput {
    int32_t PropertyConnectedBitmask; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.MaterialLayersFunctions (Size=0x40, Align=0x8)
struct FMaterialLayersFunctions {
    TArray<UMaterialFunctionInterface*> Layers; // 0x0000(0x0010)
    TArray<UMaterialFunctionInterface*> Blends; // 0x0010(0x0010)
    TArray<bool> LayerStates; // 0x0020(0x0010)
    FString KeyString; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.MaterialParameterCollectionInfo (Size=0x18, Align=0x8)
struct FMaterialParameterCollectionInfo {
    FGuid StateId; // 0x0000(0x0010)
    UMaterialParameterCollection* ParameterCollection; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.MaterialFunctionInfo (Size=0x18, Align=0x8)
struct FMaterialFunctionInfo {
    FGuid StateId; // 0x0000(0x0010)
    UMaterialFunctionInterface* Function; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.MaterialCachedExpressionData (Size=0x108, Align=0x8)
struct FMaterialCachedExpressionData {
    TArray<int32_t> ScalarPrimitiveDataIndexValues; // 0x0000(0x0010)
    TArray<int32_t> VectorPrimitiveDataIndexValues; // 0x0010(0x0010)
    TArray<FMaterialFunctionInfo> FunctionInfos; // 0x0020(0x0010)
    uint32_t FunctionInfosStateCRC; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<FMaterialParameterCollectionInfo> ParameterCollectionInfos; // 0x0038(0x0010)
    TMap<FName, ULandscapeGrassType*> NamedGrassTypes; // 0x0048(0x0050)
    FMaterialLayersFunctions MaterialLayers; // 0x0098(0x0040)
    TArray<FName> DynamicParameterNames; // 0x00D8(0x0010)
    TArray<bool> CachedQualityLevelsUsed; // 0x00E8(0x0010)
    uint8_t bHasMaterialLayers : 1; // 0x00F8 (bit 0, mask 0x01)
    uint8_t bHasRuntimeVirtualTextureOutput : 1; // 0x00F8 (bit 1, mask 0x02)
    uint8_t bHasSceneColor : 1; // 0x00F8 (bit 2, mask 0x04)
    uint8_t bHasPerInstanceCustomData : 1; // 0x00F8 (bit 3, mask 0x08)
    uint8_t bHasPerInstanceRandom : 1; // 0x00F8 (bit 4, mask 0x10)
    uint8_t bHasVertexInterpolator : 1; // 0x00F8 (bit 5, mask 0x20)
    uint8_t bHasCustomizedUVs : 1; // 0x00F8 (bit 6, mask 0x40)
    uint8_t bHasWorldPosition : 1; // 0x00F8 (bit 7, mask 0x80)
    uint8_t bIsMobileEnableInstanceLocalTransformIdentity : 1; // 0x00F9 (bit 0, mask 0x01)
    uint8_t bIsMobileDisableEnvSpecularIBL : 1; // 0x00F9 (bit 1, mask 0x02)
    uint8_t bUseSpotLightCastShadow : 1; // 0x00F9 (bit 2, mask 0x04)
    uint8_t Pad_01[0x6]; // 0x00FA(0x0006)
    uint64_t PropertyConnectedMask; // 0x0100(0x0008)
};

// ScriptStruct /Script/Engine.MaterialCluster (Size=0x18, Align=0x8)
struct FMaterialCluster {
    uint32_t TargetSectionIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<uint32_t> SourceSectionIndexArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.MaterialEditorPromotionSettings (Size=0x30, Align=0x8)
struct FMaterialEditorPromotionSettings {
    FFilePath DefaultMaterialAsset; // 0x0000(0x0010)
    FFilePath DefaultDiffuseTexture; // 0x0010(0x0010)
    FFilePath DefaultNormalTexture; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.MaterialInstanceBasePropertyOverrides (Size=0x30, Align=0x4)
struct FMaterialInstanceBasePropertyOverrides {
    uint8_t bOverride_OpacityMaskClipValue : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bOverride_SoftDepthOffsetValue : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bOverride_TranslucentFogDensity : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bOverride_BlendMode : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bOverride_WetnessMode : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bOverride_ShadingRate : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bOverride_ShadingModel : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bOverride_LightingChannelMask : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bOverride_RenderAfterDOF : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bOverride_DitheredLODTransition : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bOverride_CastDynamicShadowAsMasked : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bOverride_TwoSided : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bOverride_DisableDepthTest : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t TwoSided : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bDisableDepthTest : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bOverride_UseLandscapeShadowmask : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t UseLandscapeShadowmask : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t bOverride_UseGBufferCustomDataAlphaSaveDepthOffset : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t UseGBufferCustomDataAlphaSaveDepthOffset : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t bOverride_UseLandscapeLocalHeightmap : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t UseLandscapeLocalHeightmap : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t bOverride_TranslucencyRenderLast : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t bOverride_OutputsVelocity : 1; // 0x0002 (bit 6, mask 0x40)
    uint8_t DitheredLODTransition : 1; // 0x0002 (bit 7, mask 0x80)
    uint8_t bOverride_ToForceFlattenGI : 1; // 0x0003 (bit 0, mask 0x01)
    uint8_t ToForceFlattenGI : 1; // 0x0003 (bit 1, mask 0x02)
    uint8_t bOverride_ToForceTranslucentFramePredict : 1; // 0x0003 (bit 2, mask 0x04)
    uint8_t ToForceTranslucentFramePredict : 1; // 0x0003 (bit 3, mask 0x08)
    uint8_t bCastDynamicShadowAsMasked : 1; // 0x0003 (bit 4, mask 0x10)
    uint8_t bOverride_MaterialDeprecated : 1; // 0x0003 (bit 5, mask 0x20)
    uint8_t bOverride_NaniteSupportedProgrammable : 1; // 0x0003 (bit 6, mask 0x40)
    uint8_t bOverride_NaniteCVDMethod : 1; // 0x0003 (bit 7, mask 0x80)
    uint8_t bOverride_MaterialDebugModeColorType : 1; // 0x0004 (bit 0, mask 0x01)
    uint8_t bOverride_EnablePostProcessDifferentMI : 1; // 0x0004 (bit 1, mask 0x02)
    uint8_t bEnablePostProcessDifferentMI : 1; // 0x0004 (bit 2, mask 0x04)
    uint8_t bOverride_MiniWorldShadingType : 1; // 0x0004 (bit 3, mask 0x08)
    uint8_t bMiniWorldShadingType : 1; // 0x0004 (bit 4, mask 0x10)
    uint8_t bOverride_TranslucencyWriteCustomData : 1; // 0x0004 (bit 5, mask 0x20)
    uint8_t bTranslucencyWriteCustomData : 1; // 0x0004 (bit 6, mask 0x40)
    uint8_t bOverride_TranslucencyRenderFullPercentageLast : 1; // 0x0004 (bit 7, mask 0x80)
    uint8_t bTranslucencyRenderFullPercentageLast : 1; // 0x0005 (bit 0, mask 0x01)
    uint8_t bOverride_MaxWorldPositionOffsetDisplacement : 1; // 0x0005 (bit 1, mask 0x02)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float MaxWorldPositionOffsetDisplacement; // 0x0008(0x0004)
    uint8_t bOverride_bHasPixelAnimation : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t bHasPixelAnimation : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t bOverride_UsedWith3DUI : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t bUsedWith3DUI : 1; // 0x000C (bit 3, mask 0x08)
    uint8_t bOverride_IsNeedExtraBone : 1; // 0x000C (bit 4, mask 0x10)
    uint8_t bIsNeedExtraBone : 1; // 0x000C (bit 5, mask 0x20)
    uint8_t bOverride_UsedWithLightMap : 1; // 0x000C (bit 6, mask 0x40)
    uint8_t bUsedWithLightMap : 1; // 0x000C (bit 7, mask 0x80)
    uint8_t bOverride_MobileMaskPreZRender : 1; // 0x000D (bit 0, mask 0x01)
    uint8_t bMobileMaskPreZRender : 1; // 0x000D (bit 1, mask 0x02)
    uint8_t bOverride_EnableFoliageBillboardBatch : 1; // 0x000D (bit 2, mask 0x04)
    uint8_t bEnableFoliageBillboardBatch : 1; // 0x000D (bit 3, mask 0x08)
    uint8_t bOverride_IsBatchedFoliageBillboard : 1; // 0x000D (bit 4, mask 0x10)
    uint8_t bIsBatchedFoliageBillboard : 1; // 0x000D (bit 5, mask 0x20)
    uint8_t bOverride_IsSimpleEFXLit : 1; // 0x000D (bit 6, mask 0x40)
    uint8_t bIsSimpleEFXLit : 1; // 0x000D (bit 7, mask 0x80)
    uint8_t bOverride_SimpleEFXLitSubShadingModels : 1; // 0x000E (bit 0, mask 0x01)
    uint8_t Pad_01[0x1]; // 0x000F(0x0001)
    int32_t SimpleEFXLitSubShadingModels; // 0x0010(0x0004)
    uint8_t bIsDisableWritingToSceneDepthAux : 1; // 0x0014 (bit 0, mask 0x01)
    uint8_t bOverride_IsDisableWritingToSceneDepthAux : 1; // 0x0014 (bit 1, mask 0x02)
    uint8_t bOverride_IsSkippingTetLight : 1; // 0x0014 (bit 2, mask 0x04)
    uint8_t bIsSkippingTetLight : 1; // 0x0014 (bit 3, mask 0x08)
    TEnumAsByte<EBlendMode> BlendMode; // 0x0015(0x0001)
    TEnumAsByte<EMaterialWetnessMode> WetnessMode; // 0x0016(0x0001)
    TEnumAsByte<EMaterialShadingRate> ShadingRate; // 0x0017(0x0001)
    TEnumAsByte<EMaterialShadingModel> ShadingModel; // 0x0018(0x0001)
    TEnumAsByte<EMaterialLightingChannelMask> LightingChannelMask; // 0x0019(0x0001)
    uint8_t bEnableSeparateTranslucency : 1; // 0x001A (bit 0, mask 0x01)
    uint8_t Pad_02[0x1]; // 0x001B(0x0001)
    float SoftDepthOffsetValue; // 0x001C(0x0004)
    float OpacityMaskClipValue; // 0x0020(0x0004)
    uint32_t MaterialDebugModeColorType; // 0x0024(0x0004)
    uint8_t bTranslucencyRenderLast : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t bOutputsVelocity : 1; // 0x0028 (bit 1, mask 0x02)
    uint8_t bMaterialDeprecated : 1; // 0x0028 (bit 2, mask 0x04)
    uint8_t bNaniteSupportedProgrammable : 1; // 0x0028 (bit 3, mask 0x08)
    ENaniteCVDMethod NaniteCVDMethod; // 0x0029(0x0001)
    uint8_t Pad_03[0x2]; // 0x002A(0x0002)
    float TranslucentFogDensity; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.MaterialRemapIndex (Size=0x18, Align=0x8)
struct FMaterialRemapIndex {
    uint32_t ImportVersionKey; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> MaterialRemap; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.MaterialShadingModelField (Size=0x2, Align=0x2)
struct FMaterialShadingModelField {
    uint16_t ShadingModelField; // 0x0000(0x0002)
};

// ScriptStruct /Script/Engine.MaterialSpriteElement (Size=0x28, Align=0x8)
struct FMaterialSpriteElement {
    UMaterialInterface* Material; // 0x0000(0x0008)
    UCurveFloat* DistanceToOpacityCurve; // 0x0008(0x0008)
    uint8_t bSizeIsInScreenSpace : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float BaseSizeX; // 0x0014(0x0004)
    float BaseSizeY; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    UCurveFloat* DistanceToSizeCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.MaterialTextureInfo (Size=0x10, Align=0x4)
struct FMaterialTextureInfo {
    float SamplingScale; // 0x0000(0x0004)
    int32_t UVChannelIndex; // 0x0004(0x0004)
    FName TextureName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.MemberReference (Size=0x38, Align=0x8)
struct FMemberReference {
    UObject* MemberParent; // 0x0000(0x0008)
    FString MemberScope; // 0x0008(0x0010)
    FName MemberName; // 0x0018(0x0008)
    FGuid MemberGuid; // 0x0020(0x0010)
    bool bSelfContext; // 0x0030(0x0001)
    bool bWasDeprecated; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
};

// ScriptStruct /Script/Engine.MeshBuildSettings (Size=0x38, Align=0x8)
struct FMeshBuildSettings {
    uint8_t bUseMikkTSpace : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bRecomputeNormals : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bRecomputeTangents : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bComputeWeightedNormals : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bRemoveDegenerates : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bBuildAdjacencyBuffer : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bBuildReversedIndexBuffer : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bUseHighPrecisionTangentBasis : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bUseFullPrecisionUVs : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bUseBackwardsCompatibleF16TruncUVs : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bGenerateLightmapUVs : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bGenerateDistanceFieldAsIfTwoSided : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t UseNormalizedUVsBitMask; // 0x0004(0x0004)
    int32_t MinLightmapResolution; // 0x0008(0x0004)
    int32_t SrcLightmapIndex; // 0x000C(0x0004)
    int32_t DstLightmapIndex; // 0x0010(0x0004)
    float BuildScale; // 0x0014(0x0004)
    FVector BuildScale3D; // 0x0018(0x000C)
    float DistanceFieldResolutionScale; // 0x0024(0x0004)
    UStaticMesh* DistanceFieldReplacementMesh; // 0x0028(0x0008)
    int32_t MaxLumenMeshCards; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.MeshGroupSettings (Size=0x80, Align=0x8)
struct FMeshGroupSettings {
    FName GroupName; // 0x0000(0x0008)
    TArray<int32_t> MinLODs; // 0x0008(0x0010)
    TArray<int32_t> PCMinLODs; // 0x0018(0x0010)
    TArray<float> LODFactorScales; // 0x0028(0x0010)
    TArray<bool> EnableLodBlend; // 0x0038(0x0010)
    TArray<bool> HDEnableLodBlend; // 0x0048(0x0010)
    TArray<float> CullingDistanceFactorScale; // 0x0058(0x0010)
    TArray<float> PCCullingDistanceFactorScale; // 0x0068(0x0010)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)
};

// ScriptStruct /Script/Engine.MeshInstancingSettings (Size=0x18, Align=0x8)
struct FMeshInstancingSettings {
    TSubclassOf<AActor> ActorClassToUse; // 0x0000(0x0008)
    int32_t InstanceReplacementThreshold; // 0x0008(0x0004)
    EMeshInstancingReplacementMethod MeshReplacementMethod; // 0x000C(0x0001)
    bool bSkipMeshesWithVertexColors; // 0x000D(0x0001)
    bool bUseHLODVolumes; // 0x000E(0x0001)
    uint8_t Pad_00[0x1]; // 0x000F(0x0001)
    TSubclassOf<UInstancedStaticMeshComponent> ISMComponentToUse; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.MeshRayTracingProxySettings (Size=0x14, Align=0x4)
struct FMeshRayTracingProxySettings {
    uint8_t bEnabled : 1; // 0x0000 (bit 0, mask 0x01)
    ENaniteFallbackTarget FallbackTarget; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float FallbackPercentTriangles; // 0x0004(0x0004)
    float FallbackRelativeError; // 0x0008(0x0004)
    float LOD1PercentTriangles; // 0x000C(0x0004)
    float FoliageOverOcclusionBias; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.MeshReductionSettings (Size=0x24, Align=0x4)
struct FMeshReductionSettings {
    float PercentTriangles; // 0x0000(0x0004)
    float PercentVertices; // 0x0004(0x0004)
    float MaxDeviation; // 0x0008(0x0004)
    float PixelError; // 0x000C(0x0004)
    float WeldingThreshold; // 0x0010(0x0004)
    float HardAngleThreshold; // 0x0014(0x0004)
    int32_t BaseLODModel; // 0x0018(0x0004)
    TEnumAsByte<EMeshFeatureImportance> SilhouetteImportance; // 0x001C(0x0001)
    TEnumAsByte<EMeshFeatureImportance> TextureImportance; // 0x001D(0x0001)
    TEnumAsByte<EMeshFeatureImportance> ShadingImportance; // 0x001E(0x0001)
    uint8_t bRecalculateNormals : 1; // 0x001F (bit 0, mask 0x01)
    uint8_t bGenerateUniqueLightmapUVs : 1; // 0x001F (bit 1, mask 0x02)
    uint8_t bKeepSymmetry : 1; // 0x001F (bit 2, mask 0x04)
    uint8_t bVisibilityAided : 1; // 0x001F (bit 3, mask 0x08)
    uint8_t bCullOccluded : 1; // 0x001F (bit 4, mask 0x10)
    uint8_t bLockEdges : 1; // 0x001F (bit 5, mask 0x20)
    uint8_t bKeepZeroPolygonSection : 1; // 0x001F (bit 6, mask 0x40)
    EStaticMeshReductionTerimationCriterion TerminationCriterion; // 0x0020(0x0001)
    TEnumAsByte<EMeshFeatureImportance> VisibilityAggressiveness; // 0x0021(0x0001)
    TEnumAsByte<EMeshFeatureImportance> VertexColorImportance; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
};

// ScriptStruct /Script/Engine.MeshSectionInfo (Size=0xC, Align=0x4)
struct FMeshSectionInfo {
    int32_t MaterialIndex; // 0x0000(0x0004)
    bool bEnableCollision; // 0x0004(0x0001)
    bool bCastShadow; // 0x0005(0x0001)
    bool bVisibleInRayTracing; // 0x0006(0x0001)
    bool bForceOpaque; // 0x0007(0x0001)
    bool bAffectDistanceFieldLighting; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.MeshSectionInfoMap (Size=0x50, Align=0x8)
struct FMeshSectionInfoMap {
    TMap<uint32_t, FMeshSectionInfo> Map; // 0x0000(0x0050)
};

// ScriptStruct /Script/Engine.MeshUVChannelInfo (Size=0x14, Align=0x4)
struct FMeshUVChannelInfo {
    bool bInitialized; // 0x0000(0x0001)
    bool bOverrideDensities; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LocalUVDensities[4]; // 0x0004(0x0010)
};

// ScriptStruct /Script/Engine.ModulatorContinuousParams (Size=0x20, Align=0x4)
struct FModulatorContinuousParams {
    FName ParameterName; // 0x0000(0x0008)
    float Default; // 0x0008(0x0004)
    float MinInput; // 0x000C(0x0004)
    float MaxInput; // 0x0010(0x0004)
    float MinOutput; // 0x0014(0x0004)
    float MaxOutput; // 0x0018(0x0004)
    TEnumAsByte<ModulationParamMode> ParamMode; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.MovementProperties (Size=0x1, Align=0x1)
struct FMovementProperties {
    uint8_t bCanCrouch : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bCanJump : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bCanWalk : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bCanSwim : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bCanFly : 1; // 0x0000 (bit 4, mask 0x10)
};

// ScriptStruct /Script/Engine.MulticastRecordOptions (Size=0x18, Align=0x8)
struct FMulticastRecordOptions {
    FString FuncPathName; // 0x0000(0x0010)
    bool bServerSkip; // 0x0010(0x0001)
    bool bClientSkip; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/Engine.NameCurveKey (Size=0xC, Align=0x4)
struct FNameCurveKey {
    float Time; // 0x0000(0x0004)
    FName Value; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.NameCurve (Size=0x78, Align=0x8)
struct FNameCurve : public FIndexedCurve {
    TArray<FNameCurveKey> Keys; // 0x0068(0x0010)
};

// ScriptStruct /Script/Engine.NameMapping (Size=0x10, Align=0x4)
struct FNameMapping {
    FName NodeName; // 0x0000(0x0008)
    FName BoneName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.NamedColor (Size=0xC, Align=0x4)
struct FNamedColor {
    FColor Value; // 0x0000(0x0004)
    FName Name; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.NamedCurveValue (Size=0xC, Align=0x4)
struct FNamedCurveValue {
    FName Name; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.NamedEmitterMaterial (Size=0x10, Align=0x8)
struct FNamedEmitterMaterial {
    FName Name; // 0x0000(0x0008)
    UMaterialInterface* Material; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.NamedFloat (Size=0xC, Align=0x4)
struct FNamedFloat {
    float Value; // 0x0000(0x0004)
    FName Name; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.NamedNetDriver (Size=0x10, Align=0x8)
struct FNamedNetDriver {
    UNetDriver* NetDriver; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.NamedTransform (Size=0x40, Align=0x10)
struct FNamedTransform {
    FTransform Value; // 0x0000(0x0030)
    FName Name; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/Engine.NamedVector (Size=0x14, Align=0x4)
struct FNamedVector {
    FVector Value; // 0x0000(0x000C)
    FName Name; // 0x000C(0x0008)
};

// ScriptStruct /Script/Engine.NaniteSettings (Size=0x1, Align=0x1)
struct FNaniteSettings {
    bool bAllowMaskedMaterials; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.NavAgentProperties (Size=0x30, Align=0x8)
struct FNavAgentProperties : public FMovementProperties {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AgentRadius; // 0x0004(0x0004)
    float AgentHeight; // 0x0008(0x0004)
    float AgentStepHeight; // 0x000C(0x0004)
    float NavWalkingSearchHeightScale; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FSoftClassPath PreferredNavData; // 0x0018(0x0018)
};

// ScriptStruct /Script/Engine.NavAgentSelector (Size=0x4, Align=0x4)
struct FNavAgentSelector {
    uint8_t bSupportsAgent0 : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bSupportsAgent1 : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bSupportsAgent2 : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bSupportsAgent3 : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bSupportsAgent4 : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bSupportsAgent5 : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bSupportsAgent6 : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bSupportsAgent7 : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bSupportsAgent8 : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bSupportsAgent9 : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bSupportsAgent10 : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bSupportsAgent11 : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bSupportsAgent12 : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t bSupportsAgent13 : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bSupportsAgent14 : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bSupportsAgent15 : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
};

// ScriptStruct /Script/Engine.NavAvoidanceData (Size=0x3C, Align=0x4)
struct FNavAvoidanceData {
    uint8_t Pad_00[0x3C]; // 0x0000(0x003C)
};

// ScriptStruct /Script/Engine.NavAvoidanceMask (Size=0x4, Align=0x4)
struct FNavAvoidanceMask {
    uint8_t bGroup0 : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bGroup1 : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bGroup2 : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bGroup3 : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bGroup4 : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bGroup5 : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bGroup6 : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bGroup7 : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bGroup8 : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bGroup9 : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bGroup10 : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bGroup11 : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bGroup12 : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t bGroup13 : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bGroup14 : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bGroup15 : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t bGroup16 : 1; // 0x0002 (bit 0, mask 0x01)
    uint8_t bGroup17 : 1; // 0x0002 (bit 1, mask 0x02)
    uint8_t bGroup18 : 1; // 0x0002 (bit 2, mask 0x04)
    uint8_t bGroup19 : 1; // 0x0002 (bit 3, mask 0x08)
    uint8_t bGroup20 : 1; // 0x0002 (bit 4, mask 0x10)
    uint8_t bGroup21 : 1; // 0x0002 (bit 5, mask 0x20)
    uint8_t bGroup22 : 1; // 0x0002 (bit 6, mask 0x40)
    uint8_t bGroup23 : 1; // 0x0002 (bit 7, mask 0x80)
    uint8_t bGroup24 : 1; // 0x0003 (bit 0, mask 0x01)
    uint8_t bGroup25 : 1; // 0x0003 (bit 1, mask 0x02)
    uint8_t bGroup26 : 1; // 0x0003 (bit 2, mask 0x04)
    uint8_t bGroup27 : 1; // 0x0003 (bit 3, mask 0x08)
    uint8_t bGroup28 : 1; // 0x0003 (bit 4, mask 0x10)
    uint8_t bGroup29 : 1; // 0x0003 (bit 5, mask 0x20)
    uint8_t bGroup30 : 1; // 0x0003 (bit 6, mask 0x40)
    uint8_t bGroup31 : 1; // 0x0003 (bit 7, mask 0x80)
};

// ScriptStruct /Script/Engine.NavDataConfig (Size=0x78, Align=0x8)
struct FNavDataConfig : public FNavAgentProperties {
    FName Name; // 0x0030(0x0008)
    FColor Color; // 0x0038(0x0004)
    FVector DefaultQueryExtent; // 0x003C(0x000C)
    TSubclassOf<AActor> NavigationDataClass; // 0x0048(0x0008)
    TSoftClassPtr<AActor> NavDataClass; // 0x0050(0x0028)
};

// ScriptStruct /Script/Engine.NavigationLinkBase (Size=0x38, Align=0x8)
struct FNavigationLinkBase {
    float LeftProjectHeight; // 0x0000(0x0004)
    float MaxFallDownLength; // 0x0004(0x0004)
    uint8_t Pad_00[0x4]; // 0x0008(0x0004)
    uint32_t ExtData; // 0x000C(0x0004)
    float SnapRadius; // 0x0010(0x0004)
    float SnapHeight; // 0x0014(0x0004)
    FNavAgentSelector SupportedAgents; // 0x0018(0x0004)
    uint8_t bSupportsAgent0 : 1; // 0x001C (bit 0, mask 0x01)
    uint8_t bSupportsAgent1 : 1; // 0x001C (bit 1, mask 0x02)
    uint8_t bSupportsAgent2 : 1; // 0x001C (bit 2, mask 0x04)
    uint8_t bSupportsAgent3 : 1; // 0x001C (bit 3, mask 0x08)
    uint8_t bSupportsAgent4 : 1; // 0x001C (bit 4, mask 0x10)
    uint8_t bSupportsAgent5 : 1; // 0x001C (bit 5, mask 0x20)
    uint8_t bSupportsAgent6 : 1; // 0x001C (bit 6, mask 0x40)
    uint8_t bSupportsAgent7 : 1; // 0x001C (bit 7, mask 0x80)
    uint8_t bSupportsAgent8 : 1; // 0x001D (bit 0, mask 0x01)
    uint8_t bSupportsAgent9 : 1; // 0x001D (bit 1, mask 0x02)
    uint8_t bSupportsAgent10 : 1; // 0x001D (bit 2, mask 0x04)
    uint8_t bSupportsAgent11 : 1; // 0x001D (bit 3, mask 0x08)
    uint8_t bSupportsAgent12 : 1; // 0x001D (bit 4, mask 0x10)
    uint8_t bSupportsAgent13 : 1; // 0x001D (bit 5, mask 0x20)
    uint8_t bSupportsAgent14 : 1; // 0x001D (bit 6, mask 0x40)
    uint8_t bSupportsAgent15 : 1; // 0x001D (bit 7, mask 0x80)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    TEnumAsByte<ENavLinkDirection> Direction; // 0x0020(0x0001)
    uint8_t bUseSnapHeight : 1; // 0x0021 (bit 0, mask 0x01)
    uint8_t bSnapToCheapestArea : 1; // 0x0021 (bit 1, mask 0x02)
    uint8_t bCustomFlag0 : 1; // 0x0021 (bit 2, mask 0x04)
    uint8_t bCustomFlag1 : 1; // 0x0021 (bit 3, mask 0x08)
    uint8_t bCustomFlag2 : 1; // 0x0021 (bit 4, mask 0x10)
    uint8_t bCustomFlag3 : 1; // 0x0021 (bit 5, mask 0x20)
    uint8_t bCustomFlag4 : 1; // 0x0021 (bit 6, mask 0x40)
    uint8_t bCustomFlag5 : 1; // 0x0021 (bit 7, mask 0x80)
    uint8_t bCustomFlag6 : 1; // 0x0022 (bit 0, mask 0x01)
    uint8_t bCustomFlag7 : 1; // 0x0022 (bit 1, mask 0x02)
    uint8_t Pad_02[0x5]; // 0x0023(0x0005)
    TSubclassOf<UNavAreaBase> AreaClass; // 0x0028(0x0008)
    uint8_t Pad_03[0x8]; // 0x0030(0x0008)
};

// ScriptStruct /Script/Engine.NavigationLink (Size=0x50, Align=0x8)
struct FNavigationLink : public FNavigationLinkBase {
    FVector Left; // 0x0038(0x000C)
    FVector Right; // 0x0044(0x000C)
};

// ScriptStruct /Script/Engine.NavigationSegmentLink (Size=0x68, Align=0x8)
struct FNavigationSegmentLink : public FNavigationLinkBase {
    FVector LeftStart; // 0x0038(0x000C)
    FVector LeftEnd; // 0x0044(0x000C)
    FVector RightStart; // 0x0050(0x000C)
    FVector RightEnd; // 0x005C(0x000C)
};

// ScriptStruct /Script/Engine.NetDriverDefinition (Size=0x18, Align=0x4)
struct FNetDriverDefinition {
    FName DefName; // 0x0000(0x0008)
    FName DriverClassName; // 0x0008(0x0008)
    FName DriverClassNameFallback; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.NetViewer (Size=0x38, Align=0x8)
struct FNetViewer {
    UNetConnection* Connection; // 0x0000(0x0008)
    AActor* InViewer; // 0x0008(0x0008)
    AActor* ViewTarget; // 0x0010(0x0008)
    FVector ViewLocation; // 0x0018(0x000C)
    FVector ViewDir; // 0x0024(0x000C)
    float ZoomingFactor; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.NetworkEmulationProfileDescription (Size=0x20, Align=0x8)
struct FNetworkEmulationProfileDescription {
    FString ProfileName; // 0x0000(0x0010)
    FString ToolTip; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.Node (Size=0x60, Align=0x10)
struct FNode {
    FName Name; // 0x0000(0x0008)
    FName ParentName; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
    FString DisplayName; // 0x0040(0x0010)
    bool bAdvanced; // 0x0050(0x0001)
    uint8_t Pad_00[0xF]; // 0x0051(0x000F)
};

// ScriptStruct /Script/Engine.NodeItem (Size=0x40, Align=0x10)
struct FNodeItem {
    FName ParentName; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
};

// ScriptStruct /Script/Engine.NodeToCodeAssociation (Size=0x14, Align=0x4)
struct FNodeToCodeAssociation {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/Engine.OrbitOptions (Size=0x4, Align=0x4)
struct FOrbitOptions {
    uint8_t bProcessDuringSpawn : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bProcessDuringUpdate : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bUseEmitterTime : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/Engine.OverlapResult (Size=0x20, Align=0x8)
struct FOverlapResult {
    TWeakObjectPtr<AActor> Actor; // 0x0000(0x0008)
    TWeakObjectPtr<UPrimitiveComponent> Component; // 0x0008(0x0008)
    uint8_t Pad_00[0xC]; // 0x0010(0x000C)
    uint8_t bBlockingHit : 1; // 0x001C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.POV (Size=0x1C, Align=0x4)
struct FPOV {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    float FOV; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.SCSBResult (Size=0x40, Align=0x4)
struct FSCSBResult {
    float M[16]; // 0x0000(0x0040)
};

// ScriptStruct /Script/Engine.PRTSingleColorResult (Size=0x180, Align=0x4)
struct FPRTSingleColorResult {
    FSCSBResult M[6]; // 0x0000(0x0180)
};

// ScriptStruct /Script/Engine.PSCPoolElem (Size=0x10, Align=0x8)
struct FPSCPoolElem {
    UParticleSystemComponent* PSC; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.PSCPool (Size=0x38, Align=0x8)
struct FPSCPool {
    TArray<FPSCPoolElem> FreeElements; // 0x0000(0x0010)
    TArray<UParticleSystemComponent*> InUseComponents_Auto; // 0x0010(0x0010)
    TArray<UParticleSystemComponent*> InUseComponents_Manual; // 0x0020(0x0010)
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// ScriptStruct /Script/Engine.PacketSimulationSettings (Size=0x38, Align=0x4)
struct FPacketSimulationSettings {
    int32_t PktLoss; // 0x0000(0x0004)
    int32_t PktJitter; // 0x0004(0x0004)
    int32_t PktLossMaxSize; // 0x0008(0x0004)
    int32_t PktLossMinSize; // 0x000C(0x0004)
    int32_t PktOrder; // 0x0010(0x0004)
    int32_t PktDup; // 0x0014(0x0004)
    int32_t PktLag; // 0x0018(0x0004)
    int32_t PktLagVariance; // 0x001C(0x0004)
    int32_t PktLagMin; // 0x0020(0x0004)
    int32_t PktLagMax; // 0x0024(0x0004)
    int32_t PktIncomingLagMin; // 0x0028(0x0004)
    int32_t PktIncomingLagMax; // 0x002C(0x0004)
    int32_t PktIncomingLoss; // 0x0030(0x0004)
    int32_t PktIncomingJitter; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.PaintedVertex (Size=0x20, Align=0x10)
struct FPaintedVertex {
    FVector Position; // 0x0000(0x000C)
    FColor Color; // 0x000C(0x0004)
    FVector4 Normal; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.ParameterChannelNames (Size=0x60, Align=0x8)
struct FParameterChannelNames {
    FText R; // 0x0000(0x0018)
    FText G; // 0x0018(0x0018)
    FText B; // 0x0030(0x0018)
    FText A; // 0x0048(0x0018)
};

// ScriptStruct /Script/Engine.ParameterGroupData (Size=0x18, Align=0x8)
struct FParameterGroupData {
    FString GroupName; // 0x0000(0x0010)
    int32_t GroupSortPriority; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.ParticleBurst (Size=0xC, Align=0x4)
struct FParticleBurst {
    int32_t Count; // 0x0000(0x0004)
    int32_t CountLow; // 0x0004(0x0004)
    float Time; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.ParticleCurvePair (Size=0x18, Align=0x8)
struct FParticleCurvePair {
    FString CurveName; // 0x0000(0x0010)
    UObject* CurveObject; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.ParticleEditorPromotionSettings (Size=0x10, Align=0x8)
struct FParticleEditorPromotionSettings {
    FFilePath DefaultParticleAsset; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.ParticleEmitterReplayFrame (Size=0x10, Align=0x8)
struct FParticleEmitterReplayFrame {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.ParticleEvent_GenerateInfo (Size=0x28, Align=0x8)
struct FParticleEvent_GenerateInfo {
    TEnumAsByte<EParticleEventType> Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Frequency; // 0x0004(0x0004)
    int32_t ParticleFrequency; // 0x0008(0x0004)
    uint8_t FirstTimeOnly : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t LastTimeOnly : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t UseReflectedImpactVector : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t bUseOrbitOffset : 1; // 0x000C (bit 3, mask 0x08)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    FName CustomName; // 0x0010(0x0008)
    TArray<UParticleModuleEventSendToGame*> ParticleModuleEventsToSendToGame; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.ParticleRandomSeedInfo (Size=0x20, Align=0x8)
struct FParticleRandomSeedInfo {
    FName ParameterName; // 0x0000(0x0008)
    uint8_t bGetSeedFromInstance : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bInstanceSeedIsIndex : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bResetSeedOnEmitterLooping : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bRandomlySelectSeedArray : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<int32_t> RandomSeeds; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.ParticleReplayTrackKey (Size=0xC, Align=0x4)
struct FParticleReplayTrackKey {
    float Time; // 0x0000(0x0004)
    float Duration; // 0x0004(0x0004)
    int32_t ClipIDNumber; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.ParticleSysParam (Size=0x80, Align=0x10)
struct FParticleSysParam {
    FName Name; // 0x0000(0x0008)
    TEnumAsByte<EParticleSysParamType> ParamType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Scalar; // 0x000C(0x0004)
    float Scalar_Low; // 0x0010(0x0004)
    FVector Vector; // 0x0014(0x000C)
    FVector Vector_Low; // 0x0020(0x000C)
    FColor Color; // 0x002C(0x0004)
    AActor* Actor; // 0x0030(0x0008)
    UMaterialInterface* Material; // 0x0038(0x0008)
    uint8_t Pad_01[0x40]; // 0x0040(0x0040)
};

// ScriptStruct /Script/Engine.ParticleSystemLOD (Size=0x1, Align=0x1)
struct FParticleSystemLOD {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.ParticleSystemReplayFrame (Size=0x10, Align=0x8)
struct FParticleSystemReplayFrame {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.ParticleSystemWorldManagerTickFunction (Size=0x68, Align=0x8)
struct FParticleSystemWorldManagerTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.PassiveSoundMixModifier (Size=0x10, Align=0x8)
struct FPassiveSoundMixModifier {
    USoundMix* SoundMix; // 0x0000(0x0008)
    float MinVolumeThreshold; // 0x0008(0x0004)
    float MaxVolumeThreshold; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.PerBoneBlendWeight (Size=0x8, Align=0x4)
struct FPerBoneBlendWeight {
    int32_t SourceIndex; // 0x0000(0x0004)
    float BlendWeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.PerBoneBlendWeights (Size=0x10, Align=0x8)
struct FPerBoneBlendWeights {
    TArray<FPerBoneBlendWeight> BoneBlendWeights; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PerBoneInterpolation (Size=0x14, Align=0x4)
struct FPerBoneInterpolation {
    FBoneReference BoneReference; // 0x0000(0x0010)
    float InterpolationSpeedPerSec; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.PerMipmapBlendWeight (Size=0x8, Align=0x4)
struct FPerMipmapBlendWeight {
    int32_t MipmapID; // 0x0000(0x0004)
    float BlendWeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.PerPlatformBool (Size=0x1, Align=0x1)
struct FPerPlatformBool {
    bool Default; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformFGuid (Size=0x1, Align=0x1)
struct FPerPlatformFGuid {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformFloat (Size=0x4, Align=0x4)
struct FPerPlatformFloat {
    float Default; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.PerPlatformInt (Size=0x4, Align=0x4)
struct FPerPlatformInt {
    int32_t Default; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.PerPlatformLocalLight (Size=0x8, Align=0x8)
struct FPerPlatformLocalLight {
    ULocalLightGroupBake* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformLocalLightGroupBakeSoftPtr (Size=0x1, Align=0x1)
struct FPerPlatformLocalLightGroupBakeSoftPtr {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformLocalReflectionGroupBakeSoftPtr (Size=0x1, Align=0x1)
struct FPerPlatformLocalReflectionGroupBakeSoftPtr {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformMaterialInterface (Size=0x8, Align=0x8)
struct FPerPlatformMaterialInterface {
    UMaterialInterface* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformObject (Size=0x8, Align=0x8)
struct FPerPlatformObject {
    UObject* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformQuat (Size=0x10, Align=0x10)
struct FPerPlatformQuat {
    FQuat Default; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PerPlatformRotator (Size=0xC, Align=0x4)
struct FPerPlatformRotator {
    FRotator Default; // 0x0000(0x000C)
};

// ScriptStruct /Script/Engine.PerPlatformStaticMesh (Size=0x8, Align=0x8)
struct FPerPlatformStaticMesh {
    UStaticMesh* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformStaticMeshSoftPtr (Size=0x1, Align=0x1)
struct FPerPlatformStaticMeshSoftPtr {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformString (Size=0x10, Align=0x8)
struct FPerPlatformString {
    FString Default; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PerPlatformTMapInt32FGuid (Size=0x1, Align=0x1)
struct FPerPlatformTMapInt32FGuid {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformTMapStringTextureCubeSoftPtr (Size=0x1, Align=0x1)
struct FPerPlatformTMapStringTextureCubeSoftPtr {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformTexture (Size=0x8, Align=0x8)
struct FPerPlatformTexture {
    UTexture* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformTextureCube (Size=0x8, Align=0x8)
struct FPerPlatformTextureCube {
    UTextureCube* Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformTextureCubeSoftPtr (Size=0x1, Align=0x1)
struct FPerPlatformTextureCubeSoftPtr {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatformVector (Size=0xC, Align=0x4)
struct FPerPlatformVector {
    FVector Default; // 0x0000(0x000C)
};

// ScriptStruct /Script/Engine.PerPlatformVector2D (Size=0x8, Align=0x4)
struct FPerPlatformVector2D {
    FVector2D Default; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PerPlatformVector4 (Size=0x10, Align=0x10)
struct FPerPlatformVector4 {
    FVector4 Default; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PerPlatform_Bool (Size=0x1, Align=0x1)
struct FPerPlatform_Bool {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Float (Size=0x1, Align=0x1)
struct FPerPlatform_Float {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Int32 (Size=0x1, Align=0x1)
struct FPerPlatform_Int32 {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Quat (Size=0x1, Align=0x1)
struct FPerPlatform_Quat {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Rotator (Size=0x1, Align=0x1)
struct FPerPlatform_Rotator {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_String (Size=0x1, Align=0x1)
struct FPerPlatform_String {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Vector (Size=0x1, Align=0x1)
struct FPerPlatform_Vector {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Vector2D (Size=0x1, Align=0x1)
struct FPerPlatform_Vector2D {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PerPlatform_Vector4 (Size=0x1, Align=0x1)
struct FPerPlatform_Vector4 {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PhysicalAnimationData (Size=0x24, Align=0x4)
struct FPhysicalAnimationData {
    FName BodyName; // 0x0000(0x0008)
    uint8_t bIsLocalSimulation : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float OrientationStrength; // 0x000C(0x0004)
    float AngularVelocityStrength; // 0x0010(0x0004)
    float PositionStrength; // 0x0014(0x0004)
    float VelocityStrength; // 0x0018(0x0004)
    float MaxLinearForce; // 0x001C(0x0004)
    float MaxAngularForce; // 0x0020(0x0004)
};

// ScriptStruct /Script/Engine.PhysicalAnimationProfile (Size=0x2C, Align=0x4)
struct FPhysicalAnimationProfile {
    FName ProfileName; // 0x0000(0x0008)
    FPhysicalAnimationData PhysicalAnimationData; // 0x0008(0x0024)
};

// ScriptStruct /Script/Engine.PhysicalSurfaceName (Size=0xC, Align=0x4)
struct FPhysicalSurfaceName {
    TEnumAsByte<EPhysicalSurface> Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName Name; // 0x0004(0x0008)
};

// ScriptStruct /Script/Engine.PhysicsConstraintProfileHandle (Size=0x10C, Align=0x4)
struct FPhysicsConstraintProfileHandle {
    FConstraintProfileProperties ProfileProperties; // 0x0000(0x0104)
    FName ProfileName; // 0x0104(0x0008)
};

// ScriptStruct /Script/Engine.PlatformCustomSettings (Size=0x1, Align=0x1)
struct FPlatformCustomSettings {
    TEnumAsByte<EPixelFormat> PixelFormat; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.PlatformInterfaceData (Size=0x30, Align=0x8)
struct FPlatformInterfaceData {
    FName DataName; // 0x0000(0x0008)
    TEnumAsByte<EPlatformInterfaceDataType> Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t IntValue; // 0x000C(0x0004)
    float FloatValue; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FString StringValue; // 0x0018(0x0010)
    UObject* ObjectValue; // 0x0028(0x0008)
};

// ScriptStruct /Script/Engine.PlatformInterfaceDelegateResult (Size=0x38, Align=0x8)
struct FPlatformInterfaceDelegateResult {
    bool bSuccessful; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FPlatformInterfaceData Data; // 0x0008(0x0030)
};

// ScriptStruct /Script/Engine.PlatformMinLOD (Size=0x2, Align=0x1)
struct FPlatformMinLOD {
    uint8_t MobileMinLOD; // 0x0000(0x0001)
    uint8_t PCMinLOD; // 0x0001(0x0001)
};

// ScriptStruct /Script/Engine.PlayerMuteList (Size=0x38, Align=0x8)
struct FPlayerMuteList {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
    bool bHasVoiceHandshakeCompleted; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t VoiceChannelIdx; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.PluginRedirect (Size=0x20, Align=0x8)
struct FPluginRedirect {
    FString OldPluginName; // 0x0000(0x0010)
    FString NewPluginName; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.PointDamageEvent (Size=0xA8, Align=0x8)
struct FPointDamageEvent : public FDamageEvent {
    float Damage; // 0x0010(0x0004)
    FVector_NetQuantizeNormal ShotDirection; // 0x0014(0x000C)
    FHitResult HitInfo; // 0x0020(0x0088)
};

// ScriptStruct /Script/Engine.PointerToUberGraphFrame (Size=0x8, Align=0x8)
struct FPointerToUberGraphFrame {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.PooledCameraShakes (Size=0x10, Align=0x8)
struct FPooledCameraShakes {
    TArray<UCameraShake*> PooledShakes; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PoseData (Size=0x70, Align=0x8)
struct FPoseData {
    TArray<FTransform> LocalSpacePose; // 0x0000(0x0010)
    TMap<int32_t, int32_t> TrackToBufferIndex; // 0x0010(0x0050)
    TArray<float> CurveData; // 0x0060(0x0010)
};

// ScriptStruct /Script/Engine.PoseDataContainer (Size=0x90, Align=0x8)
struct FPoseDataContainer {
    TArray<FSmartName> PoseNames; // 0x0000(0x0010)
    TArray<FName> Tracks; // 0x0010(0x0010)
    TMap<FName, int32_t> TrackMap; // 0x0020(0x0050)
    TArray<FPoseData> Poses; // 0x0070(0x0010)
    TArray<FAnimCurveBase> Curves; // 0x0080(0x0010)
};

// ScriptStruct /Script/Engine.PoseSnapshot (Size=0x38, Align=0x8)
struct FPoseSnapshot {
    TArray<FTransform> LocalTransforms; // 0x0000(0x0010)
    TArray<FName> BoneNames; // 0x0010(0x0010)
    FName SkeletalMeshName; // 0x0020(0x0008)
    FName SnapshotName; // 0x0028(0x0008)
    bool bIsValid; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/Engine.PreBakeDirectionalShadowDepthMap (Size=0x80, Align=0x8)
struct FPreBakeDirectionalShadowDepthMap {
    FVector LightDirection; // 0x0000(0x000C)
    FIntPoint TileCount; // 0x000C(0x0008)
    FBoxSphereBounds ShadowBounds; // 0x0014(0x001C)
    TMap<FIntPoint, TSoftObjectPtr<UPreBakeShadowDepthTileMap>> ShadowDepthTiles; // 0x0030(0x0050)
};

// ScriptStruct /Script/Engine.PrecomputedLightInstanceData (Size=0x100, Align=0x10)
struct FPrecomputedLightInstanceData : public FSceneComponentInstanceData {
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    FTransform Transform; // 0x00B0(0x0030)
    FGuid LightGuid; // 0x00E0(0x0010)
    int32_t PreviewShadowMapChannel; // 0x00F0(0x0004)
    uint8_t Pad_01[0xC]; // 0x00F4(0x000C)
};

// ScriptStruct /Script/Engine.PrecomputedSkyLightInstanceData (Size=0x160, Align=0x10)
struct FPrecomputedSkyLightInstanceData : public FSceneComponentInstanceData {
    FGuid LightGuid; // 0x00A8(0x0010)
    float AverageBrightness; // 0x00B8(0x0004)
    uint8_t Pad_00[0xA4]; // 0x00BC(0x00A4)
};

// ScriptStruct /Script/Engine.PredictProjectilePathParams (Size=0x60, Align=0x8)
struct FPredictProjectilePathParams {
    FVector StartLocation; // 0x0000(0x000C)
    FVector LaunchVelocity; // 0x000C(0x000C)
    bool bTraceWithCollision; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float ProjectileRadius; // 0x001C(0x0004)
    float MaxSimTime; // 0x0020(0x0004)
    bool bTraceWithChannel; // 0x0024(0x0001)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x0025(0x0001)
    uint8_t Pad_01[0x2]; // 0x0026(0x0002)
    TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes; // 0x0028(0x0010)
    TArray<AActor*> ActorsToIgnore; // 0x0038(0x0010)
    float SimFrequency; // 0x0048(0x0004)
    float OverrideGravityZ; // 0x004C(0x0004)
    TEnumAsByte<EDrawDebugTrace> DrawDebugType; // 0x0050(0x0001)
    uint8_t Pad_02[0x3]; // 0x0051(0x0003)
    float DrawDebugTime; // 0x0054(0x0004)
    bool bTraceComplex; // 0x0058(0x0001)
    uint8_t Pad_03[0x7]; // 0x0059(0x0007)
};

// ScriptStruct /Script/Engine.PredictProjectilePathPointData (Size=0x1C, Align=0x4)
struct FPredictProjectilePathPointData {
    FVector Location; // 0x0000(0x000C)
    FVector Velocity; // 0x000C(0x000C)
    float Time; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.PredictProjectilePathResult (Size=0xB8, Align=0x8)
struct FPredictProjectilePathResult {
    TArray<FPredictProjectilePathPointData> PathData; // 0x0000(0x0010)
    FPredictProjectilePathPointData LastTraceDestination; // 0x0010(0x001C)
    FHitResult HitResult; // 0x002C(0x0088)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct /Script/Engine.PreviewAttachedObjectPair (Size=0x38, Align=0x8)
struct FPreviewAttachedObjectPair {
    TSoftObjectPtr<UObject> AttachedObject; // 0x0000(0x0028)
    UObject* Object; // 0x0028(0x0008)
    FName AttachedTo; // 0x0030(0x0008)
};

// ScriptStruct /Script/Engine.PreviewAssetAttachContainer (Size=0x10, Align=0x8)
struct FPreviewAssetAttachContainer {
    TArray<FPreviewAttachedObjectPair> AttachedObjects; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.PreviewMeshCollectionEntry (Size=0x28, Align=0x8)
struct FPreviewMeshCollectionEntry {
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0000(0x0028)
};

// ScriptStruct /Script/Engine.PrimaryAssetRules (Size=0xC, Align=0x4)
struct FPrimaryAssetRules {
    int32_t Priority; // 0x0000(0x0004)
    int32_t ChunkId; // 0x0004(0x0004)
    bool bApplyRecursively; // 0x0008(0x0001)
    EPrimaryAssetCookRule CookRule; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/Engine.PrimaryAssetRulesCustomOverride (Size=0x38, Align=0x8)
struct FPrimaryAssetRulesCustomOverride {
    FPrimaryAssetType PrimaryAssetType; // 0x0000(0x0008)
    FDirectoryPath FilterDirectory; // 0x0008(0x0010)
    FString FilterString; // 0x0018(0x0010)
    FPrimaryAssetRules Rules; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Engine.PrimaryAssetRulesOverride (Size=0x1C, Align=0x4)
struct FPrimaryAssetRulesOverride {
    FPrimaryAssetId PrimaryAssetId; // 0x0000(0x0010)
    FPrimaryAssetRules Rules; // 0x0010(0x000C)
};

// ScriptStruct /Script/Engine.PrimaryAssetTypeInfo (Size=0x88, Align=0x8)
struct FPrimaryAssetTypeInfo {
    FName PrimaryAssetType; // 0x0000(0x0008)
    TSoftClassPtr<UObject> AssetBaseClass; // 0x0008(0x0028)
    TSubclassOf<UObject> AssetBaseClassLoaded; // 0x0030(0x0008)
    bool bHasBlueprintClasses; // 0x0038(0x0001)
    bool bIsEditorOnly; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
    TArray<FDirectoryPath> Directories; // 0x0040(0x0010)
    TArray<FSoftObjectPath> SpecificAssets; // 0x0050(0x0010)
    FPrimaryAssetRules Rules; // 0x0060(0x000C)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    TArray<FString> AssetScanPaths; // 0x0070(0x0010)
    bool bIsDynamicAsset; // 0x0080(0x0001)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    int32_t NumberOfAssets; // 0x0084(0x0004)
};

// ScriptStruct /Script/Engine.PrimitiveComponentInstanceData (Size=0xF0, Align=0x10)
struct FPrimitiveComponentInstanceData : public FSceneComponentInstanceData {
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    FTransform ComponentTransform; // 0x00B0(0x0030)
    int32_t VisibilityId; // 0x00E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00E4(0x0004)
    UPrimitiveComponent* LODParent; // 0x00E8(0x0008)
};

// ScriptStruct /Script/Engine.PrimitiveMaterialRef (Size=0x18, Align=0x8)
struct FPrimitiveMaterialRef {
    UPrimitiveComponent* Primitive; // 0x0000(0x0008)
    UDecalComponent* Decal; // 0x0008(0x0008)
    int32_t ElementIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.PurchaseInfo (Size=0x40, Align=0x8)
struct FPurchaseInfo {
    FString Identifier; // 0x0000(0x0010)
    FString DisplayName; // 0x0010(0x0010)
    FString DisplayDescription; // 0x0020(0x0010)
    FString DisplayPrice; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.QueuedDrawDebugItem (Size=0x68, Align=0x8)
struct FQueuedDrawDebugItem {
    TEnumAsByte<EDrawDebugItemType> ItemType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector StartLoc; // 0x0004(0x000C)
    FVector EndLoc; // 0x0010(0x000C)
    FVector Center; // 0x001C(0x000C)
    FRotator Rotation; // 0x0028(0x000C)
    float Radius; // 0x0034(0x0004)
    float Size; // 0x0038(0x0004)
    int32_t Segments; // 0x003C(0x0004)
    FColor Color; // 0x0040(0x0004)
    bool bPersistentLines; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
    float LifeTime; // 0x0048(0x0004)
    float Thickness; // 0x004C(0x0004)
    FString Message; // 0x0050(0x0010)
    FVector2D TextScale; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.StaticMaterial (Size=0x30, Align=0x8)
struct FStaticMaterial {
    UMaterialInterface* MaterialInterface; // 0x0000(0x0008)
    FName MaterialSlotName; // 0x0008(0x0008)
    FName ImportedMaterialSlotName; // 0x0010(0x0008)
    FMeshUVChannelInfo UVChannelData; // 0x0018(0x0014)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.QuickOptimizationHelper (Size=0x60, Align=0x8)
struct FQuickOptimizationHelper {
    FMeshSectionInfoMap SectionInfoMap; // 0x0000(0x0050)
    TArray<FStaticMaterial> StaticMaterials; // 0x0050(0x0010)
};

// ScriptStruct /Script/Engine.ROscillator (Size=0x24, Align=0x4)
struct FROscillator {
    FFOscillator Pitch; // 0x0000(0x000C)
    FFOscillator Yaw; // 0x000C(0x000C)
    FFOscillator Roll; // 0x0018(0x000C)
};

// ScriptStruct /Script/Engine.RTCProfile (Size=0xC, Align=0x4)
struct FRTCProfile {
    ERTCFormat ePreferredFormatAndroidGLES; // 0x0000(0x0001)
    ERTCFormat ePreferredFormatOpenHarmonyGLES; // 0x0001(0x0001)
    ERTCFormat ePreferredFormatIOSMetal; // 0x0002(0x0001)
    ERTCFormat ePreferredFormatEditor; // 0x0003(0x0001)
    ERTCQuality eCompressionQuality; // 0x0004(0x0001)
    ERTCChannelPlane eChannels; // 0x0005(0x0001)
    uint8_t Pad_00[0x6]; // 0x0006(0x0006)
};

// ScriptStruct /Script/Engine.RadialDamageParams (Size=0x14, Align=0x4)
struct FRadialDamageParams {
    float BaseDamage; // 0x0000(0x0004)
    float MinimumDamage; // 0x0004(0x0004)
    float InnerRadius; // 0x0008(0x0004)
    float OuterRadius; // 0x000C(0x0004)
    float DamageFalloff; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.RadialDamageEvent (Size=0x40, Align=0x8)
struct FRadialDamageEvent : public FDamageEvent {
    FRadialDamageParams Params; // 0x0010(0x0014)
    FVector Origin; // 0x0024(0x000C)
    TArray<FHitResult> ComponentHits; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.RawCurveTracks (Size=0x10, Align=0x8)
struct FRawCurveTracks {
    TArray<FFloatCurve> FloatCurves; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.Redirector (Size=0x10, Align=0x4)
struct FRedirector {
    FName OldName; // 0x0000(0x0008)
    FName NewName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.ReferencePose (Size=0x18, Align=0x8)
struct FReferencePose {
    FName PoseName; // 0x0000(0x0008)
    TArray<FTransform> ReferencePose; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.ReflectionRangeInfo (Size=0x50, Align=0x10)
struct FReflectionRangeInfo {
    EReflectionRangeShape ReflectionRangeShape; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FVector4 LocationAndRadius; // 0x0010(0x0010)
    FVector4 AxisXAndExtent; // 0x0020(0x0010)
    FVector4 AxisYAndExtent; // 0x0030(0x0010)
    FVector4 AxisZAndExtent; // 0x0040(0x0010)
};

// ScriptStruct /Script/Engine.Region (Size=0x30, Align=0x8)
struct FRegion {
    UTexture2D* Texture; // 0x0000(0x0008)
    uint8_t Pad_00[0x28]; // 0x0008(0x0028)
};

// ScriptStruct /Script/Engine.RepAttachment (Size=0x40, Align=0x8)
struct FRepAttachment {
    AActor* AttachParent; // 0x0000(0x0008)
    FVector_NetQuantize100 LocationOffset; // 0x0008(0x000C)
    FVector_NetQuantize100 RelativeScale3D; // 0x0014(0x000C)
    FRotator RotationOffset; // 0x0020(0x000C)
    FName AttachSocket; // 0x002C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    USceneComponent* AttachComponent; // 0x0038(0x0008)
};

// ScriptStruct /Script/Engine.RepMovement (Size=0x38, Align=0x4)
struct FRepMovement {
    FVector LinearVelocity; // 0x0000(0x000C)
    FVector AngularVelocity; // 0x000C(0x000C)
    FEncVector Location; // 0x0018(0x0010)
    FRotator Rotation; // 0x0028(0x000C)
    uint8_t bSimulatedPhysicSleep : 1; // 0x0034 (bit 0, mask 0x01)
    uint8_t bRepPhysics : 1; // 0x0034 (bit 1, mask 0x02)
    EVectorQuantization LocationQuantizationLevel; // 0x0035(0x0001)
    EVectorQuantization VelocityQuantizationLevel; // 0x0036(0x0001)
    ERotatorQuantization RotationQuantizationLevel; // 0x0037(0x0001)
};

// ScriptStruct /Script/Engine.Vector_NetQuantize10 (Size=0xC, Align=0x4)
struct FVector_NetQuantize10 : public FVector {
};

// ScriptStruct /Script/Engine.RootMotionSourceSettings (Size=0x1, Align=0x1)
struct FRootMotionSourceSettings {
    uint8_t Flags; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.RootMotionSourceGroup (Size=0xF8, Align=0x8)
struct FRootMotionSourceGroup {
    uint8_t Pad_00[0xE8]; // 0x0000(0x00E8)
    uint8_t bHasAdditiveSources : 1; // 0x00E8 (bit 0, mask 0x01)
    uint8_t bHasOverrideSources : 1; // 0x00E8 (bit 1, mask 0x02)
    uint8_t bIsAdditiveVelocityApplied : 1; // 0x00E8 (bit 2, mask 0x04)
    FRootMotionSourceSettings LastAccumulatedSettings; // 0x00E9(0x0001)
    uint8_t Pad_01[0x2]; // 0x00EA(0x0002)
    FVector_NetQuantize10 LastPreAdditiveVelocity; // 0x00EC(0x000C)
};

// ScriptStruct /Script/Engine.RepRootMotionMontage (Size=0x158, Align=0x8)
struct FRepRootMotionMontage {
    bool bIsActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UAnimMontage* AnimMontage; // 0x0008(0x0008)
    float Position; // 0x0010(0x0004)
    FVector_NetQuantize100 Location; // 0x0014(0x000C)
    FRotator Rotation; // 0x0020(0x000C)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    UPrimitiveComponent* MovementBase; // 0x0030(0x0008)
    FName MovementBaseBoneName; // 0x0038(0x0008)
    bool bRelativePosition; // 0x0040(0x0001)
    bool bRelativeRotation; // 0x0041(0x0001)
    uint8_t Pad_02[0x6]; // 0x0042(0x0006)
    FRootMotionSourceGroup AuthoritativeRootMotion; // 0x0048(0x00F8)
    FVector_NetQuantize10 Acceleration; // 0x0140(0x000C)
    FVector_NetQuantize10 LinearVelocity; // 0x014C(0x000C)
};

// ScriptStruct /Script/Engine.ReplicatedStaticActorDestructionInfo (Size=0x38, Align=0x8)
struct FReplicatedStaticActorDestructionInfo {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
    TSubclassOf<UObject> ObjClass; // 0x0030(0x0008)
};

// ScriptStruct /Script/Engine.ReverbSettings (Size=0x20, Align=0x8)
struct FReverbSettings {
    bool bApplyReverb; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UReverbEffect* ReverbEffect; // 0x0008(0x0008)
    USoundEffectSubmixPreset* ReverbPluginEffect; // 0x0010(0x0008)
    float Volume; // 0x0018(0x0004)
    float FadeTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.RigConfiguration (Size=0x18, Align=0x8)
struct FRigConfiguration {
    URig* Rig; // 0x0000(0x0008)
    TArray<FNameMapping> BoneMappingTable; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.RigTransformConstraint (Size=0x10, Align=0x4)
struct FRigTransformConstraint {
    TEnumAsByte<EConstraintTransform> TranformType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ParentSpace; // 0x0004(0x0008)
    float Weight; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.RigidBodyErrorCorrection (Size=0x34, Align=0x4)
struct FRigidBodyErrorCorrection {
    float PingExtrapolation; // 0x0000(0x0004)
    float PingLimit; // 0x0004(0x0004)
    float ErrorPerLinearDifference; // 0x0008(0x0004)
    float ErrorPerAngularDifference; // 0x000C(0x0004)
    float MaxRestoredStateError; // 0x0010(0x0004)
    float MaxLinearHardSnapDistance; // 0x0014(0x0004)
    float PositionLerp; // 0x0018(0x0004)
    float AngleLerp; // 0x001C(0x0004)
    float LinearVelocityCoefficient; // 0x0020(0x0004)
    float AngularVelocityCoefficient; // 0x0024(0x0004)
    float ErrorAccumulationSeconds; // 0x0028(0x0004)
    float ErrorAccumulationDistanceSq; // 0x002C(0x0004)
    float ErrorAccumulationSimilarity; // 0x0030(0x0004)
};

// ScriptStruct /Script/Engine.RigidBodyState (Size=0x40, Align=0x10)
struct FRigidBodyState {
    FVector_NetQuantize100 Position; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FQuat Quaternion; // 0x0010(0x0010)
    FVector_NetQuantize100 LinVel; // 0x0020(0x000C)
    FVector_NetQuantize100 AngVel; // 0x002C(0x000C)
    float TimeStamp; // 0x0038(0x0004)
    uint8_t Flags; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/Engine.RollbackNetStartupActorInfo (Size=0xA0, Align=0x8)
struct FRollbackNetStartupActorInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UObject* Archetype; // 0x0008(0x0008)
    uint8_t Pad_01[0x18]; // 0x0010(0x0018)
    ULevel* Level; // 0x0028(0x0008)
    uint8_t Pad_02[0x60]; // 0x0030(0x0060)
    TArray<UObject*> ObjReferences; // 0x0090(0x0010)
};

// ScriptStruct /Script/Engine.RootMotionExtractionStep (Size=0x10, Align=0x8)
struct FRootMotionExtractionStep {
    UAnimSequence* AnimSequence; // 0x0000(0x0008)
    float StartPosition; // 0x0008(0x0004)
    float EndPosition; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.RootMotionFinishVelocitySettings (Size=0x14, Align=0x4)
struct FRootMotionFinishVelocitySettings {
    ERootMotionFinishVelocityMode Mode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector SetVelocity; // 0x0004(0x000C)
    float ClampVelocity; // 0x0010(0x0004)
};

// ScriptStruct /Script/Engine.RootMotionMovementParams (Size=0x40, Align=0x10)
struct FRootMotionMovementParams {
    bool bHasRootMotion; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float BlendWeight; // 0x0004(0x0004)
    uint8_t Pad_01[0x8]; // 0x0008(0x0008)
    FTransform RootMotionTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/Engine.RootMotionSourceStatus (Size=0x1, Align=0x1)
struct FRootMotionSourceStatus {
    uint8_t Flags; // 0x0000(0x0001)
};

// ScriptStruct /Script/Engine.RootMotionSource (Size=0x90, Align=0x10)
struct FRootMotionSource {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint16_t Priority; // 0x0008(0x0002)
    uint16_t LocalID; // 0x000A(0x0002)
    ERootMotionAccumulateMode AccumulateMode; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    FName InstanceName; // 0x0010(0x0008)
    float StartTime; // 0x0018(0x0004)
    float CurrentTime; // 0x001C(0x0004)
    float PreviousTime; // 0x0020(0x0004)
    float Duration; // 0x0024(0x0004)
    FRootMotionSourceStatus Status; // 0x0028(0x0001)
    FRootMotionSourceSettings Settings; // 0x0029(0x0001)
    bool bInLocalSpace; // 0x002A(0x0001)
    uint8_t Pad_02[0x5]; // 0x002B(0x0005)
    FRootMotionMovementParams RootMotionParams; // 0x0030(0x0040)
    FRootMotionFinishVelocitySettings FinishVelocityParams; // 0x0070(0x0014)
    uint8_t Pad_03[0xC]; // 0x0084(0x000C)
};

// ScriptStruct /Script/Engine.RootMotionSource_ConstantForce (Size=0xA0, Align=0x10)
struct FRootMotionSource_ConstantForce : public FRootMotionSource {
    UCurveFloat* StrengthOverTime; // 0x0090(0x0008)
    uint8_t Pad_00[0x8]; // 0x0098(0x0008)
};

// ScriptStruct /Script/Engine.RootMotionSource_JumpForce (Size=0xC0, Align=0x10)
struct FRootMotionSource_JumpForce : public FRootMotionSource {
    float Distance; // 0x0090(0x0004)
    float Height; // 0x0094(0x0004)
    bool bDisableTimeout; // 0x0098(0x0001)
    uint8_t Pad_00[0x7]; // 0x0099(0x0007)
    UCurveVector* PathOffsetCurve; // 0x00A0(0x0008)
    UCurveFloat* TimeMappingCurve; // 0x00A8(0x0008)
    uint8_t Pad_01[0x10]; // 0x00B0(0x0010)
};

// ScriptStruct /Script/Engine.RootMotionSource_MoveToDynamicForce (Size=0xC0, Align=0x10)
struct FRootMotionSource_MoveToDynamicForce : public FRootMotionSource {
    FVector InitialTargetLocation; // 0x0090(0x000C)
    FVector TargetLocation; // 0x009C(0x000C)
    bool bRestrictSpeedToExpected; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    UCurveVector* PathOffsetCurve; // 0x00B0(0x0008)
    UCurveFloat* TimeMappingCurve; // 0x00B8(0x0008)
};

// ScriptStruct /Script/Engine.RootMotionSource_MoveToForce (Size=0xB0, Align=0x10)
struct FRootMotionSource_MoveToForce : public FRootMotionSource {
    FVector TargetLocation; // 0x0090(0x000C)
    bool bRestrictSpeedToExpected; // 0x009C(0x0001)
    uint8_t Pad_00[0x3]; // 0x009D(0x0003)
    UCurveVector* PathOffsetCurve; // 0x00A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A8(0x0008)
};

// ScriptStruct /Script/Engine.RootMotionSource_RadialForce (Size=0xD0, Align=0x10)
struct FRootMotionSource_RadialForce : public FRootMotionSource {
    AActor* LocationActor; // 0x0090(0x0008)
    float Radius; // 0x0098(0x0004)
    float Strength; // 0x009C(0x0004)
    bool bIsPush; // 0x00A0(0x0001)
    bool bNoZForce; // 0x00A1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00A2(0x0006)
    UCurveFloat* StrengthDistanceFalloff; // 0x00A8(0x0008)
    UCurveFloat* StrengthOverTime; // 0x00B0(0x0008)
    bool bUseFixedWorldDirection; // 0x00B8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B9(0x0003)
    FRotator FixedWorldDirection; // 0x00BC(0x000C)
    uint8_t Pad_02[0x8]; // 0x00C8(0x0008)
};

// ScriptStruct /Script/Engine.RotationTrack (Size=0x20, Align=0x8)
struct FRotationTrack {
    TArray<FQuat> RotKeys; // 0x0000(0x0010)
    TArray<float> Times; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.RuntimeCurveLinearColor (Size=0x268, Align=0x8)
struct FRuntimeCurveLinearColor {
    FRichCurve ColorCurves[4]; // 0x0000(0x0260)
    UCurveLinearColor* ExternalCurve; // 0x0260(0x0008)
};

// ScriptStruct /Script/Engine.RuntimeSectionState (Size=0x8, Align=0x4)
struct FRuntimeSectionState {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.RuntimeVectorCurve (Size=0x1D0, Align=0x8)
struct FRuntimeVectorCurve {
    FRichCurve VectorCurves[3]; // 0x0000(0x01C8)
    UCurveVector* ExternalCurve; // 0x01C8(0x0008)
};

// ScriptStruct /Script/Engine.RuntimeVirtualTextureParameterValue (Size=0x28, Align=0x8)
struct FRuntimeVirtualTextureParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    URuntimeVirtualTexture* ParameterValue; // 0x0010(0x0008)
    FGuid ExpressionGUID; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.SVTIntVector4 (Size=0x10, Align=0x4)
struct FSVTIntVector4 {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    int32_t Z; // 0x0008(0x0004)
    int32_t W; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.SVTMipRegionData (Size=0x10, Align=0x8)
struct FSVTMipRegionData {
    TArray<URuntimeVirtualTextureStreamingProxy*> AllRegionSVTs; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.SVTMipRegionDataSoftObject (Size=0x10, Align=0x8)
struct FSVTMipRegionDataSoftObject {
    TArray<TSoftObjectPtr<URuntimeVirtualTextureStreamingProxy>> AllRegionSVTs; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.SVTRegionData (Size=0x20, Align=0x8)
struct FSVTRegionData {
    TArray<FSVTMipRegionData> MipSVTDatas; // 0x0000(0x0010)
    TArray<FSVTIntVector4> MipSVTRects; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.SVTRegionDataSoftObject (Size=0x20, Align=0x8)
struct FSVTRegionDataSoftObject {
    TArray<FSVTMipRegionDataSoftObject> MipSVTDatas; // 0x0000(0x0010)
    TArray<FSVTIntVector4> MipSVTRects; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.ScalarMaterialInput (Size=0xC, Align=0x4)
struct FScalarMaterialInput : public FMaterialInput {
};

// ScriptStruct /Script/Engine.ScalarParameterAtlasInstanceData (Size=0x58, Align=0x8)
struct FScalarParameterAtlasInstanceData {
    bool bIsUsedAsAtlasPosition; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UCurveLinearColor> Curve; // 0x0008(0x0028)
    TSoftObjectPtr<UCurveLinearColorAtlas> Atlas; // 0x0030(0x0028)
};

// ScriptStruct /Script/Engine.ScalarParameterValue (Size=0x24, Align=0x4)
struct FScalarParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    float ParameterValue; // 0x0010(0x0004)
    FGuid ExpressionGUID; // 0x0014(0x0010)
};

// ScriptStruct /Script/Engine.ScaleTrack (Size=0x20, Align=0x8)
struct FScaleTrack {
    TArray<FVector> ScaleKeys; // 0x0000(0x0010)
    TArray<float> Times; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.SceneViewExtensionIsActiveFunctor (Size=0x50, Align=0x10)
struct FSceneViewExtensionIsActiveFunctor {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/Engine.ScreenMessageString (Size=0x30, Align=0x8)
struct FScreenMessageString {
    uint64_t Key; // 0x0000(0x0008)
    FString ScreenMessage; // 0x0008(0x0010)
    FColor DisplayColor; // 0x0018(0x0004)
    float TimeToDisplay; // 0x001C(0x0004)
    float CurrentTimeDisplayed; // 0x0020(0x0004)
    FVector2D TextScale; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.ShadingModelMaterialInput (Size=0xC, Align=0x4)
struct FShadingModelMaterialInput : public FMaterialInput {
};

// ScriptStruct /Script/Engine.ShadowDataItem (Size=0x10, Align=0x8)
struct FShadowDataItem {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UPreBakeShadowDepthTileMap* DataInMem; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.SimpleCurveKey (Size=0x8, Align=0x4)
struct FSimpleCurveKey {
    float Time; // 0x0000(0x0004)
    float Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.SimpleCurve (Size=0x80, Align=0x8)
struct FSimpleCurve : public FRealCurve {
    TArray<FSimpleCurveKey> Keys; // 0x0070(0x0010)
};

// ScriptStruct /Script/Engine.SimulatedRootMotionReplicatedMove (Size=0x160, Align=0x8)
struct FSimulatedRootMotionReplicatedMove {
    float Time; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FRepRootMotionMontage RootMotion; // 0x0008(0x0158)
};

// ScriptStruct /Script/Engine.SingleAnimationPlayData (Size=0x18, Align=0x8)
struct FSingleAnimationPlayData {
    UAnimationAsset* AnimToPlay; // 0x0000(0x0008)
    uint8_t bSavedLooping : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bSavedPlaying : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float SavedPosition; // 0x000C(0x0004)
    float SavedPlayRate; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.SkelMeshComponentLODInfo (Size=0x28, Align=0x8)
struct FSkelMeshComponentLODInfo {
    TArray<bool> HiddenMaterials; // 0x0000(0x0010)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/Engine.SkeletalMaterial (Size=0x28, Align=0x8)
struct FSkeletalMaterial {
    UMaterialInterface* MaterialInterface; // 0x0000(0x0008)
    FName MaterialSlotName; // 0x0008(0x0008)
    FMeshUVChannelInfo UVChannelData; // 0x0010(0x0014)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.SkelMeshMaterials (Size=0x28, Align=0x8)
struct FSkelMeshMaterials {
    TArray<FSkeletalMaterial> SkeletalMeshMaterials; // 0x0000(0x0010)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/Engine.SkelMeshSkinWeightInfo (Size=0x28, Align=0x4)
struct FSkelMeshSkinWeightInfo {
    int32_t Bones[8]; // 0x0000(0x0020)
    uint8_t Weights[8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.SkeletalMeshBuildSettings (Size=0x10, Align=0x4)
struct FSkeletalMeshBuildSettings {
    uint8_t bRecomputeNormals : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bRecomputeTangents : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bUseMikkTSpace : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bComputeWeightedNormals : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bRemoveDegenerates : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bUseHighPrecisionTangentBasis : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bUseFullPrecisionUVs : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bBuildAdjacencyBuffer : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ThresholdPosition; // 0x0004(0x0004)
    float ThresholdTangentNormal; // 0x0008(0x0004)
    float ThresholdUV; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.SkeletalMeshClothBuildParams (Size=0x58, Align=0x8)
struct FSkeletalMeshClothBuildParams {
    TWeakObjectPtr<UClothingAssetBase> TargetAsset; // 0x0000(0x0008)
    int32_t TargetLod; // 0x0008(0x0004)
    bool bRemapParameters; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FString AssetName; // 0x0010(0x0010)
    int32_t LodIndex; // 0x0020(0x0004)
    int32_t SourceSection; // 0x0024(0x0004)
    bool bRemoveFromMesh; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    TSoftObjectPtr<UPhysicsAsset> PhysicsAsset; // 0x0030(0x0028)
};

// ScriptStruct /Script/Engine.SkeletalMeshComponentClothTickFunction (Size=0x68, Align=0x8)
struct FSkeletalMeshComponentClothTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.SkeletalMeshComponentEndPhysicsTickFunction (Size=0x68, Align=0x8)
struct FSkeletalMeshComponentEndPhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.SkeletalMeshOptimizationSettings (Size=0x3C, Align=0x4)
struct FSkeletalMeshOptimizationSettings {
    TEnumAsByte<SkeletalMeshTerminationCriterion> TerminationCriterion; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NumOfTrianglesPercentage; // 0x0004(0x0004)
    float NumOfVertPercentage; // 0x0008(0x0004)
    uint32_t MaxNumOfTriangles; // 0x000C(0x0004)
    uint32_t MaxNumOfVerts; // 0x0010(0x0004)
    float MaxDeviationPercentage; // 0x0014(0x0004)
    TEnumAsByte<SkeletalMeshOptimizationType> ReductionMethod; // 0x0018(0x0001)
    TEnumAsByte<SkeletalMeshOptimizationImportance> SilhouetteImportance; // 0x0019(0x0001)
    TEnumAsByte<SkeletalMeshOptimizationImportance> TextureImportance; // 0x001A(0x0001)
    TEnumAsByte<SkeletalMeshOptimizationImportance> ShadingImportance; // 0x001B(0x0001)
    TEnumAsByte<SkeletalMeshOptimizationImportance> SkinningImportance; // 0x001C(0x0001)
    uint8_t bRemapMorphTargets : 1; // 0x001D (bit 0, mask 0x01)
    uint8_t bRecalcNormals : 1; // 0x001D (bit 1, mask 0x02)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    float WeldingThreshold; // 0x0020(0x0004)
    float NormalsThreshold; // 0x0024(0x0004)
    int32_t MaxBonesPerVertex; // 0x0028(0x0004)
    uint8_t bEnforceBoneBoundaries : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x002D(0x0003)
    float VolumeImportance; // 0x0030(0x0004)
    uint8_t bLockEdges : 1; // 0x0034 (bit 0, mask 0x01)
    uint8_t Pad_03[0x3]; // 0x0035(0x0003)
    int32_t BaseLOD; // 0x0038(0x0004)
};

// ScriptStruct /Script/Engine.SkeletalMeshLODGroupSettings (Size=0x80, Align=0x8)
struct FSkeletalMeshLODGroupSettings {
    FPerPlatformFloat ScreenSize; // 0x0000(0x0004)
    float LODHysteresis; // 0x0004(0x0004)
    EBoneFilterActionOption BoneFilterActionOption; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<FBoneFilter> BoneList; // 0x0010(0x0010)
    TArray<FName> BonesToPrioritize; // 0x0020(0x0010)
    float WeightOfPrioritization; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    UAnimSequence* BakePose; // 0x0038(0x0008)
    FSkeletalMeshOptimizationSettings ReductionSettings; // 0x0040(0x003C)
    uint8_t Pad_02[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/Engine.SkeletalMeshLODInfo (Size=0xB8, Align=0x8)
struct FSkeletalMeshLODInfo {
    FPerPlatformFloat ScreenSize; // 0x0000(0x0004)
    float LODHysteresis; // 0x0004(0x0004)
    TArray<int32_t> LODMaterialMap; // 0x0008(0x0010)
    FSkeletalMeshBuildSettings BuildSettings; // 0x0018(0x0010)
    FSkeletalMeshOptimizationSettings ReductionSettings; // 0x0028(0x003C)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<FBoneReference> BonesToRemove; // 0x0068(0x0010)
    TArray<FBoneReference> BonesToPrioritize; // 0x0078(0x0010)
    float WeightOfPrioritization; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    UAnimSequence* BakePose; // 0x0090(0x0008)
    UAnimSequence* BakePoseOverride; // 0x0098(0x0008)
    FString SourceImportFilename; // 0x00A0(0x0010)
    uint8_t bHasBeenSimplified : 1; // 0x00B0 (bit 0, mask 0x01)
    uint8_t bHasPerLODVertexColors : 1; // 0x00B0 (bit 1, mask 0x02)
    uint8_t bAllowCPUAccess : 1; // 0x00B0 (bit 2, mask 0x04)
    uint8_t bSupportUniformlyDistributedSampling : 1; // 0x00B0 (bit 3, mask 0x08)
    uint8_t Pad_02[0x7]; // 0x00B1(0x0007)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingRegionBuiltData (Size=0x78, Align=0x8)
struct FSkeletalMeshSamplingRegionBuiltData {
    uint8_t Pad_00[0x78]; // 0x0000(0x0078)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingLODBuiltData (Size=0x48, Align=0x8)
struct FSkeletalMeshSamplingLODBuiltData {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingBuiltData (Size=0x20, Align=0x8)
struct FSkeletalMeshSamplingBuiltData {
    TArray<FSkeletalMeshSamplingLODBuiltData> WholeMeshBuiltData; // 0x0000(0x0010)
    TArray<FSkeletalMeshSamplingRegionBuiltData> RegionBuiltData; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingRegionBoneFilter (Size=0xC, Align=0x4)
struct FSkeletalMeshSamplingRegionBoneFilter {
    FName BoneName; // 0x0000(0x0008)
    uint8_t bIncludeOrExclude : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bApplyToChildren : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingRegionMaterialFilter (Size=0x8, Align=0x4)
struct FSkeletalMeshSamplingRegionMaterialFilter {
    FName MaterialName; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingRegion (Size=0x30, Align=0x8)
struct FSkeletalMeshSamplingRegion {
    FName Name; // 0x0000(0x0008)
    int32_t LODIndex; // 0x0008(0x0004)
    uint8_t bSupportUniformlyDistributedSampling : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TArray<FSkeletalMeshSamplingRegionMaterialFilter> MaterialFilters; // 0x0010(0x0010)
    TArray<FSkeletalMeshSamplingRegionBoneFilter> BoneFilters; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.SkeletalMeshSamplingInfo (Size=0x30, Align=0x8)
struct FSkeletalMeshSamplingInfo {
    TArray<FSkeletalMeshSamplingRegion> Regions; // 0x0000(0x0010)
    FSkeletalMeshSamplingBuiltData BuiltData; // 0x0010(0x0020)
};

// ScriptStruct /Script/Engine.SkeletonToMeshLinkup (Size=0x20, Align=0x8)
struct FSkeletonToMeshLinkup {
    TArray<int32_t> SkeletonToMeshTable; // 0x0000(0x0010)
    TArray<int32_t> MeshToSkeletonTable; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.SkinWeightProfileInfo (Size=0x10, Align=0x4)
struct FSkinWeightProfileInfo {
    FName Name; // 0x0000(0x0008)
    FPerPlatformBool DefaultProfile; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FPerPlatformInt DefaultProfileFromLODIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.SlotAnimationTrack (Size=0x18, Align=0x8)
struct FSlotAnimationTrack {
    FName SlotName; // 0x0000(0x0008)
    FAnimTrack AnimTrack; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.SlotEvaluationPose (Size=0x40, Align=0x8)
struct FSlotEvaluationPose {
    TEnumAsByte<EAdditiveAnimationType> AdditiveType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Weight; // 0x0004(0x0004)
    uint8_t Pad_01[0x38]; // 0x0008(0x0038)
};

// ScriptStruct /Script/Engine.SmartNameContainer (Size=0x50, Align=0x8)
struct FSmartNameContainer {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/Engine.SmartNameMapping (Size=0x70, Align=0x8)
struct FSmartNameMapping {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

// ScriptStruct /Script/Engine.SoundAttenuationPluginSettings (Size=0x30, Align=0x8)
struct FSoundAttenuationPluginSettings {
    TArray<USpatializationPluginSourceSettingsBase*> SpatializationPluginSettingsArray; // 0x0000(0x0010)
    TArray<UOcclusionPluginSourceSettingsBase*> OcclusionPluginSettingsArray; // 0x0010(0x0010)
    TArray<UReverbPluginSourceSettingsBase*> ReverbPluginSettingsArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.SoundAttenuationSettings (Size=0x350, Align=0x8)
struct FSoundAttenuationSettings : public FBaseAttenuationSettings {
    uint8_t bAttenuate : 1; // 0x00C8 (bit 0, mask 0x01)
    uint8_t bSpatialize : 1; // 0x00C8 (bit 1, mask 0x02)
    uint8_t bAttenuateWithLPF : 1; // 0x00C8 (bit 2, mask 0x04)
    uint8_t bEnableListenerFocus : 1; // 0x00C8 (bit 3, mask 0x08)
    uint8_t bEnableFocusInterpolation : 1; // 0x00C8 (bit 4, mask 0x10)
    uint8_t bEnableOcclusion : 1; // 0x00C8 (bit 5, mask 0x20)
    uint8_t bUseComplexCollisionForOcclusion : 1; // 0x00C8 (bit 6, mask 0x40)
    uint8_t bEnableReverbSend : 1; // 0x00C8 (bit 7, mask 0x80)
    uint8_t bApplyNormalizationToStereoSounds : 1; // 0x00C9 (bit 0, mask 0x01)
    uint8_t bEnableLogFrequencyScaling : 1; // 0x00C9 (bit 1, mask 0x02)
    TEnumAsByte<ESoundSpatializationAlgorithm> SpatializationAlgorithm; // 0x00CA(0x0001)
    uint8_t Pad_00[0x1]; // 0x00CB(0x0001)
    float BinauralRadius; // 0x00CC(0x0004)
    EAirAbsorptionMethod AbsorptionMethod; // 0x00D0(0x0001)
    TEnumAsByte<ECollisionChannel> OcclusionTraceChannel; // 0x00D1(0x0001)
    EReverbSendMethod ReverbSendMethod; // 0x00D2(0x0001)
    uint8_t Pad_01[0x1]; // 0x00D3(0x0001)
    float OmniRadius; // 0x00D4(0x0004)
    float StereoSpread; // 0x00D8(0x0004)
    float LPFRadiusMin; // 0x00DC(0x0004)
    float LPFRadiusMax; // 0x00E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00E4(0x0004)
    FRuntimeFloatCurve CustomLowpassAirAbsorptionCurve; // 0x00E8(0x00A0)
    FRuntimeFloatCurve CustomHighpassAirAbsorptionCurve; // 0x0188(0x00A0)
    float LPFFrequencyAtMin; // 0x0228(0x0004)
    float LPFFrequencyAtMax; // 0x022C(0x0004)
    float HPFFrequencyAtMin; // 0x0230(0x0004)
    float HPFFrequencyAtMax; // 0x0234(0x0004)
    float FocusAzimuth; // 0x0238(0x0004)
    float NonFocusAzimuth; // 0x023C(0x0004)
    float FocusDistanceScale; // 0x0240(0x0004)
    float NonFocusDistanceScale; // 0x0244(0x0004)
    float FocusPriorityScale; // 0x0248(0x0004)
    float NonFocusPriorityScale; // 0x024C(0x0004)
    float FocusVolumeAttenuation; // 0x0250(0x0004)
    float NonFocusVolumeAttenuation; // 0x0254(0x0004)
    float FocusAttackInterpSpeed; // 0x0258(0x0004)
    float FocusReleaseInterpSpeed; // 0x025C(0x0004)
    float OcclusionLowPassFilterFrequency; // 0x0260(0x0004)
    float OcclusionVolumeAttenuation; // 0x0264(0x0004)
    float OcclusionInterpolationTime; // 0x0268(0x0004)
    float ReverbWetLevelMin; // 0x026C(0x0004)
    float ReverbWetLevelMax; // 0x0270(0x0004)
    float ReverbDistanceMin; // 0x0274(0x0004)
    float ReverbDistanceMax; // 0x0278(0x0004)
    float ManualReverbSendLevel; // 0x027C(0x0004)
    FRuntimeFloatCurve CustomReverbSendCurve; // 0x0280(0x00A0)
    FSoundAttenuationPluginSettings PluginSettings; // 0x0320(0x0030)
};

// ScriptStruct /Script/Engine.SoundClassAdjuster (Size=0x20, Align=0x8)
struct FSoundClassAdjuster {
    USoundClass* SoundClassObject; // 0x0000(0x0008)
    float VolumeAdjuster; // 0x0008(0x0004)
    float PitchAdjuster; // 0x000C(0x0004)
    float LowPassFilterFrequency; // 0x0010(0x0004)
    uint8_t bApplyToChildren : 1; // 0x0014 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float VoiceCenterChannelVolumeAdjuster; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.SoundClassEditorData (Size=0x8, Align=0x4)
struct FSoundClassEditorData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.SoundClassProperties (Size=0x2C, Align=0x4)
struct FSoundClassProperties {
    float Volume; // 0x0000(0x0004)
    float Pitch; // 0x0004(0x0004)
    float LowPassFilterFrequency; // 0x0008(0x0004)
    float StereoBleed; // 0x000C(0x0004)
    float LFEBleed; // 0x0010(0x0004)
    float VoiceCenterChannelVolume; // 0x0014(0x0004)
    float RadioFilterVolume; // 0x0018(0x0004)
    float RadioFilterVolumeThreshold; // 0x001C(0x0004)
    uint8_t bApplyEffects : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t bAlwaysPlay : 1; // 0x0020 (bit 1, mask 0x02)
    uint8_t bIsUISound : 1; // 0x0020 (bit 2, mask 0x04)
    uint8_t bIsMusic : 1; // 0x0020 (bit 3, mask 0x08)
    uint8_t bReverb : 1; // 0x0020 (bit 4, mask 0x10)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float Default2DReverbSendAmount; // 0x0024(0x0004)
    uint8_t bCenterChannelOnly : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t bApplyAmbientVolumes : 1; // 0x0028 (bit 1, mask 0x02)
    TEnumAsByte<EAudioOutputTarget> OutputTarget; // 0x0029(0x0001)
    ESoundWaveLoadingBehavior LoadingBehavior; // 0x002A(0x0001)
    uint8_t Pad_01[0x1]; // 0x002B(0x0001)
};

// ScriptStruct /Script/Engine.SoundConcurrencySettings (Size=0x1C, Align=0x4)
struct FSoundConcurrencySettings {
    int32_t MaxCount; // 0x0000(0x0004)
    uint8_t bLimitToOwner : 1; // 0x0004 (bit 0, mask 0x01)
    TEnumAsByte<EMaxConcurrentResolutionRule> ResolutionRule; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float VolumeScale; // 0x0008(0x0004)
    float VolumeScaleAttackTime; // 0x000C(0x0004)
    uint8_t bVolumeScaleCanRelease : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float VolumeScaleReleaseTime; // 0x0014(0x0004)
    float VoiceStealReleaseTime; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.SoundGroup (Size=0x20, Align=0x8)
struct FSoundGroup {
    TEnumAsByte<ESoundGroup> SoundGroup; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString DisplayName; // 0x0008(0x0010)
    uint8_t bAlwaysDecompressOnLoad : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float DecompressedDuration; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.SoundModulation (Size=0x10, Align=0x8)
struct FSoundModulation {
    TArray<USoundModulationPluginSourceSettingsBase*> Settings; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.SoundModulationParameter (Size=0x14, Align=0x4)
struct FSoundModulationParameter {
    FName Control; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
    uint8_t Pad_00[0x8]; // 0x000C(0x0008)
};

// ScriptStruct /Script/Engine.SoundNodeEditorData (Size=0x8, Align=0x4)
struct FSoundNodeEditorData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.SoundSourceBusSendInfo (Size=0xC8, Align=0x8)
struct FSoundSourceBusSendInfo {
    ESourceBusSendLevelControlMethod SourceBusSendLevelControlMethod; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    USoundSourceBus* SoundSourceBus; // 0x0008(0x0008)
    float SendLevel; // 0x0010(0x0004)
    float MinSendLevel; // 0x0014(0x0004)
    float MaxSendLevel; // 0x0018(0x0004)
    float MinSendDistance; // 0x001C(0x0004)
    float MaxSendDistance; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FRuntimeFloatCurve CustomSendLevelCurve; // 0x0028(0x00A0)
};

// ScriptStruct /Script/Engine.SoundSubmixSendInfo (Size=0xC8, Align=0x8)
struct FSoundSubmixSendInfo {
    ESendLevelControlMethod SendLevelControlMethod; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    USoundSubmix* SoundSubmix; // 0x0008(0x0008)
    float SendLevel; // 0x0010(0x0004)
    float MinSendLevel; // 0x0014(0x0004)
    float MaxSendLevel; // 0x0018(0x0004)
    float MinSendDistance; // 0x001C(0x0004)
    float MaxSendDistance; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FRuntimeFloatCurve CustomSendLevelCurve; // 0x0028(0x00A0)
};

// ScriptStruct /Script/Engine.SoundTrackKey (Size=0x18, Align=0x8)
struct FSoundTrackKey {
    float Time; // 0x0000(0x0004)
    float Volume; // 0x0004(0x0004)
    float Pitch; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    USoundBase* Sound; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.SoundWaveEnvelopeDataPerSound (Size=0x10, Align=0x8)
struct FSoundWaveEnvelopeDataPerSound {
    float Envelope; // 0x0000(0x0004)
    float PlaybackTime; // 0x0004(0x0004)
    USoundWave* SoundWave; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.SoundWaveEnvelopeTimeData (Size=0x8, Align=0x4)
struct FSoundWaveEnvelopeTimeData {
    float Amplitude; // 0x0000(0x0004)
    float TimeSec; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.SoundWaveSpectralData (Size=0xC, Align=0x4)
struct FSoundWaveSpectralData {
    float FrequencyHz; // 0x0000(0x0004)
    float Magnitude; // 0x0004(0x0004)
    float NormalizedMagnitude; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.SoundWaveSpectralDataEntry (Size=0x8, Align=0x4)
struct FSoundWaveSpectralDataEntry {
    float Magnitude; // 0x0000(0x0004)
    float NormalizedMagnitude; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.SoundWaveSpectralDataPerSound (Size=0x20, Align=0x8)
struct FSoundWaveSpectralDataPerSound {
    TArray<FSoundWaveSpectralData> SpectralData; // 0x0000(0x0010)
    float PlaybackTime; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    USoundWave* SoundWave; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.SoundWaveSpectralTimeData (Size=0x18, Align=0x8)
struct FSoundWaveSpectralTimeData {
    TArray<FSoundWaveSpectralDataEntry> Data; // 0x0000(0x0010)
    float TimeSec; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.SourceEffectChainEntry (Size=0x10, Align=0x8)
struct FSourceEffectChainEntry {
    USoundEffectSourcePreset* Preset; // 0x0000(0x0008)
    uint8_t bBypass : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/Engine.SourceMipsChain (Size=0x10, Align=0x8)
struct FSourceMipsChain {
    TArray<uint8_t> RawData; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.SplineCurves (Size=0x68, Align=0x8)
struct FSplineCurves {
    FInterpCurveVector Position; // 0x0000(0x0018)
    FInterpCurveQuat Rotation; // 0x0018(0x0018)
    FInterpCurveVector Scale; // 0x0030(0x0018)
    FInterpCurveFloat ReparamTable; // 0x0048(0x0018)
    USplineMetadata* Metadata; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.SplineInstanceData (Size=0x188, Align=0x8)
struct FSplineInstanceData : public FSceneComponentInstanceData {
    bool bSplineHasBeenEdited; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    FSplineCurves SplineCurves; // 0x00B0(0x0068)
    FSplineCurves SplineCurvesPreUCS; // 0x0118(0x0068)
    bool bClosedLoop; // 0x0180(0x0001)
    bool bClosedLoopPreUCS; // 0x0181(0x0001)
    uint8_t Pad_01[0x6]; // 0x0182(0x0006)
};

// ScriptStruct /Script/Engine.SplineMeshInstanceData (Size=0xD8, Align=0x8)
struct FSplineMeshInstanceData : public FSceneComponentInstanceData {
    FVector StartPos; // 0x00A8(0x000C)
    FVector EndPos; // 0x00B4(0x000C)
    FVector StartTangent; // 0x00C0(0x000C)
    FVector EndTangent; // 0x00CC(0x000C)
};

// ScriptStruct /Script/Engine.SplineMeshParams (Size=0x58, Align=0x4)
struct FSplineMeshParams {
    FVector StartPos; // 0x0000(0x000C)
    FVector StartTangent; // 0x000C(0x000C)
    FVector2D StartScale; // 0x0018(0x0008)
    float StartRoll; // 0x0020(0x0004)
    FVector2D StartOffset; // 0x0024(0x0008)
    FVector EndPos; // 0x002C(0x000C)
    FVector2D EndScale; // 0x0038(0x0008)
    FVector EndTangent; // 0x0040(0x000C)
    float EndRoll; // 0x004C(0x0004)
    FVector2D EndOffset; // 0x0050(0x0008)
};

// ScriptStruct /Script/Engine.SplinePoint (Size=0x44, Align=0x4)
struct FSplinePoint {
    float InputKey; // 0x0000(0x0004)
    FVector Position; // 0x0004(0x000C)
    FVector ArriveTangent; // 0x0010(0x000C)
    FVector LeaveTangent; // 0x001C(0x000C)
    FRotator Rotation; // 0x0028(0x000C)
    FVector Scale; // 0x0034(0x000C)
    TEnumAsByte<ESplinePointType> Type; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
};

// ScriptStruct /Script/Engine.SpriteCategoryInfo (Size=0x38, Align=0x8)
struct FSpriteCategoryInfo {
    FName Category; // 0x0000(0x0008)
    FText DisplayName; // 0x0008(0x0018)
    FText Description; // 0x0020(0x0018)
};

// ScriptStruct /Script/Engine.SpriteTextureParameterValue (Size=0x28, Align=0x8)
struct FSpriteTextureParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    UObject* ParameterValue; // 0x0010(0x0008)
    FGuid ExpressionGUID; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.StartPhysicsTickFunction (Size=0x68, Align=0x8)
struct FStartPhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/Engine.StatColorMapEntry (Size=0x8, Align=0x4)
struct FStatColorMapEntry {
    float In; // 0x0000(0x0004)
    FColor Out; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.StatColorMapping (Size=0x28, Align=0x8)
struct FStatColorMapping {
    FString StatName; // 0x0000(0x0010)
    TArray<FStatColorMapEntry> ColorMap; // 0x0010(0x0010)
    uint8_t DisableBlend : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/Engine.StateMachineDebugData (Size=0xB0, Align=0x8)
struct FStateMachineDebugData {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/Engine.StateMachineStateDebugData (Size=0x10, Align=0x4)
struct FStateMachineStateDebugData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.StaticParameterBase (Size=0x24, Align=0x4)
struct FStaticParameterBase {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    bool bOverride; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FGuid ExpressionGUID; // 0x0014(0x0010)
};

// ScriptStruct /Script/Engine.StaticComponentMaskParameter (Size=0x28, Align=0x4)
struct FStaticComponentMaskParameter : public FStaticParameterBase {
    bool R; // 0x0024(0x0001)
    bool G; // 0x0025(0x0001)
    bool B; // 0x0026(0x0001)
    bool A; // 0x0027(0x0001)
};

// ScriptStruct /Script/Engine.StaticMaterialLayersParameter (Size=0x68, Align=0x8)
struct FStaticMaterialLayersParameter : public FStaticParameterBase {
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FMaterialLayersFunctions Value; // 0x0028(0x0040)
};

// ScriptStruct /Script/Engine.StreamingTextureBuildInfo (Size=0xC, Align=0x4)
struct FStreamingTextureBuildInfo {
    uint32_t PackedRelativeBox; // 0x0000(0x0004)
    int32_t TextureLevelIndex; // 0x0004(0x0004)
    float TexelFactor; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.StaticMeshVertexColorLODData (Size=0x28, Align=0x8)
struct FStaticMeshVertexColorLODData {
    TArray<FPaintedVertex> PaintedVertices; // 0x0000(0x0010)
    TArray<FColor> VertexBufferColors; // 0x0010(0x0010)
    uint32_t LODIndex; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.StaticMeshComponentInstanceData (Size=0x130, Align=0x10)
struct FStaticMeshComponentInstanceData : public FPrimitiveComponentInstanceData {
    UStaticMesh* StaticMesh; // 0x00F0(0x0008)
    TArray<FStaticMeshVertexColorLODData> VertexColorLODs; // 0x00F8(0x0010)
    TArray<FGuid> CachedStaticLighting; // 0x0108(0x0010)
    TArray<FStreamingTextureBuildInfo> StreamingTextureData; // 0x0118(0x0010)
    uint8_t Pad_00[0x8]; // 0x0128(0x0008)
};

// ScriptStruct /Script/Engine.StaticMeshComponentLODInfo (Size=0x90, Align=0x8)
struct FStaticMeshComponentLODInfo {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/Engine.StaticMeshOptimizationSettings (Size=0x1C, Align=0x4)
struct FStaticMeshOptimizationSettings {
    TEnumAsByte<EOptimizationType> ReductionMethod; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NumOfTrianglesPercentage; // 0x0004(0x0004)
    float MaxDeviationPercentage; // 0x0008(0x0004)
    float WeldingThreshold; // 0x000C(0x0004)
    bool bRecalcNormals; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float NormalsThreshold; // 0x0014(0x0004)
    uint8_t SilhouetteImportance; // 0x0018(0x0001)
    uint8_t TextureImportance; // 0x0019(0x0001)
    uint8_t ShadingImportance; // 0x001A(0x0001)
    uint8_t Pad_02[0x1]; // 0x001B(0x0001)
};

// ScriptStruct /Script/Engine.StaticMeshSourceModel (Size=0x98, Align=0x8)
struct FStaticMeshSourceModel {
    FMeshBuildSettings BuildSettings; // 0x0000(0x0038)
    FMeshReductionSettings ReductionSettings; // 0x0038(0x0024)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    TArray<FMaterialCluster> MaterialClusters; // 0x0060(0x0010)
    TArray<int32_t> SectionDeleteSettings; // 0x0070(0x0010)
    float LODDistance; // 0x0080(0x0004)
    FPerPlatformFloat ScreenSize; // 0x0084(0x0004)
    FString SourceImportFilename; // 0x0088(0x0010)
};

// ScriptStruct /Script/Engine.StaticTerrainLayerWeightParameter (Size=0x2C, Align=0x4)
struct FStaticTerrainLayerWeightParameter : public FStaticParameterBase {
    int32_t WeightmapIndex; // 0x0024(0x0004)
    bool bWeightBasedBlend; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
};

// ScriptStruct /Script/Engine.StaticSwitchParameter (Size=0x28, Align=0x4)
struct FStaticSwitchParameter : public FStaticParameterBase {
    bool Value; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/Engine.StaticParameterSet (Size=0x40, Align=0x8)
struct FStaticParameterSet {
    TArray<FStaticSwitchParameter> StaticSwitchParameters; // 0x0000(0x0010)
    TArray<FStaticComponentMaskParameter> StaticComponentMaskParameters; // 0x0010(0x0010)
    TArray<FStaticTerrainLayerWeightParameter> TerrainLayerWeightParameters; // 0x0020(0x0010)
    TArray<FStaticMaterialLayersParameter> MaterialLayersParameters; // 0x0030(0x0010)
};

// ScriptStruct /Script/Engine.StreamedAudioPlatformData (Size=0x20, Align=0x8)
struct FStreamedAudioPlatformData {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.StreamingLevelsToConsider (Size=0x28, Align=0x8)
struct FStreamingLevelsToConsider {
    TArray<FLevelStreamingWrapper> StreamingLevels; // 0x0000(0x0010)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/Engine.StreamingRenderAssetPrimitiveInfo (Size=0x30, Align=0x8)
struct FStreamingRenderAssetPrimitiveInfo {
    UStreamableRenderAsset* RenderAsset; // 0x0000(0x0008)
    FBoxSphereBounds Bounds; // 0x0008(0x001C)
    float TexelFactor; // 0x0024(0x0004)
    uint32_t PackedRelativeBox; // 0x0028(0x0004)
    uint8_t bAllowInvalidTexelFactorWhenUnregistered : 1; // 0x002C (bit 0, mask 0x01)
    uint8_t bAffectedByComponentScale : 1; // 0x002C (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/Engine.StringCurveKey (Size=0x18, Align=0x8)
struct FStringCurveKey {
    float Time; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString Value; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.StringCurve (Size=0x88, Align=0x8)
struct FStringCurve : public FIndexedCurve {
    FString DefaultValue; // 0x0068(0x0010)
    TArray<FStringCurveKey> Keys; // 0x0078(0x0010)
};

// ScriptStruct /Script/Engine.StructRedirect (Size=0x10, Align=0x4)
struct FStructRedirect {
    FName OldStructName; // 0x0000(0x0008)
    FName NewStructName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Engine.SubTrackGroup (Size=0x28, Align=0x8)
struct FSubTrackGroup {
    FString GroupName; // 0x0000(0x0010)
    TArray<int32_t> TrackIndices; // 0x0010(0x0010)
    uint8_t bIsCollapsed : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t bIsSelected : 1; // 0x0020 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/Engine.SubsurfaceProfileStruct (Size=0x8C, Align=0x4)
struct FSubsurfaceProfileStruct {
    FLinearColor SurfaceAlbedo; // 0x0000(0x0010)
    FLinearColor MeanFreePathColor; // 0x0010(0x0010)
    float MeanFreePathDistance; // 0x0020(0x0004)
    float WorldUnitScale; // 0x0024(0x0004)
    bool bEnableBurley; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float ScatterRadius; // 0x002C(0x0004)
    FLinearColor SubsurfaceColor; // 0x0030(0x0010)
    FLinearColor FalloffColor; // 0x0040(0x0010)
    FLinearColor BoundaryColorBleed; // 0x0050(0x0010)
    float ExtinctionScale; // 0x0060(0x0004)
    float NormalScale; // 0x0064(0x0004)
    float ScatteringDistribution; // 0x0068(0x0004)
    float IOR; // 0x006C(0x0004)
    float Roughness0; // 0x0070(0x0004)
    float Roughness1; // 0x0074(0x0004)
    float LobeMix; // 0x0078(0x0004)
    FLinearColor TransmissionTintColor; // 0x007C(0x0010)
};

// ScriptStruct /Script/Engine.SubtitleCue (Size=0x20, Align=0x8)
struct FSubtitleCue {
    FText Text; // 0x0000(0x0018)
    float Time; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.SupportedSubTrackInfo (Size=0x20, Align=0x8)
struct FSupportedSubTrackInfo {
    TSubclassOf<UInterpTrack> SupportedClass; // 0x0000(0x0008)
    FString SubTrackName; // 0x0008(0x0010)
    int32_t GroupIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Engine.SwarmDebugOptions (Size=0x4, Align=0x4)
struct FSwarmDebugOptions {
    uint8_t bDistributionEnabled : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bForceContentExport : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bInitialized : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
};

// ScriptStruct /Script/Engine.TOD_Actors (Size=0x28, Align=0x8)
struct FTOD_Actors {
    ADirectionalLight* DirectionalLight; // 0x0000(0x0008)
    AActor* LensFlareActor; // 0x0008(0x0008)
    ASkyLight* SkyLightActor; // 0x0010(0x0008)
    AExponentialHeightFog* HeightFogActor; // 0x0018(0x0008)
    ASkyAtmosphere* SkyAmopshere; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TOD_AdditionalPRTMap (Size=0x388, Align=0x8)
struct FTOD_AdditionalPRTMap {
    bool bNeedReloadAdditionalBlockId; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t RuntimeEnableIndex[8]; // 0x0004(0x0020)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FString AdditionalMapDirectory[8]; // 0x0028(0x0080)
    TMap<int32_t, int32_t> RuntimeAdditionalMapBlockIdToPrefixIndex; // 0x00A8(0x0050)
    FAdditionalPRTMarker AdditionalPRTMarker[8]; // 0x00F8(0x0280)
    TArray<UTetLightDataMap*> AdditionalTetLightMap; // 0x0378(0x0010)
};

// ScriptStruct /Script/Engine.TOD_Animation (Size=0x30, Align=0x10)
struct FTOD_Animation {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/Engine.TOD_Art (Size=0x14, Align=0x4)
struct FTOD_Art {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/Engine.TOD_AtmosphereParameters (Size=0xA70, Align=0x8)
struct FTOD_AtmosphereParameters {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
    FRuntimeFloatCurve IntensityPost_Wtx_Curve[16]; // 0x0070(0x0A00)
};

// ScriptStruct /Script/Engine.TOD_CycleParameters (Size=0x24, Align=0x4)
struct FTOD_CycleParameters {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
    float Latitude; // 0x0014(0x0004)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
    float ZRotate; // 0x0020(0x0004)
};

// ScriptStruct /Script/Engine.TOD_DayParameters (Size=0x3088, Align=0x8)
struct FTOD_DayParameters {
    float LowestSunTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FRuntimeFloatCurve MainLightIntensity_Wtx[16]; // 0x0008(0x0A00)
    FRuntimeCurveLinearColor MainLightColorTint_Wtx[16]; // 0x0A08(0x2680)
};

// ScriptStruct /Script/Engine.TOD_Exposure (Size=0x1E50, Align=0x8)
struct FTOD_Exposure {
    FRuntimeFloatCurve CompensationCurve_Wtx[16]; // 0x0000(0x0A00)
    FRuntimeFloatCurve MinBrightnessCrv_Wtx[16]; // 0x0A00(0x0A00)
    FRuntimeFloatCurve MaxBrightnessCrv_Wtx[16]; // 0x1400(0x0A00)
    float Compensation; // 0x1E00(0x0004)
    float MinBrightness; // 0x1E04(0x0004)
    float MaxBrightness; // 0x1E08(0x0004)
    float OutdoorFixedEV100; // 0x1E0C(0x0004)
    bool bUseMobileIndoorFixedEV100; // 0x1E10(0x0001)
    uint8_t Pad_00[0x3]; // 0x1E11(0x0003)
    float MobileIndoorFixedEV100; // 0x1E14(0x0004)
    float CPUEyeAdaptation_LightIntensityScale; // 0x1E18(0x0004)
    float Speed; // 0x1E1C(0x0004)
    float SpeedOfAtfDir; // 0x1E20(0x0004)
    float PushDis; // 0x1E24(0x0004)
    float MainMult; // 0x1E28(0x0004)
    float SkyMult; // 0x1E2C(0x0004)
    float AtfMult; // 0x1E30(0x0004)
    float AtfRuntimeScaleUp; // 0x1E34(0x0004)
    float MainLightCoef; // 0x1E38(0x0004)
    float LightMapCoef; // 0x1E3C(0x0004)
    float IBLCoef; // 0x1E40(0x0004)
    uint8_t Pad_01[0xC]; // 0x1E44(0x000C)
};

// ScriptStruct /Script/Engine.TOD_GiAdjust (Size=0xC8, Align=0x8)
struct FTOD_GiAdjust {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    float HackAddFar; // 0x0010(0x0004)
    bool UseLerp; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float PrtMult; // 0x0018(0x0004)
    float PrtMultAverage; // 0x001C(0x0004)
    float NormalStrenthen; // 0x0020(0x0004)
    uint8_t Pad_02[0xC]; // 0x0024(0x000C)
    FSoftObjectPath SyncTarget; // 0x0030(0x0018)
    float UseFakeDirectionalBounce; // 0x0048(0x0004)
    FLinearColor GlobalLowQualityMobileBounceColor; // 0x004C(0x0010)
    FLinearColor GlobalCharacterLightingHack; // 0x005C(0x0010)
    bool bEnableBounceReplacing; // 0x006C(0x0001)
    uint8_t Pad_03[0x3]; // 0x006D(0x0003)
    FLinearColor AOReplacingBounceColor; // 0x0070(0x0010)
    float InteriorLightenMinEV; // 0x0080(0x0004)
    float InteriorLightenMaxEV; // 0x0084(0x0004)
    float MinEVLocalLightScale; // 0x0088(0x0004)
    float MaxEVLocalLightScale; // 0x008C(0x0004)
    float DynamicObjectLocalLightScale; // 0x0090(0x0004)
    float MinWaterSkyvisHD; // 0x0094(0x0004)
    FLinearColor MinWaterSkyLightRGBHD; // 0x0098(0x0010)
    bool BakeFullSkyLightIrradiance; // 0x00A8(0x0001)
    bool bFitAtfIntoWeights; // 0x00A9(0x0001)
    bool bDisableAlphaTestForPRT; // 0x00AA(0x0001)
    uint8_t Pad_04[0x1]; // 0x00AB(0x0001)
    float SkylightLeaking; // 0x00AC(0x0004)
    float SkylightLeakingMobile; // 0x00B0(0x0004)
    float FullSkylightLeakingDistance; // 0x00B4(0x0004)
    bool KeepProbeUnderTerrain; // 0x00B8(0x0001)
    bool bLumenCombinePRTFarGI; // 0x00B9(0x0001)
    uint8_t Pad_05[0x2]; // 0x00BA(0x0002)
    float LumenCombinePRTFarGIStartDistance; // 0x00BC(0x0004)
    float LumenCombinePRTFarGILerpDistance; // 0x00C0(0x0004)
    uint8_t Pad_06[0x4]; // 0x00C4(0x0004)
};

// ScriptStruct /Script/Engine.TOD_Names (Size=0x100, Align=0x8)
struct FTOD_Names {
    FString WeatherNames_Wtx[16]; // 0x0000(0x0100)
};

// ScriptStruct /Script/Engine.TOD_NightParameters (Size=0x10, Align=0x4)
struct FTOD_NightParameters {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.TOD_PRTPlacingParameters (Size=0x24, Align=0x4)
struct FTOD_PRTPlacingParameters {
    float VoxelSize; // 0x0000(0x0004)
    float BandWidth; // 0x0004(0x0004)
    float MaxWidth; // 0x0008(0x0004)
    float MinWidth; // 0x000C(0x0004)
    float SmallBoxWidth; // 0x0010(0x0004)
    float SmallBoxWidth_hp; // 0x0014(0x0004)
    float SmallBoxWidth_lw; // 0x0018(0x0004)
    float variance_threshold; // 0x001C(0x0004)
    int32_t krek; // 0x0020(0x0004)
};

// ScriptStruct /Script/Engine.TOD_Reflections (Size=0xE0, Align=0x8)
struct FTOD_Reflections {
    TArray<FString> CubeMapNames; // 0x0000(0x0010)
    TArray<FLinearColor> AvgSkyColor; // 0x0010(0x0010)
    TArray<FLinearColor> AvgSkyColorBigTable; // 0x0020(0x0010)
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    int32_t StoreBoundLeft[16]; // 0x0040(0x0040)
    int32_t StoreBoundRight[16]; // 0x0080(0x0040)
    uint8_t Pad_01[0x20]; // 0x00C0(0x0020)
};

// ScriptStruct /Script/Engine.TOD_SkylightCompensate (Size=0x8, Align=0x4)
struct FTOD_SkylightCompensate {
    float SLightCompen; // 0x0000(0x0004)
    float SkyMABC; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.TOD_SphericHarmonics (Size=0x40, Align=0x8)
struct FTOD_SphericHarmonics {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<float> EnvIrradianceMap24HSavable; // 0x0010(0x0010)
    uint8_t Pad_01[0x20]; // 0x0020(0x0020)
};

// ScriptStruct /Script/Engine.TOD_Sun (Size=0x34, Align=0x4)
struct FTOD_Sun {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    float StarDis; // 0x0018(0x0004)
    float StarBrightness; // 0x001C(0x0004)
    int32_t StarNum; // 0x0020(0x0004)
    FLinearColor StarRGB; // 0x0024(0x0010)
};

// ScriptStruct /Script/Engine.TOD_Textures (Size=0x28, Align=0x8)
struct FTOD_Textures {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UTexture2D* CloudNoiseTexture; // 0x0008(0x0008)
    UTexture2D* NoiseTexture; // 0x0010(0x0008)
    UTexture2D* LunarFace; // 0x0018(0x0008)
    UKojimaRuntimeData* RuntimeData; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TOD_TexturesInEditor (Size=0x18, Align=0x8)
struct FTOD_TexturesInEditor {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/Engine.TOD_Time (Size=0x4, Align=0x4)
struct FTOD_Time {
    float CurrTime; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.TOD_WeatherActors (Size=0x180, Align=0x8)
struct FTOD_WeatherActors {
    ASkyAtmosphere* SkyAmopshereActor_Wtx[16]; // 0x0000(0x0080)
    APostProcessVolume* PPVolume_Wtx[16]; // 0x0080(0x0080)
    AStaticMeshActor* SkyMesh_Wtx[16]; // 0x0100(0x0080)
};

// ScriptStruct /Script/Engine.TTTrackBase (Size=0x18, Align=0x8)
struct FTTTrackBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FName TrackName; // 0x0008(0x0008)
    bool bIsExternalCurve; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/Engine.TTEventTrack (Size=0x28, Align=0x8)
struct FTTEventTrack : public FTTTrackBase {
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    UCurveFloat* CurveKeys; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TTPropertyTrack (Size=0x20, Align=0x8)
struct FTTPropertyTrack : public FTTTrackBase {
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/Engine.TTFloatTrack (Size=0x28, Align=0x8)
struct FTTFloatTrack : public FTTPropertyTrack {
    UCurveFloat* CurveFloat; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TTLinearColorTrack (Size=0x28, Align=0x8)
struct FTTLinearColorTrack : public FTTPropertyTrack {
    UCurveLinearColor* CurveLinearColor; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TTVectorTrack (Size=0x28, Align=0x8)
struct FTTVectorTrack : public FTTPropertyTrack {
    UCurveVector* CurveVector; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TViewTarget (Size=0xA70, Align=0x10)
struct FTViewTarget {
    AActor* Target; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FMinimalViewInfo POV; // 0x0010(0x0A50)
    APlayerState* PlayerState; // 0x0A60(0x0008)
    uint8_t Pad_01[0x8]; // 0x0A68(0x0008)
};

// ScriptStruct /Script/Engine.TableRowBase (Size=0x8, Align=0x8)
struct FTableRowBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.TentDistribution (Size=0xC, Align=0x4)
struct FTentDistribution {
    float TipAltitude; // 0x0000(0x0004)
    float TipValue; // 0x0004(0x0004)
    float Width; // 0x0008(0x0004)
};

// ScriptStruct /Script/Engine.TetCachedABC (Size=0xB0, Align=0x10)
struct FTetCachedABC {
    FVector4 SkyABC[6]; // 0x0000(0x0060)
    FVector AtfABC[6]; // 0x0060(0x0048)
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
};

// ScriptStruct /Script/Engine.TetLightSetting (Size=0xC, Align=0x1)
struct FTetLightSetting {
    bool bEnableTetLight; // 0x0000(0x0001)
    bool bStaticMeshUseCachedABC; // 0x0001(0x0001)
    bool bVisibility; // 0x0002(0x0001)
    bool bBounce; // 0x0003(0x0001)
    bool bSkyAO; // 0x0004(0x0001)
    bool bAtf; // 0x0005(0x0001)
    bool bDrawTetProbe; // 0x0006(0x0001)
    bool bDrawVisibility; // 0x0007(0x0001)
    bool bDrawAllTetQuery; // 0x0008(0x0001)
    bool bDrawTetQuery; // 0x0009(0x0001)
    bool bOnlySelectedMesh; // 0x000A(0x0001)
    bool bForceTetLightInside64m; // 0x000B(0x0001)
};

// ScriptStruct /Script/Engine.TextSizingParameters (Size=0x28, Align=0x8)
struct FTextSizingParameters {
    float DrawX; // 0x0000(0x0004)
    float DrawY; // 0x0004(0x0004)
    float DrawXL; // 0x0008(0x0004)
    float DrawYL; // 0x000C(0x0004)
    FVector2D Scaling; // 0x0010(0x0008)
    UFont* DrawFont; // 0x0018(0x0008)
    FVector2D SpacingAdjust; // 0x0020(0x0008)
};

// ScriptStruct /Script/Engine.TextureFormatSettings (Size=0x2, Align=0x1)
struct FTextureFormatSettings {
    TEnumAsByte<TextureCompressionSettings> CompressionSettings; // 0x0000(0x0001)
    uint8_t CompressionNoAlpha : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t CompressionNone : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t CompressionYCoCg : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t SRGB : 1; // 0x0001 (bit 3, mask 0x08)
};

// ScriptStruct /Script/Engine.TextureGroupSettings (Size=0x30, Align=0x8)
struct FTextureGroupSettings {
    TEnumAsByte<TextureGroup> TextureGroup; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> MobileMinLODs; // 0x0008(0x0010)
    TArray<int32_t> PCMinLODs; // 0x0018(0x0010)
    float DistanceScale; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Engine.TextureGroupStreamingPriorityBias (Size=0x2, Align=0x1)
struct FTextureGroupStreamingPriorityBias {
    uint8_t LoadOrderPriorityBias; // 0x0000(0x0001)
    uint8_t RetentionPriorityBias; // 0x0001(0x0001)
};

// ScriptStruct /Script/Engine.TextureLODGroup (Size=0x60, Align=0x4)
struct FTextureLODGroup {
    TEnumAsByte<TextureGroup> Group; // 0x0000(0x0001)
    uint8_t Pad_00[0xB]; // 0x0001(0x000B)
    int32_t LODBias; // 0x000C(0x0004)
    int32_t LODBias_Smaller; // 0x0010(0x0004)
    int32_t LODBias_Smallest; // 0x0014(0x0004)
    uint8_t Pad_01[0x4]; // 0x0018(0x0004)
    int32_t NumStreamedMips; // 0x001C(0x0004)
    TEnumAsByte<TextureMipGenSettings> MipGenSettings; // 0x0020(0x0001)
    uint8_t Pad_02[0x3]; // 0x0021(0x0003)
    int32_t MinLODSize; // 0x0024(0x0004)
    int32_t MaxLODSize; // 0x0028(0x0004)
    int32_t MaxLODSize_Smaller; // 0x002C(0x0004)
    int32_t MaxLODSize_Smallest; // 0x0030(0x0004)
    int32_t OptionalLODBias; // 0x0034(0x0004)
    int32_t OptionalMaxLODSize; // 0x0038(0x0004)
    uint8_t Pad_03[0x4]; // 0x003C(0x0004)
    FName MinMagFilter; // 0x0040(0x0008)
    FName MipFilter; // 0x0048(0x0008)
    ETextureMipLoadOptions MipLoadOptions; // 0x0050(0x0001)
    bool DuplicateNonOptionalMips; // 0x0051(0x0001)
    TEnumAsByte<ETextureAstcPreferCompressor> AstcPreferCompressor; // 0x0052(0x0001)
    TEnumAsByte<ETextureLossyCompressionAmount> LossyCompressionAmount; // 0x0053(0x0001)
    float ScaleRatio; // 0x0054(0x0004)
    int32_t MipsToCook; // 0x0058(0x0004)
    int32_t EnableBiasWhenNoStreamable; // 0x005C(0x0004)
};

// ScriptStruct /Script/Engine.TextureMergingInfo (Size=0x18, Align=0x8)
struct FTextureMergingInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FRegion> Regions; // 0x0008(0x0010)
};

// ScriptStruct /Script/Engine.TextureOptionalMipsOverride (Size=0x18, Align=0x8)
struct FTextureOptionalMipsOverride {
    FString PathPattern; // 0x0000(0x0010)
    int32_t NumOptionalMips; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.TextureParameterValue (Size=0x28, Align=0x8)
struct FTextureParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    UTexture* ParameterValue; // 0x0010(0x0008)
    FGuid ExpressionGUID; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.TexturePlatformData (Size=0x50, Align=0x8)
struct FTexturePlatformData {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/Engine.TextureSource (Size=0xA8, Align=0x8)
struct FTextureSource {
    uint8_t Pad_00[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct /Script/Engine.TextureSourceBlock (Size=0x18, Align=0x4)
struct FTextureSourceBlock {
    int32_t BlockX; // 0x0000(0x0004)
    int32_t BlockY; // 0x0004(0x0004)
    int32_t SizeX; // 0x0008(0x0004)
    int32_t SizeY; // 0x000C(0x0004)
    int32_t NumSlices; // 0x0010(0x0004)
    int32_t NumMips; // 0x0014(0x0004)
};

// ScriptStruct /Script/Engine.TickPrerequisite (Size=0x10, Align=0x8)
struct FTickPrerequisite {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.TimeStretchCurveMarker (Size=0x10, Align=0x4)
struct FTimeStretchCurveMarker {
    float Time[3]; // 0x0000(0x000C)
    float Alpha; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.TimeStretchCurve (Size=0x28, Align=0x8)
struct FTimeStretchCurve {
    float SamplingRate; // 0x0000(0x0004)
    float CurveValueMinPrecision; // 0x0004(0x0004)
    TArray<FTimeStretchCurveMarker> Markers; // 0x0008(0x0010)
    float Sum_dT_i_by_C_i[3]; // 0x0018(0x000C)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Engine.TimeStretchCurveInstance (Size=0x30, Align=0x8)
struct FTimeStretchCurveInstance {
    bool bHasValidData; // 0x0000(0x0001)
    uint8_t Pad_00[0x2F]; // 0x0001(0x002F)
};

// ScriptStruct /Script/Engine.TimelineLinearColorTrack (Size=0x40, Align=0x8)
struct FTimelineLinearColorTrack {
    UCurveLinearColor* LinearColorCurve; // 0x0000(0x0008)
    FScriptDelegate InterpFunc; // 0x0008(0x0010)
    FName TrackName; // 0x0018(0x0008)
    FName LinearColorPropertyName; // 0x0020(0x0008)
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// ScriptStruct /Script/Engine.TimelineFloatTrack (Size=0x40, Align=0x8)
struct FTimelineFloatTrack {
    UCurveFloat* FloatCurve; // 0x0000(0x0008)
    FScriptDelegate InterpFunc; // 0x0008(0x0010)
    FName TrackName; // 0x0018(0x0008)
    FName FloatPropertyName; // 0x0020(0x0008)
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// ScriptStruct /Script/Engine.TimelineVectorTrack (Size=0x40, Align=0x8)
struct FTimelineVectorTrack {
    UCurveVector* VectorCurve; // 0x0000(0x0008)
    FScriptDelegate InterpFunc; // 0x0008(0x0010)
    FName TrackName; // 0x0018(0x0008)
    FName VectorPropertyName; // 0x0020(0x0008)
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// ScriptStruct /Script/Engine.TimelineEventEntry (Size=0x14, Align=0x4)
struct FTimelineEventEntry {
    float Time; // 0x0000(0x0004)
    FScriptDelegate EventFunc; // 0x0004(0x0010)
};

// ScriptStruct /Script/Engine.Timeline (Size=0x98, Align=0x8)
struct FTimeline {
    TEnumAsByte<ETimelineLengthMode> LengthMode; // 0x0000(0x0001)
    uint8_t bLooping : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bReversePlayback : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bPlaying : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Length; // 0x0004(0x0004)
    float PlayRate; // 0x0008(0x0004)
    float Position; // 0x000C(0x0004)
    TArray<FTimelineEventEntry> Events; // 0x0010(0x0010)
    TArray<FTimelineVectorTrack> InterpVectors; // 0x0020(0x0010)
    TArray<FTimelineFloatTrack> InterpFloats; // 0x0030(0x0010)
    TArray<FTimelineLinearColorTrack> InterpLinearColors; // 0x0040(0x0010)
    FScriptDelegate TimelinePostUpdateFunc; // 0x0050(0x0010)
    FScriptDelegate TimelineFinishedFunc; // 0x0060(0x0010)
    TWeakObjectPtr<UObject> PropertySetObject; // 0x0070(0x0008)
    FName DirectionPropertyName; // 0x0078(0x0008)
    uint8_t Pad_01[0x18]; // 0x0080(0x0018)
};

// ScriptStruct /Script/Engine.TimerHandle (Size=0x8, Align=0x8)
struct FTimerHandle {
    uint64_t Handle; // 0x0000(0x0008)
};

// ScriptStruct /Script/Engine.TireFrictionScalePair (Size=0x10, Align=0x8)
struct FTireFrictionScalePair {
    UTireType* TireType; // 0x0000(0x0008)
    float FrictionScale; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Engine.ToggleTrackKey (Size=0x8, Align=0x4)
struct FToggleTrackKey {
    float Time; // 0x0000(0x0004)
    TEnumAsByte<ETrackToggleAction> ToggleAction; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/Engine.TouchInputControl (Size=0x68, Align=0x8)
struct FTouchInputControl {
    UTexture2D* Image1; // 0x0000(0x0008)
    UTexture2D* Image2; // 0x0008(0x0008)
    FVector2D Center; // 0x0010(0x0008)
    FVector2D VisualSize; // 0x0018(0x0008)
    FVector2D ThumbSize; // 0x0020(0x0008)
    FVector2D InteractionSize; // 0x0028(0x0008)
    FVector2D InputScale; // 0x0030(0x0008)
    FKey MainInputKey; // 0x0038(0x0018)
    FKey AltInputKey; // 0x0050(0x0018)
};

// ScriptStruct /Script/Engine.TrackToSkeletonMap (Size=0x4, Align=0x4)
struct FTrackToSkeletonMap {
    int32_t BoneTreeIndex; // 0x0000(0x0004)
};

// ScriptStruct /Script/Engine.TransformBaseConstraint (Size=0x10, Align=0x8)
struct FTransformBaseConstraint {
    TArray<FRigTransformConstraint> TransformConstraints; // 0x0000(0x0010)
};

// ScriptStruct /Script/Engine.TransformBase (Size=0x28, Align=0x8)
struct FTransformBase {
    FName Node; // 0x0000(0x0008)
    FTransformBaseConstraint Constraints[2]; // 0x0008(0x0020)
};

// ScriptStruct /Script/Engine.VectorCurve (Size=0x1E0, Align=0x8)
struct FVectorCurve : public FAnimCurveBase {
    FRichCurve FloatCurves[3]; // 0x0018(0x01C8)
};

// ScriptStruct /Script/Engine.TransformCurve (Size=0x5B8, Align=0x8)
struct FTransformCurve : public FAnimCurveBase {
    FVectorCurve TranslationCurve; // 0x0018(0x01E0)
    FVectorCurve RotationCurve; // 0x01F8(0x01E0)
    FVectorCurve ScaleCurve; // 0x03D8(0x01E0)
};

// ScriptStruct /Script/Engine.TranslationTrack (Size=0x20, Align=0x8)
struct FTranslationTrack {
    TArray<FVector> PosKeys; // 0x0000(0x0010)
    TArray<float> Times; // 0x0010(0x0010)
};

// ScriptStruct /Script/Engine.URL (Size=0x68, Align=0x8)
struct FURL {
    FString Protocol; // 0x0000(0x0010)
    FString Host; // 0x0010(0x0010)
    int32_t Port; // 0x0020(0x0004)
    int32_t Valid; // 0x0024(0x0004)
    FString Map; // 0x0028(0x0010)
    FString RedirectURL; // 0x0038(0x0010)
    TArray<FString> Op; // 0x0048(0x0010)
    FString Portal; // 0x0058(0x0010)
};

// ScriptStruct /Script/Engine.UniqueNetIdRepl (Size=0x28, Align=0x8)
struct FUniqueNetIdRepl : public FUniqueNetIdWrapper {
    uint8_t Pad_00[0x17]; // 0x0001(0x0017)
    TArray<uint8_t> ReplicationBytes; // 0x0018(0x0010)
};

// ScriptStruct /Script/Engine.UpdateLevelStreamingLevelStatus (Size=0x10, Align=0x4)
struct FUpdateLevelStreamingLevelStatus {
    FName PackageName; // 0x0000(0x0008)
    int32_t LODIndex; // 0x0008(0x0004)
    uint8_t bNewShouldBeLoaded : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t bNewShouldBeVisible : 1; // 0x000C (bit 1, mask 0x02)
    uint8_t bNewShouldBlockOnLoad : 1; // 0x000C (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.UpdateLevelVisibilityLevelInfo (Size=0x14, Align=0x4)
struct FUpdateLevelVisibilityLevelInfo {
    FName PackageName; // 0x0000(0x0008)
    FName FileName; // 0x0008(0x0008)
    uint8_t bIsVisible : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/Engine.UserActivity (Size=0x18, Align=0x8)
struct FUserActivity {
    FString ActionName; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.VOscillator (Size=0x24, Align=0x4)
struct FVOscillator {
    FFOscillator X; // 0x0000(0x000C)
    FFOscillator Y; // 0x000C(0x000C)
    FFOscillator Z; // 0x0018(0x000C)
};

// ScriptStruct /Script/Engine.Vector2MaterialInput (Size=0xC, Align=0x4)
struct FVector2MaterialInput : public FMaterialInput {
};

// ScriptStruct /Script/Engine.Vector4Distribution (Size=0x20, Align=0x8)
struct FVector4Distribution {
    FDistributionLookupTable Table; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.VectorDistribution (Size=0x20, Align=0x8)
struct FVectorDistribution {
    FDistributionLookupTable Table; // 0x0000(0x0020)
};

// ScriptStruct /Script/Engine.VectorMaterialInput (Size=0xC, Align=0x4)
struct FVectorMaterialInput : public FMaterialInput {
};

// ScriptStruct /Script/Engine.VectorParameterValue (Size=0x30, Align=0x4)
struct FVectorParameterValue {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    FLinearColor ParameterValue; // 0x0010(0x0010)
    FGuid ExpressionGUID; // 0x0020(0x0010)
};

// ScriptStruct /Script/Engine.VectorRK4SpringInterpolator (Size=0x8, Align=0x4)
struct FVectorRK4SpringInterpolator {
    float StiffnessConstant; // 0x0000(0x0004)
    float DampeningRatio; // 0x0004(0x0004)
};

// ScriptStruct /Script/Engine.VectorSpringState (Size=0x18, Align=0x4)
struct FVectorSpringState {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/Engine.ViewTargetTransitionParams (Size=0x10, Align=0x4)
struct FViewTargetTransitionParams {
    float BlendTime; // 0x0000(0x0004)
    TEnumAsByte<EViewTargetBlendFunction> BlendFunction; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float BlendExp; // 0x0008(0x0004)
    uint8_t bLockOutgoing : 1; // 0x000C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Engine.VirtualBone (Size=0x18, Align=0x4)
struct FVirtualBone {
    FName SourceBoneName; // 0x0000(0x0008)
    FName TargetBoneName; // 0x0008(0x0008)
    FName VirtualBoneName; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.VirtualTextureBuildSettings (Size=0x10, Align=0x4)
struct FVirtualTextureBuildSettings {
    int32_t TileSize; // 0x0000(0x0004)
    int32_t LightMapTileSize; // 0x0004(0x0004)
    int32_t TileBorderSize; // 0x0008(0x0004)
    bool bEnableCompressCrunch; // 0x000C(0x0001)
    bool bEnableCompressZlib; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/Engine.VirtualTextureSpacePoolConfig (Size=0x20, Align=0x8)
struct FVirtualTextureSpacePoolConfig {
    int32_t MinTileSize; // 0x0000(0x0004)
    int32_t MaxTileSize; // 0x0004(0x0004)
    TArray<TEnumAsByte<EPixelFormat>> Formats; // 0x0008(0x0010)
    int32_t SizeInMegabyte; // 0x0018(0x0004)
    bool bAllowSizeScale; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/Engine.VisibilityTrackKey (Size=0x8, Align=0x4)
struct FVisibilityTrackKey {
    float Time; // 0x0000(0x0004)
    TEnumAsByte<EVisibilityTrackAction> Action; // 0x0004(0x0001)
    TEnumAsByte<EVisibilityTrackCondition> ActiveCondition; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
};

// ScriptStruct /Script/Engine.VoiceSettings (Size=0x18, Align=0x8)
struct FVoiceSettings {
    USceneComponent* ComponentToAttachTo; // 0x0000(0x0008)
    USoundAttenuation* AttenuationSettings; // 0x0008(0x0008)
    USoundEffectSourcePresetChain* SourceEffectChain; // 0x0010(0x0008)
};

// ScriptStruct /Script/Engine.WindParametersStruct (Size=0x1C, Align=0x4)
struct FWindParametersStruct {
    FVector Direction; // 0x0000(0x000C)
    float Speed; // 0x000C(0x0004)
    float SpeedForFX; // 0x0010(0x0004)
    float MinGustAmt; // 0x0014(0x0004)
    float MaxGustAmt; // 0x0018(0x0004)
};

// ScriptStruct /Script/Engine.WorldContext (Size=0x280, Align=0x8)
struct FWorldContext {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
    FName ContextHandle; // 0x00B0(0x0008)
    FString TravelURL; // 0x00B8(0x0010)
    uint8_t TravelType; // 0x00C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C9(0x0007)
    FURL LastURL; // 0x00D0(0x0068)
    FURL LastRemoteURL; // 0x0138(0x0068)
    UPendingNetGame* PendingNetGame; // 0x01A0(0x0008)
    TArray<FFullyLoadedPackagesInfo> PackagesToFullyLoad; // 0x01A8(0x0010)
    TArray<FName> LevelsToLoadForPendingMapChange; // 0x01B8(0x0010)
    TArray<ULevel*> LoadedLevelsForPendingMapChange; // 0x01C8(0x0010)
    FString PendingMapChangeFailureDescription; // 0x01D8(0x0010)
    uint8_t bShouldCommitPendingMapChange : 1; // 0x01E8 (bit 0, mask 0x01)
    uint8_t Pad_02[0x7]; // 0x01E9(0x0007)
    TArray<UObjectReferencer*> ObjectReferencers; // 0x01F0(0x0010)
    TArray<FLevelStreamingStatus> PendingLevelStreamingStatusUpdates; // 0x0200(0x0010)
    UGameViewportClient* GameViewport; // 0x0210(0x0008)
    UGameInstance* OwningGameInstance; // 0x0218(0x0008)
    TArray<FNamedNetDriver> ActiveNetDrivers; // 0x0220(0x0010)
    int32_t PIEInstance; // 0x0230(0x0004)
    uint8_t Pad_03[0x4]; // 0x0234(0x0004)
    FString PIEPrefix; // 0x0238(0x0010)
    uint8_t Pad_04[0x4]; // 0x0248(0x0004)
    bool RunAsDedicated; // 0x024C(0x0001)
    bool bWaitingOnOnlineSubsystem; // 0x024D(0x0001)
    uint8_t Pad_05[0x2]; // 0x024E(0x0002)
    uint32_t AudioDeviceHandle; // 0x0250(0x0004)
    uint8_t Pad_06[0x4]; // 0x0254(0x0004)
    FString CustomDescription; // 0x0258(0x0010)
    uint8_t Pad_07[0x18]; // 0x0268(0x0018)
};

// ScriptStruct /Script/Engine.WorldObjectPool (Size=0x70, Align=0x8)
struct FWorldObjectPool {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
    UWorld* PoolWorld; // 0x0050(0x0008)
    uint8_t Pad_01[0x18]; // 0x0058(0x0018)
};

// ScriptStruct /Script/Engine.WorldPSCPool (Size=0x58, Align=0x8)
struct FWorldPSCPool {
    TMap<UParticleSystem*, FPSCPool> WorldParticleSystemPools; // 0x0000(0x0050)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
};

// ScriptStruct /Script/Engine.WrappedStringElement (Size=0x18, Align=0x8)
struct FWrappedStringElement {
    FString Value; // 0x0000(0x0010)
    FVector2D LineExtent; // 0x0010(0x0008)
};

} // namespace SDK
