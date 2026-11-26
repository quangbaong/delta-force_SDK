#pragma once
// Package: /Script/DFMWeaponSkinBussiness
#include "BasicTypes.hpp"

namespace SDK {

class UAnimInstance;
class UAnimSequence;
class UAnimSequenceBase;
class UCurveFloat;
class UDFMWeaponSkinFeatureConfig;
class UDFMWeaponSkinFeatureConfig_FireHeat;
class UDeadBodyBoxSkinFeatureConfig;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPMaterialProxy;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialSequencer;
class USkeletalMesh;
class UTexture;
class UTexture2D;
class UWeaponPendantSkinFeatureConfig;
class UWeaponSkeletalMeshComponent;
struct FAnchors;
struct FAnimInstanceProxy;
struct FGameplayTagContainer;
struct FLinearColor;
struct FMargin;
struct FNameCardMaterialParamOverride;
struct FRotator;
struct FVector;
struct FVector2D;
struct FWeaponSkinMaterialBindInfo;
enum class EGPAudioBlueprintType : uint8_t;

// Enum /Script/DFMWeaponSkinBussiness.EChronoAnimState (Form=2)
enum class EChronoAnimState : uint8_t {
    Idle = 0,
    Firing = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinFireHeatMode (Form=2)
enum class EDFMWeaponSkinFireHeatMode : uint8_t {
    LegacyContinuous = 0,
    FiringModeStages = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinKillSource (Form=2)
enum class EDFMWeaponSkinKillSource : uint8_t {
    Replicated = 0,
    LocalDamage = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinShotFormat (Form=2)
enum class EDFMWeaponSkinShotFormat : uint8_t {
    PNG = 0,
    JPEG = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinShotOverlayComposeMode (Form=2)
enum class EDFMWeaponSkinShotOverlayComposeMode : uint8_t {
    OverlayOnShot = 0,
    PlaceInFrame = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinShotOverlayPreset (Form=2)
enum class EDFMWeaponSkinShotOverlayPreset : uint8_t {
    StretchFill = 0,
    TopLeft = 1,
    TopRight = 2,
    BottomLeft = 3,
    BottomRight = 4,
    Center = 5,
    Custom = 6,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinShotOverlaySizeMode (Form=2)
enum class EDFMWeaponSkinShotOverlaySizeMode : uint8_t {
    TextureNative = 0,
    AbsolutePixels = 1,
    PercentOfShot = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinShotPhotoFitMode (Form=2)
enum class EDFMWeaponSkinShotPhotoFitMode : uint8_t {
    Cover = 0,
    Contain = 1,
    Stretch = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EDFMWeaponSkinTextureSeqPlayMode (Form=2)
enum class EDFMWeaponSkinTextureSeqPlayMode : uint8_t {
    MaterialDriven = 0,
    ProgramDriven_PerFrame = 1,
    ProgramDriven_Smooth = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EInspectMaterialSwapMatchMode (Form=2)
enum class EInspectMaterialSwapMatchMode : uint8_t {
    All = 0,
    BySrcMaterialName = 1,
    ByBaseMaterialName = 2,
    BySlotName = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EModernKnightDashboardValueSource (Form=2)
enum class EModernKnightDashboardValueSource : uint8_t {
    FollowFireHeatBroadcast = 0,
    FromFeatureByKey = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EModernKnightSceneFlag (Form=2)
enum class EModernKnightSceneFlag : uint8_t {
    FPP = 0,
    UI = 1,
    Others = 2,
    Max = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EPendantSkinFireEffectState (Form=2)
enum class EPendantSkinFireEffectState : uint8_t {
    None = 0,
    Increase = 1,
    Wating = 2,
    Decrease = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EPendantSkinFireHeatState (Form=2)
enum class EPendantSkinFireHeatState : uint8_t {
    None = 0,
    Increase = 1,
    Waiting = 2,
    Decrease = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EPranksBoxAnimDelivery (Form=2)
enum class EPranksBoxAnimDelivery : uint8_t {
    ThreeStage = 0,
    SingleStage = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EPranksBoxMode (Form=2)
enum class EPranksBoxMode : uint8_t {
    Idle = 0,
    KillTheater = 1,
    Showcase = 2,
    EditorPreview = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EPranksBoxSubStage (Form=2)
enum class EPranksBoxSubStage : uint8_t {
    None = 0,
    KT_LoadingPuppetMesh = 1,
    KT_PuppetMontageRunning = 2,
    KT_PuppetMontageRetracting = 3,
    KT_BoxClosing = 4,
    SC_LoadingPuppetMesh = 5,
    SC_PuppetMontageRunning = 6,
    SC_PuppetLockedLastFrame = 7,
    SC_PuppetMontageRetracting = 8,
    SC_BoxClosing = 9,
};

// Enum /Script/DFMWeaponSkinBussiness.ETimepretendKillPartAnimSlot (Form=2)
enum class ETimepretendKillPartAnimSlot : uint8_t {
    Idle = 0,
    KillStage1 = 1,
    KillStage2 = 2,
    KillStage3 = 3,
    Inspect = 4,
    InspectEmpty = 5,
    Max = 6,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponPendantPlayAnimStopTiming (Form=2)
enum class EWeaponPendantPlayAnimStopTiming : uint8_t {
    OnMeshHidden = 0,
    OnWeaponDeactivateEnd = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponPendantSkinApperanceModifer_AttachMeshAnimTriggerType (Form=2)
enum class EWeaponPendantSkinApperanceModifer_AttachMeshAnimTriggerType : uint8_t {
    None = 0,
    OnKillOrHitdown = 1,
    OnBeginEquip = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponPendantSkinFeatureParticleTriggerType (Form=2)
enum class EWeaponPendantSkinFeatureParticleTriggerType : uint8_t {
    None = 0,
    Persistent = 1,
    OnKill = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponPendantSkinFeatureTrigger (Form=2)
enum class EWeaponPendantSkinFeatureTrigger : uint8_t {
    None = 0,
    OnKill = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinAnimNotify_AttachParticleEffectBindType (Form=2)
enum class EWeaponSkinAnimNotify_AttachParticleEffectBindType : uint8_t {
    None = 0,
    AdapterEnum = 1,
    ItemId = 2,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinAudioPlayMode (Form=2)
enum class EWeaponSkinAudioPlayMode : uint8_t {
    AttachToWeapon = 0,
    Global2D = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinBussinessMaterialValueType (Form=2)
enum class EWeaponSkinBussinessMaterialValueType : uint8_t {
    Float = 0,
    Texture = 1,
    StrongTexture = 2,
    Color = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMaterialSequenceInspectTrigger (Form=2)
enum class EWeaponSkinMaterialSequenceInspectTrigger : uint8_t {
    None = 0,
    Event = 1,
    AnyInspect = 2,
    NormalOnly = 3,
    EmptyOnly = 4,
    Kill = 5,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMaterialSequenceRestoreParamType (Form=2)
enum class EWeaponSkinMaterialSequenceRestoreParamType : uint8_t {
    Scalar = 0,
    Vector = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMaterialSequenceScope (Form=2)
enum class EWeaponSkinMaterialSequenceScope : uint8_t {
    All = 0,
    ByPartId = 1,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMechrevoMeshType (Form=2)
enum class EWeaponSkinMechrevoMeshType : uint8_t {
    None = 0,
    OrginHandguard = 1,
    Handguard1 = 2,
    Handguard2 = 3,
    OrginUpperRec = 4,
    UpperRec1 = 5,
    UpperRec2 = 6,
    OrginMuzzle = 7,
    Muzzle1 = 8,
    Muzzle2 = 9,
    ReuseUpperRec = 10,
    HandguardChilds = 11,
    DevOrRailcover = 12,
    All = 99,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMechrevoState (Form=2)
enum class EWeaponSkinMechrevoState : uint8_t {
    Orgin = 0,
    State1 = 1,
    State2 = 2,
    None = 100,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinMechrevoVariableAdapterType (Form=2)
enum class EWeaponSkinMechrevoVariableAdapterType : uint8_t {
    None = 0,
    UpperRec = 1,
    Handguard = 2,
    Muzzle = 3,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinPartAnimTrigger (Form=2)
enum class EWeaponSkinPartAnimTrigger : uint8_t {
    None = 0,
    Event = 1,
    AnyInspect = 2,
    NormalOnly = 3,
    EmptyOnly = 4,
};

// Enum /Script/DFMWeaponSkinBussiness.EWeaponSkinStagedMaterialDriver (Form=2)
enum class EWeaponSkinStagedMaterialDriver : uint8_t {
    External = 0,
    Kill = 1,
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureSlot (Size=0x18, Align=0x8)
struct FDFMWeaponSkinFeatureSlot {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FeatureKey; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UDFMWeaponSkinFeatureConfig* Config; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotFrameEntry (Size=0x78, Align=0x8)
struct FDFMWeaponSkinShotFrameEntry {
    FString DisplayName; // 0x0000(0x0010)
    TSoftObjectPtr<UTexture2D> OverlayImage; // 0x0010(0x0028)
    TSoftObjectPtr<UMaterialInterface> FilterMaterial; // 0x0038(0x0028)
    FVector2D PhotoSlotUVMin; // 0x0060(0x0008)
    FVector2D PhotoSlotUVMax; // 0x0068(0x0008)
    uint8_t SlotAlphaMax; // 0x0070(0x0001)
    EDFMWeaponSkinShotPhotoFitMode PhotoFitMode; // 0x0071(0x0001)
    uint8_t Pad_00[0x6]; // 0x0072(0x0006)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotOptions (Size=0x18, Align=0x8)
struct FDFMWeaponSkinShotOptions {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotOverlayLayout (Size=0x44, Align=0x4)
struct FDFMWeaponSkinShotOverlayLayout {
    EDFMWeaponSkinShotOverlayPreset Preset; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FAnchors Anchors; // 0x0004(0x0010)
    FVector2D Alignment; // 0x0014(0x0008)
    EDFMWeaponSkinShotOverlaySizeMode SizeMode; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    FVector2D Size; // 0x0020(0x0008)
    FVector2D Offset; // 0x0028(0x0008)
    bool bUseNineSlice; // 0x0030(0x0001)
    uint8_t Pad_02[0x3]; // 0x0031(0x0003)
    FMargin NineSliceMargin; // 0x0034(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotRTTimings (Size=0x58, Align=0x8)
struct FDFMWeaponSkinShotRTTimings {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotResult (Size=0x50, Align=0x8)
struct FDFMWeaponSkinShotResult {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinTextureSeqAnimParam (Size=0xC, Align=0x4)
struct FDFMWeaponSkinTextureSeqAnimParam {
    FName ParamName; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinTextureSeqAnimParamGroup (Size=0x10, Align=0x8)
struct FDFMWeaponSkinTextureSeqAnimParamGroup {
    TArray<FDFMWeaponSkinTextureSeqAnimParam> Params; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinTextureSeqAnim (Size=0x48, Align=0x8)
struct FDFMWeaponSkinTextureSeqAnim {
    FName AnimSeqTag; // 0x0000(0x0008)
    EDFMWeaponSkinTextureSeqPlayMode PlayMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float LoopSeconds; // 0x000C(0x0004)
    bool bPlayOnce; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float FrameRate; // 0x0014(0x0004)
    float SmoothTickInterval; // 0x0018(0x0004)
    float MaterialAnimSpeed; // 0x001C(0x0004)
    float MaterialParamValue_XFrames; // 0x0020(0x0004)
    float MaterialParamValue_YFrames; // 0x0024(0x0004)
    TArray<TSoftObjectPtr<UTexture>> AnimSeqTexs; // 0x0028(0x0010)
    TArray<FDFMWeaponSkinTextureSeqAnimParamGroup> AnimSeqTexParams; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinTextureSeqAnimMaterialConfig (Size=0x28, Align=0x4)
struct FDFMWeaponSkinTextureSeqAnimMaterialConfig {
    FName MaterialParamName_Texture; // 0x0000(0x0008)
    FName MaterialParamName_AnimProgress; // 0x0008(0x0008)
    FName MaterialParamName_bNoLoop; // 0x0010(0x0008)
    FName MaterialParamName_XFrames; // 0x0018(0x0008)
    FName MaterialParamName_YFrames; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DFMWeaponSkinTextureSeqAnimConfig (Size=0x60, Align=0x8)
struct FDFMWeaponSkinTextureSeqAnimConfig {
    FWeaponSkinMaterialBindInfo BindInfo; // 0x0000(0x0028)
    FDFMWeaponSkinTextureSeqAnimMaterialConfig MaterialConfig; // 0x0028(0x0028)
    TArray<FDFMWeaponSkinTextureSeqAnim> Anims; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DeadBodyBoxAntiGrabMatSlotEntry (Size=0x28, Align=0x8)
struct FDeadBodyBoxAntiGrabMatSlotEntry {
    FName BindMaterialSlotName; // 0x0000(0x0008)
    TArray<FNameCardMaterialParamOverride> ParamsForCanLoot; // 0x0008(0x0010)
    TArray<FNameCardMaterialParamOverride> ParamsForCannotLoot; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DeadBodyBoxAntiGrabMatSlotRuntime (Size=0x10, Align=0x4)
struct FDeadBodyBoxAntiGrabMatSlotRuntime {
    int32_t EntryIndex; // 0x0000(0x0004)
    int32_t MaterialIndex; // 0x0004(0x0004)
    TWeakObjectPtr<UMaterialInstanceDynamic> MIDWeak; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeatureSlot (Size=0x18, Align=0x8)
struct FDeadBodyBoxSkinFeatureSlot {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FeatureKey; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UDeadBodyBoxSkinFeatureConfig* Config; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinBussinessMaterialParams (Size=0x50, Align=0x8)
struct FWeaponSkinBussinessMaterialParams {
    FName ParamName; // 0x0000(0x0008)
    EWeaponSkinBussinessMaterialValueType ValueType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Value; // 0x000C(0x0004)
    FLinearColor ColorValue; // 0x0010(0x0010)
    TSoftObjectPtr<UTexture2D> SoftTexture; // 0x0020(0x0028)
    UTexture2D* StrongTexture; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.InspectMaterialSwapEntry (Size=0x48, Align=0x8)
struct FInspectMaterialSwapEntry {
    uint64_t PartItemId; // 0x0000(0x0008)
    EInspectMaterialSwapMatchMode MatchMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName SrcMaterialName; // 0x000C(0x0008)
    FName BaseMaterialName; // 0x0014(0x0008)
    FName MaterialSlotName; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    UMaterialInterface* ReplaceMaterial; // 0x0028(0x0008)
    bool bCopySrcParams; // 0x0030(0x0001)
    uint8_t Pad_02[0x7]; // 0x0031(0x0007)
    TArray<FWeaponSkinBussinessMaterialParams> MaterialParams; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.MechrevoMeshMaterialInfo (Size=0x30, Align=0x8)
struct FMechrevoMeshMaterialInfo {
    EWeaponSkinMechrevoMeshType MeshType; // 0x0000(0x0001)
    bool bDefaultPreset; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    UWeaponSkeletalMeshComponent* SkeletalMeshComponent; // 0x0008(0x0008)
    TArray<int32_t> MaterialIndexs; // 0x0010(0x0010)
    TArray<UGPMaterialProxy*> MaterialProxies; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.MechrevoMeshMaterialReplaceConfig (Size=0x40, Align=0x8)
struct FMechrevoMeshMaterialReplaceConfig {
    FName SrcMaterialName; // 0x0000(0x0008)
    UMaterialInterface* ReplaceMaterial; // 0x0008(0x0008)
    UMaterialInterface* NonPresetReplaceMaterial; // 0x0010(0x0008)
    bool bCopySrcParams; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FWeaponSkinBussinessMaterialParams> MaterialParams; // 0x0020(0x0010)
    TArray<FWeaponSkinBussinessMaterialParams> NonePresetMaterialParams; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.MechrevoMeshMaterialReplaceConfigs (Size=0x10, Align=0x8)
struct FMechrevoMeshMaterialReplaceConfigs {
    TArray<FMechrevoMeshMaterialReplaceConfig> ReplaceConfigs; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.MechrevoMeshMaterialSequencerConfig (Size=0x20, Align=0x8)
struct FMechrevoMeshMaterialSequencerConfig {
    FName BeginEventName; // 0x0000(0x0008)
    FName EndTEventName; // 0x0008(0x0008)
    EWeaponSkinMechrevoMeshType MechrevoMeshType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    UMaterialSequencer* Sequencer; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.MechrevoMeshStateVisibilityConfig (Size=0x20, Align=0x8)
struct FMechrevoMeshStateVisibilityConfig {
    TArray<EWeaponSkinMechrevoMeshType> VisibleMeshTypes; // 0x0000(0x0010)
    TArray<EWeaponSkinMechrevoMeshType> HiddenMeshTypes; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightAmmoNumberConfig (Size=0x20, Align=0x8)
struct FModernKnightAmmoNumberConfig {
    uint64_t BindItemId; // 0x0000(0x0008)
    FName AmmoNumberMaterialSlotName; // 0x0008(0x0008)
    FName OnesParamName; // 0x0010(0x0008)
    FName TensParamName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightMagazineReloadSet (Size=0x20, Align=0x8)
struct FModernKnightMagazineReloadSet {
    TArray<uint64_t> MagazineItemIDs; // 0x0000(0x0010)
    UAnimSequence* ReloadAnim; // 0x0010(0x0008)
    UAnimSequence* ReloadEmptyAnim; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightAnimPartConfig (Size=0x50, Align=0x8)
struct FModernKnightAnimPartConfig {
    uint64_t AnimPartId; // 0x0000(0x0008)
    TSubclassOf<UAnimInstance> AnimPartAnimInstanceClass; // 0x0008(0x0008)
    FGameplayTagContainer PauseAnimPartTickScenes; // 0x0010(0x0020)
    UAnimSequence* DefaultReloadAnim; // 0x0030(0x0008)
    UAnimSequence* DefaultReloadEmptyAnim; // 0x0038(0x0008)
    TArray<FModernKnightMagazineReloadSet> MagazineReloadSets; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightBarrelFireHeatOverride (Size=0x18, Align=0x8)
struct FModernKnightBarrelFireHeatOverride {
    TArray<uint64_t> BarrelItemIDs; // 0x0000(0x0010)
    UDFMWeaponSkinFeatureConfig_FireHeat* Config; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightDashboardConfig (Size=0x98, Align=0x8)
struct FModernKnightDashboardConfig {
    bool bEnable; // 0x0000(0x0001)
    EModernKnightDashboardValueSource ValueSource; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName FireHeatFeatureKey; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FWeaponSkinMaterialBindInfo BindInfo; // 0x0010(0x0028)
    FName RPMParamName; // 0x0038(0x0008)
    FName MPHParamName; // 0x0040(0x0008)
    FVector2D RPMNormalizeRange; // 0x0048(0x0008)
    FVector2D MPHNormalizeRange; // 0x0050(0x0008)
    TArray<FName> RPMDigitParams; // 0x0058(0x0010)
    TArray<FName> MPHDigitParams; // 0x0068(0x0010)
    float RPMIdleValue; // 0x0078(0x0004)
    float RPMPerHeatValue; // 0x007C(0x0004)
    float MPHIdleValue; // 0x0080(0x0004)
    float MPHPerHeatValue; // 0x0084(0x0004)
    bool b1PMeshOnly; // 0x0088(0x0001)
    bool bEnableIdleFluctuation; // 0x0089(0x0001)
    uint8_t Pad_02[0x2]; // 0x008A(0x0002)
    float FluctuationInterval; // 0x008C(0x0004)
    float RPMFluctuationAmplitude; // 0x0090(0x0004)
    float MPHFluctuationAmplitude; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightFXAttachInfo (Size=0x48, Align=0x8)
struct FModernKnightFXAttachInfo {
    uint64_t BindItemId; // 0x0000(0x0008)
    uint64_t BindItemParentItemId; // 0x0008(0x0008)
    FName BindItemParentSocket; // 0x0010(0x0008)
    FName SocketName; // 0x0018(0x0008)
    FVector LocationOffset; // 0x0020(0x000C)
    FRotator RotationOffset; // 0x002C(0x000C)
    FVector ScaleOffset; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightFXStageParams (Size=0x50, Align=0x8)
struct FModernKnightFXStageParams {
    TMap<FName, float> ScalarParams; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightOneShotFXConfig (Size=0x68, Align=0x8)
struct FModernKnightOneShotFXConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FXID; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FModernKnightFXAttachInfo Attach; // 0x0010(0x0048)
    FName ZoomParamName; // 0x0058(0x0008)
    float ZoomInValue; // 0x0060(0x0004)
    float ZoomOutValue; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightPersistentFXConfig (Size=0x88, Align=0x8)
struct FModernKnightPersistentFXConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FXID; // 0x0004(0x0008)
    int32_t EnabledScenes; // 0x000C(0x0004)
    FModernKnightFXAttachInfo Attach; // 0x0010(0x0048)
    TArray<FModernKnightFXStageParams> StageParams; // 0x0058(0x0010)
    TArray<int32_t> ActiveStages; // 0x0068(0x0010)
    FName ZoomParamName; // 0x0078(0x0008)
    float ZoomInValue; // 0x0080(0x0004)
    float ZoomOutValue; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightFXConfig (Size=0x168, Align=0x8)
struct FModernKnightFXConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t EnabledScenes; // 0x0004(0x0004)
    TArray<FModernKnightPersistentFXConfig> EngineFXList; // 0x0008(0x0010)
    FModernKnightPersistentFXConfig OverheatFX; // 0x0018(0x0088)
    TArray<FModernKnightOneShotFXConfig> BackfireFXByStage; // 0x00A0(0x0010)
    FModernKnightOneShotFXConfig KillFX; // 0x00B0(0x0068)
    FModernKnightFXStageParams KillOverheatBoostParams; // 0x0118(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightFireAudioConfig (Size=0x38, Align=0x8)
struct FModernKnightFireAudioConfig {
    bool bEnable; // 0x0000(0x0001)
    bool b1PMeshOnly; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<UGPAudioEventAsset*> FireStartAudioByStage; // 0x0008(0x0010)
    UGPAudioEventAsset* FireStopAudio; // 0x0018(0x0008)
    TArray<UGPAudioEventAsset*> FireEndAudioByStage; // 0x0020(0x0010)
    bool bClampStageToLastEntry; // 0x0030(0x0001)
    bool bForceStopStartAudioByHandle; // 0x0031(0x0001)
    EWeaponSkinAudioPlayMode PlayMode; // 0x0032(0x0001)
    EGPAudioBlueprintType AudioType; // 0x0033(0x0001)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.ModernKnightMagazineFuelConfig (Size=0x28, Align=0x8)
struct FModernKnightMagazineFuelConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<uint64_t> SpecialMagazineItemIDs; // 0x0008(0x0010)
    FName MaterialSlotName; // 0x0018(0x0008)
    FName FuelParamName; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.PranksBoxPuppetSlot (Size=0x130, Align=0x8)
struct FPranksBoxPuppetSlot {
    FName AttachSocket; // 0x0000(0x0008)
    TSoftObjectPtr<USkeletalMesh> PuppetMesh_1P; // 0x0008(0x0028)
    TSoftObjectPtr<USkeletalMesh> PuppetMesh_3P; // 0x0030(0x0028)
    TSoftObjectPtr<USkeletalMesh> PuppetMesh_UI; // 0x0058(0x0028)
    EPranksBoxAnimDelivery AnimDelivery; // 0x0080(0x0001)
    uint8_t Pad_00[0x7]; // 0x0081(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> PopOutAnim; // 0x0088(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> IdleAnim; // 0x00B0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> RetractAnim; // 0x00D8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> SingleAnim; // 0x0100(0x0028)
    bool bIncludeInRandomPool; // 0x0128(0x0001)
    uint8_t Pad_01[0x7]; // 0x0129(0x0007)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordFXAttachInfo (Size=0x48, Align=0x8)
struct FTheStoneSwordFXAttachInfo {
    uint64_t BindItemId; // 0x0000(0x0008)
    uint64_t BindItemParentItemId; // 0x0008(0x0008)
    FName BindItemParentSocket; // 0x0010(0x0008)
    FName SocketName; // 0x0018(0x0008)
    FVector LocationOffset; // 0x0020(0x000C)
    FRotator RotationOffset; // 0x002C(0x000C)
    FVector ScaleOffset; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordFXRecord (Size=0x20, Align=0x4)
struct FTheStoneSwordFXRecord {
    TWeakObjectPtr<UFXResourceContainerComponent> Comp; // 0x0000(0x0008)
    int32_t Handle; // 0x0008(0x0004)
    bool bPooled; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName ZoomParamName; // 0x0010(0x0008)
    float ZoomInValue; // 0x0018(0x0004)
    float ZoomOutValue; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordKillFXConfig (Size=0x70, Align=0x8)
struct FTheStoneSwordKillFXConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FXID; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FTheStoneSwordFXAttachInfo Attach; // 0x0010(0x0048)
    bool bUseObjectPool; // 0x0058(0x0001)
    uint8_t Pad_02[0x3]; // 0x0059(0x0003)
    float FadeOutTimeOverride; // 0x005C(0x0004)
    FName ZoomParamName; // 0x0060(0x0008)
    float ZoomInValue; // 0x0068(0x0004)
    float ZoomOutValue; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinMaterialSequenceRestoreParam (Size=0x20, Align=0x4)
struct FWeaponSkinMaterialSequenceRestoreParam {
    FName ParamName; // 0x0000(0x0008)
    EWeaponSkinMaterialSequenceRestoreParamType Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ScalarValue; // 0x000C(0x0004)
    FLinearColor VectorValue; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordKillResetConfig (Size=0x28, Align=0x8)
struct FTheStoneSwordKillResetConfig {
    float MaterialTransitionDuration; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UCurveFloat* MaterialTransitionCurve; // 0x0008(0x0008)
    bool bFadeOutKillFX; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float PartAnimBlendOutTime; // 0x0014(0x0004)
    TArray<FWeaponSkinMaterialSequenceRestoreParam> ExplicitRestoreParams; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinMaterialSequencerEntry (Size=0x50, Align=0x8)
struct FWeaponSkinMaterialSequencerEntry {
    FName Name; // 0x0000(0x0008)
    EWeaponSkinMaterialSequenceInspectTrigger InspectTrigger; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName BeginEventName; // 0x000C(0x0008)
    FName EndEventName; // 0x0014(0x0008)
    bool bStopOnEndInspect; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    UMaterialSequencer* Sequencer; // 0x0020(0x0008)
    EWeaponSkinMaterialSequenceScope Scope; // 0x0028(0x0001)
    uint8_t Pad_02[0x7]; // 0x0029(0x0007)
    TArray<int64_t> PartIds; // 0x0030(0x0010)
    TArray<FWeaponSkinMaterialSequenceRestoreParam> RestoreParams; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordKillStageConfig (Size=0xD8, Align=0x8)
struct FTheStoneSwordKillStageConfig {
    int32_t ContinueKillThreshold; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FWeaponSkinMaterialSequencerEntry MaterialSequence; // 0x0008(0x0050)
    FTheStoneSwordKillFXConfig KillFX; // 0x0058(0x0070)
    bool bPlayPartKillAnim; // 0x00C8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00C9(0x0003)
    FName PartKillAnimName; // 0x00CC(0x0008)
    uint8_t Pad_02[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordMagazineInspectIndex (Size=0x18, Align=0x8)
struct FTheStoneSwordMagazineInspectIndex {
    TArray<int64_t> MagazineItemIDs; // 0x0000(0x0010)
    int32_t InspectAnimSeqIndex; // 0x0010(0x0004)
    int32_t InspectEmptyAnimSeqIndex; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordMaterialParamRecord (Size=0x40, Align=0x8)
struct FTheStoneSwordMaterialParamRecord {
    UGPMaterialProxy* Proxy; // 0x0000(0x0008)
    FName ParamName; // 0x0008(0x0008)
    bool bVectorParam; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float BaseScalar; // 0x0014(0x0004)
    FLinearColor BaseVector; // 0x0018(0x0010)
    float FromScalar; // 0x0028(0x0004)
    FLinearColor FromVector; // 0x002C(0x0010)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TheStoneSwordTotalKillInspect (Size=0xD0, Align=0x8)
struct FTheStoneSwordTotalKillInspect {
    int32_t TotalKillThreshold; // 0x0000(0x0004)
    int32_t InspectAnimSeqIndex; // 0x0004(0x0004)
    int32_t InspectEmptyAnimSeqIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FTheStoneSwordMagazineInspectIndex> MagazineInspectIndexes; // 0x0010(0x0010)
    FName PartInspectAnimName; // 0x0020(0x0008)
    FName PartInspectEmptyAnimName; // 0x0028(0x0008)
    FWeaponSkinMaterialSequencerEntry InspectMaterialSequence; // 0x0030(0x0050)
    FWeaponSkinMaterialSequencerEntry InspectEmptyMaterialSequence; // 0x0080(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendColorParamSlot (Size=0x18, Align=0x4)
struct FTimepretendColorParamSlot {
    FName ColorParamName; // 0x0000(0x0008)
    FLinearColor Color; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendCosmicTextureRandom (Size=0x68, Align=0x8)
struct FTimepretendCosmicTextureRandom {
    FName ParamName; // 0x0000(0x0008)
    TArray<TSoftObjectPtr<UTexture2D>> Candidates; // 0x0008(0x0010)
    TMap<int32_t, TSoftObjectPtr<UTexture2D>> IdToTextureMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendDateDisplay (Size=0x38, Align=0x8)
struct FTimepretendDateDisplay {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FWeaponSkinMaterialBindInfo BindInfo; // 0x0008(0x0028)
    FName NumberParamPrefix; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendEmptyInspectTimeSlot (Size=0x10, Align=0x8)
struct FTimepretendEmptyInspectTimeSlot {
    TArray<FTimepretendColorParamSlot> ColorParams; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendEmptyInspectTimeMap (Size=0x40, Align=0x8)
struct FTimepretendEmptyInspectTimeMap {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DaytimeBeginHour; // 0x0004(0x0004)
    float DuskBeginHour; // 0x0008(0x0004)
    float NightBeginHour; // 0x000C(0x0004)
    FTimepretendEmptyInspectTimeSlot Daytime; // 0x0010(0x0010)
    FTimepretendEmptyInspectTimeSlot Dusk; // 0x0020(0x0010)
    FTimepretendEmptyInspectTimeSlot Night; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.TimepretendPlanetRandomEntry (Size=0x10, Align=0x4)
struct FTimepretendPlanetRandomEntry {
    FName ParamName; // 0x0000(0x0008)
    int32_t MinValue; // 0x0008(0x0004)
    int32_t MaxValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponPendantMatSeqParticleParamSync (Size=0x20, Align=0x4)
struct FWeaponPendantMatSeqParticleParamSync {
    FName SequencerParamName; // 0x0000(0x0008)
    FName ParticleUniqueId; // 0x0008(0x0008)
    FName ParticleParamName; // 0x0010(0x0008)
    FName SequenceEntryName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_AttachMeshAnimParticleEffect (Size=0xC, Align=0x4)
struct FWeaponPendantSkinApperanceModifer_AttachMeshAnimParticleEffect {
    FName ParticleEffectIds; // 0x0000(0x0008)
    float RandomRate; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureParticleEffectItem (Size=0x40, Align=0x4)
struct FWeaponPendantSkinFeatureParticleEffectItem {
    FName UniqueId; // 0x0000(0x0008)
    FName FXId; // 0x0008(0x0008)
    FName AttachSocket; // 0x0010(0x0008)
    FVector LocationOffset; // 0x0018(0x000C)
    FRotator RotationOffset; // 0x0024(0x000C)
    FVector Scale; // 0x0030(0x000C)
    EWeaponPendantSkinFeatureParticleTriggerType TriggerType; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureSlot (Size=0x18, Align=0x8)
struct FWeaponPendantSkinFeatureSlot {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FeatureKey; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UWeaponPendantSkinFeatureConfig* Config; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinAudioEntry (Size=0x28, Align=0x8)
struct FWeaponSkinAudioEntry {
    FName Name; // 0x0000(0x0008)
    UGPAudioEventAsset* AudioEvent; // 0x0008(0x0008)
    EWeaponSkinMaterialSequenceInspectTrigger InspectTrigger; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName BeginEventName; // 0x0014(0x0008)
    FName EndEventName; // 0x001C(0x0008)
    bool bStopOnEndInspect; // 0x0024(0x0001)
    EWeaponSkinAudioPlayMode PlayMode; // 0x0025(0x0001)
    EGPAudioBlueprintType AudioType; // 0x0026(0x0001)
    uint8_t Pad_01[0x1]; // 0x0027(0x0001)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinBussinessMaterialParamBundle (Size=0xA0, Align=0x8)
struct FWeaponSkinBussinessMaterialParamBundle {
    TMap<FName, float> ScalarParams; // 0x0000(0x0050)
    TMap<FName, FLinearColor> VectorParams; // 0x0050(0x0050)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinBussinessReplaceMaterialParam (Size=0x18, Align=0x8)
struct FWeaponSkinBussinessReplaceMaterialParam {
    FName ReplaceMaterialSrcName; // 0x0000(0x0008)
    UMaterialInterface* ReplaceMaterial; // 0x0008(0x0008)
    bool bCopyParameter; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinConfig_MechrevoMeshChildPartInfo (Size=0xE8, Align=0x8)
struct FWeaponSkinConfig_MechrevoMeshChildPartInfo {
    FName SrcSocket; // 0x0000(0x0008)
    uint64_t PartNodeGUID; // 0x0008(0x0008)
    uint64_t PartNodeIndex; // 0x0010(0x0008)
    uint64_t ParentPartNodeIndex; // 0x0018(0x0008)
    uint64_t ParentPartGUID; // 0x0020(0x0008)
    FVector RelativePosition; // 0x0028(0x000C)
    FRotator RelativeRot; // 0x0034(0x000C)
    TMap<EWeaponSkinMechrevoMeshType, FVector> CachedRelativePositions; // 0x0040(0x0050)
    TMap<EWeaponSkinMechrevoMeshType, FRotator> CachedRelativeRots; // 0x0090(0x0050)
    EWeaponSkinMechrevoMeshType ParentMeshType; // 0x00E0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00E1(0x0007)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinConfig_MechrevoMeshConfig (Size=0x30, Align=0x8)
struct FWeaponSkinConfig_MechrevoMeshConfig {
    EWeaponSkinMechrevoMeshType MeshType; // 0x0000(0x0001)
    bool bExtraModel; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    uint64_t ExtraModelItemId; // 0x0008(0x0008)
    USkeletalMesh* SkeletalMesh; // 0x0010(0x0008)
    FName AttachSocket; // 0x0018(0x0008)
    TArray<FName> OrginMeshSlotNames; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinMechrevoRobertAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FWeaponSkinMechrevoRobertAnimInstanceProxy : public FAnimInstanceProxy {
    bool bInspecting; // 0x07A0(0x0001)
    bool bEmptyInspecting; // 0x07A1(0x0001)
    bool bIdleLoop; // 0x07A2(0x0001)
    uint8_t Pad_00[0xD]; // 0x07A3(0x000D)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinPartAnimEntry (Size=0x28, Align=0x8)
struct FWeaponSkinPartAnimEntry {
    FName Name; // 0x0000(0x0008)
    EWeaponSkinPartAnimTrigger Trigger; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName BeginEventName; // 0x000C(0x0008)
    FName EndEventName; // 0x0014(0x0008)
    bool bStopOnEndInspect; // 0x001C(0x0001)
    bool bLoop; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    UAnimSequence* Anim; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinPartAnimMagazineReload (Size=0x30, Align=0x8)
struct FWeaponSkinPartAnimMagazineReload {
    TArray<int64_t> MagazineItemIDs; // 0x0000(0x0010)
    UAnimSequence* ReloadAnim; // 0x0010(0x0008)
    UAnimSequence* ReloadEmptyAnim; // 0x0018(0x0008)
    UAnimSequence* AimReloadAnim; // 0x0020(0x0008)
    UAnimSequence* AimReloadEmptyAnim; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinScreenEffectEntry (Size=0x18, Align=0x4)
struct FWeaponSkinScreenEffectEntry {
    FName AddNotifyName; // 0x0000(0x0008)
    FName RemoveNotifyName; // 0x0008(0x0008)
    FName ScreenEffectName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMWeaponSkinBussiness.WeaponSkinStagedMaterialEntry (Size=0xC8, Align=0x8)
struct FWeaponSkinStagedMaterialEntry {
    int32_t Threshold; // 0x0000(0x0004)
    float Duration; // 0x0004(0x0004)
    FWeaponSkinBussinessMaterialParamBundle MaterialParams; // 0x0008(0x00A0)
    float TransitionDuration; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    UCurveFloat* TransitionCurve; // 0x00B0(0x0008)
    float CustomTimeRate; // 0x00B8(0x0004)
    float CustomTimeRateTransitionDuration; // 0x00BC(0x0004)
    UCurveFloat* CustomTimeRateTransitionCurve; // 0x00C0(0x0008)
};

} // namespace SDK
