#pragma once
// Package: /Script/GPResource
#include "BasicTypes.hpp"

namespace SDK {

class UAnimMontage;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UBinkMediaSrt;
class UCurveFloat;
class UCurveLinearColor;
class UDataTable;
class UForceFeedbackAttenuation;
class UForceFeedbackEffect;
class UGPAudioEventAsset;
class UMaterialInstance;
class UMaterialInterface;
class UParticleSystem;
class USkeletalMesh;
class UStaticMesh;
class UTexture;
class UTexture2D;
struct FAssetPakerPakPolicyRow;
struct FColor;
struct FDescRowBase;
struct FParticleSysParam;
struct FRotator;
struct FRuntimeFloatCurve;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGamepadSensitivityCurveType : uint8_t;

// Enum /Script/GPResource.ECommercializationAnimationSlot (Form=2)
enum class ECommercializationAnimationSlot : uint8_t {
    LeftArm = 0,
    LeftArmBeforeAO = 1,
    UpperBody = 2,
    UpperBodyWithIK = 3,
    FullBody = 4,
    FullBodyTakeHit = 5,
};

// Enum /Script/GPResource.ECommercializationAttachableMesh (Form=2)
enum class ECommercializationAttachableMesh : uint8_t {
    CharacterMesh = 0,
    SkillMesh = 1,
};

// Enum /Script/GPResource.ECommercializationItemUseOption (Form=2)
enum class ECommercializationItemUseOption : uint8_t {
    GestureItem = 0,
    SkillMesh = 1,
    EmoteItem = 2,
};

// Enum /Script/GPResource.ECommercializationPoseType (Form=2)
enum class ECommercializationPoseType : uint8_t {
    None = 0,
    StandPose = 1,
    CrouchPose = 2,
    PronePose = 3,
};

// Enum /Script/GPResource.ECommercializationResourceRarity (Form=2)
enum class ECommercializationResourceRarity : uint8_t {
    None = 0,
    Common = 1,
    Rare = 2,
    Epic = 3,
    Legendary = 4,
    Prestige = 5,
};

// Enum /Script/GPResource.ECommercializationResourceType (Form=2)
enum class ECommercializationResourceType : uint8_t {
    None = 0,
    Spray = 1,
    Voice = 2,
    OneHandedGesture = 3,
    TwoHandedGesture = 4,
    Emote = 5,
    TwoPersonGesture = 6,
    TwoPersonEmote = 7,
    MultiPersonEmote = 8,
};

// Enum /Script/GPResource.ECraterSizeType (Form=2)
enum class ECraterSizeType : uint8_t {
    ZeroSize = 0,
    FlatSmallSize = 1,
    FlatMiddleSize = 2,
    FlatBigSize = 3,
    MicroSize = 4,
    SmallSize = 5,
    MiddleSize = 6,
    BigSize = 7,
    HugeSize = 8,
};

// Enum /Script/GPResource.EDFMobileHapticDecorator (Form=2)
enum class EDFMobileHapticDecorator : uint8_t {
    Invalid = 0,
    Normal = 1,
};

// Enum /Script/GPResource.EDFMobileHapticType (Form=2)
enum class EDFMobileHapticType : uint8_t {
    Invalid = 0,
    Default = 1,
    MatchSuccess = 2,
};

// Enum /Script/GPResource.EDFRumbleDecoratorType (Form=2)
enum class EDFRumbleDecoratorType : uint8_t {
    Invalid = 0,
    Normal = 1,
    Silencer = 2,
};

// Enum /Script/GPResource.EDFRumbleType (Form=2)
enum class EDFRumbleType : uint8_t {
    Invalid = 0,
    Default = 1,
    Fire = 2,
    Harmed = 3,
    Explode = 4,
    Environment = 5,
};

// Enum /Script/GPResource.EEmoteAntiPeekPoseType (Form=2)
enum class EEmoteAntiPeekPoseType : uint8_t {
    StandPose = 0,
    CrouchPose = 1,
    PronePose = 2,
};

// Enum /Script/GPResource.EEmoteSpaceCheckBoxType (Form=2)
enum class EEmoteSpaceCheckBoxType : uint8_t {
    Big = 0,
    Medium = 1,
    Small = 2,
};

// Enum /Script/GPResource.EFXAudioStopType (Form=2)
enum class EFXAudioStopType : uint8_t {
    None = 0,
    FXDeactivate = 1,
    FXRecycleToPool = 2,
    Normal = 3,
    Never = 4,
};

// Enum /Script/GPResource.EFXResourceCompPriority (Form=2)
enum class EFXResourceCompPriority : uint8_t {
    EPriority_Low = 0,
    EPriority_Mid = 1,
    EPriority_High = 2,
    EPriority_Max = 3,
};

// Enum /Script/GPResource.EGPBehaviorPlayMode (Form=2)
enum class EGPBehaviorPlayMode : uint8_t {
    Interrupt = 0,
    Wait = 1,
};

// Enum /Script/GPResource.EGPEmotePlaybackView (Form=2)
enum class EGPEmotePlaybackView : uint8_t {
    FPP = 0,
    TPP = 1,
};

// Enum /Script/GPResource.EMediaDownloadType (Form=2)
enum class EMediaDownloadType : uint8_t {
    EMDT_DefaultPackage = 0,
    EMDT_PufferDownload = 1,
    EMDT_Web = 2,
    EMDT_PC_Web = 3,
    EMDT_Both_Web = 4,
};

// Enum /Script/GPResource.EResourceFXType (Form=2)
enum class EResourceFXType : uint8_t {
    OTHER = 0,
    MUZZLEFLASH = 1,
    EXPLODE = 2,
    IMPACT = 3,
    TRIAL = 4,
    SKILL = 5,
    MUZZLETRAIL = 6,
    SHELLDROP = 7,
    VEHICLE = 8,
    DESTRUCTIBLE = 9,
    GAMEMODE = 10,
    WEAPONPARTS = 11,
    IMPORTANTTRAIL = 12,
    SHOW = 13,
};

// Enum /Script/GPResource.EUIAudioPreloadState (Form=2)
enum class EUIAudioPreloadState : uint8_t {
    EUAPS_Default = 0,
    EUAPS_SOLLobby = 1,
    EUAPS_MPLobby = 2,
    EUAPS_MP = 4,
    EUAPS_SOL = 8,
    EUAPS_Raid = 16,
    EUAPS_BHD = 32,
    EUAPS_ModeHall = 64,
    EUAPS_BlastingHall = 128,
};

// Enum /Script/GPResource.EUIAudioStopType (Form=2)
enum class EUIAudioStopType : uint8_t {
    None = 0,
    MIX = 1,
    PureStop = 2,
    PureBreak = 3,
    StopBreakMix = 4,
};

// ScriptStruct /Script/GPResource.ResourceBaseRow (Size=0x10, Align=0x8)
struct FResourceBaseRow : public FDescRowBase {
};

// ScriptStruct /Script/GPResource.AICharacterAnimationAssetRow (Size=0x28, Align=0x8)
struct FAICharacterAnimationAssetRow : public FResourceBaseRow {
    FName CharacterID; // 0x0010(0x0008)
    TArray<UDataTable*> AnimAssetTables; // 0x0018(0x0010)
};

// ScriptStruct /Script/GPResource.CommercializationPoseTransition (Size=0x2, Align=0x1)
struct FCommercializationPoseTransition {
    ECommercializationPoseType FromPose; // 0x0000(0x0001)
    ECommercializationPoseType ToPose; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPResource.FXMaterialCurves (Size=0xA0, Align=0x8)
struct FFXMaterialCurves {
    TMap<FName, TSoftObjectPtr<UCurveLinearColor>> MaterialCurveLinearColor; // 0x0000(0x0050)
    TMap<FName, TSoftObjectPtr<UCurveFloat>> MaterialCurveFloat; // 0x0050(0x0050)
};

// ScriptStruct /Script/GPResource.FXMaterialFloatParam (Size=0xC, Align=0x4)
struct FFXMaterialFloatParam {
    int32_t MaterialIndex; // 0x0000(0x0004)
    FName ParamName; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPResource.ResourceMeshOverrideMaterialConfig (Size=0x90, Align=0x8)
struct FResourceMeshOverrideMaterialConfig {
    bool bUseNameSlot; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SlotIndex; // 0x0004(0x0004)
    FName SlotName; // 0x0008(0x0008)
    TSoftObjectPtr<UMaterialInterface> OverrideMaterial; // 0x0010(0x0028)
    bool bCreateDynamicInstance; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
    TMap<FName, float> InitialScalarParameters; // 0x0040(0x0050)
};

// ScriptStruct /Script/GPResource.ResourceCommercializationItem (Size=0x210, Align=0x10)
struct FResourceCommercializationItem {
    ECommercializationItemUseOption ItemUseOption; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<USkeletalMesh> ItemFppMesh; // 0x0008(0x0028)
    TSoftObjectPtr<USkeletalMesh> ItemTppMesh; // 0x0030(0x0028)
    TSoftObjectPtr<USkeletalMesh> ItemTppMeshOpt; // 0x0058(0x0028)
    TSoftObjectPtr<UAnimationAsset> ItemFppAnim; // 0x0080(0x0028)
    TSoftObjectPtr<UAnimationAsset> ItemTppAnim; // 0x00A8(0x0028)
    TSoftObjectPtr<UAnimationAsset> ItemTppProneAnim; // 0x00D0(0x0028)
    ECommercializationAttachableMesh MeshToAttach; // 0x00F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00F9(0x0003)
    FName SocketName; // 0x00FC(0x0008)
    FName SocketNameTpp; // 0x0104(0x0008)
    float FppVisibleTime; // 0x010C(0x0004)
    float FppHiddenTime; // 0x0110(0x0004)
    float TppVisibleTime; // 0x0114(0x0004)
    float TppHiddenTime; // 0x0118(0x0004)
    float TppProneVisibleTime; // 0x011C(0x0004)
    float TppProneHiddenTime; // 0x0120(0x0004)
    float LifeSpan; // 0x0124(0x0004)
    uint8_t Pad_02[0x8]; // 0x0128(0x0008)
    FTransform RelativeTransform; // 0x0130(0x0030)
    TArray<FName> AvatarID; // 0x0160(0x0010)
    TArray<FName> ExcludedAvatarID; // 0x0170(0x0010)
    bool bAutoMatchSkillItemFashion; // 0x0180(0x0001)
    bool bNeedRefreshSkillItemFashion; // 0x0181(0x0001)
    uint8_t Pad_03[0x6]; // 0x0182(0x0006)
    TArray<FResourceMeshOverrideMaterialConfig> OverrideMaterials; // 0x0188(0x0010)
    TArray<FResourceMeshOverrideMaterialConfig> OverrideMaterials1P; // 0x0198(0x0010)
    TArray<FResourceMeshOverrideMaterialConfig> OverrideMaterials3P; // 0x01A8(0x0010)
    TMap<FName, FName> HeroItemIDMap; // 0x01B8(0x0050)
    uint8_t Pad_04[0x8]; // 0x0208(0x0008)
};

// ScriptStruct /Script/GPResource.GPBehaviorAnimResource (Size=0x178, Align=0x8)
struct FGPBehaviorAnimResource {
    TSoftObjectPtr<UAnimSequence> FPP; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequence> TPP; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequence> TPPProne; // 0x0050(0x0028)
    bool bHasFemaleResource; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
    TSoftObjectPtr<UAnimSequence> FPPFemale; // 0x0080(0x0028)
    TSoftObjectPtr<UAnimSequence> TPPFemale; // 0x00A8(0x0028)
    TSoftObjectPtr<UAnimSequence> TPPProneFemale; // 0x00D0(0x0028)
    bool bLooped; // 0x00F8(0x0001)
    EGPBehaviorPlayMode PlayMode; // 0x00F9(0x0001)
    bool bUseSynchronizedStartTime; // 0x00FA(0x0001)
    bool bPlaySingleViewOnly; // 0x00FB(0x0001)
    EGPEmotePlaybackView SinglePlaybackView; // 0x00FC(0x0001)
    ECommercializationAnimationSlot TPPSlot; // 0x00FD(0x0001)
    ECommercializationAnimationSlot FPPSlot; // 0x00FE(0x0001)
    uint8_t Pad_01[0x1]; // 0x00FF(0x0001)
    float FPPBlendIn; // 0x0100(0x0004)
    float FPPBlendOut; // 0x0104(0x0004)
    float TPPBlendIn; // 0x0108(0x0004)
    float TPPBlendOut; // 0x010C(0x0004)
    bool bUseTPPProneMontage; // 0x0110(0x0001)
    uint8_t Pad_02[0x7]; // 0x0111(0x0007)
    TSoftObjectPtr<UAnimMontage> TPPProneMontage; // 0x0118(0x0028)
    TSoftObjectPtr<UAnimMontage> TPPProneMontageFemale; // 0x0140(0x0028)
    TArray<FResourceCommercializationItem> Items; // 0x0168(0x0010)
};

// ScriptStruct /Script/GPResource.LoclizeCultureRow (Size=0x40, Align=0x8)
struct FLoclizeCultureRow : public FDescRowBase {
    FName CultureSign; // 0x0010(0x0008)
    FName CultureDisplayName; // 0x0018(0x0008)
    FName CultureWwise; // 0x0020(0x0008)
    FText CultureWwiseDisplayName; // 0x0028(0x0018)
};

// ScriptStruct /Script/GPResource.MediaResStruct (Size=0xA0, Align=0x8)
struct FMediaResStruct {
    FString MediaUrl; // 0x0000(0x0010)
    FString MediaUrl_HD; // 0x0010(0x0010)
    FString MediaUrl_Console; // 0x0020(0x0010)
    TSoftObjectPtr<UBinkMediaSrt> SubtitleAsset; // 0x0030(0x0028)
    TSoftObjectPtr<UTexture2D> MediaTexRes; // 0x0058(0x0028)
    FName MediaTexUrl; // 0x0080(0x0008)
    FName AudioAssetKey; // 0x0088(0x0008)
    int32_t BinMediaSize; // 0x0090(0x0004)
    int32_t BinMediaSize_HD; // 0x0094(0x0004)
    int32_t BinMediaSize_Console; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
};

// ScriptStruct /Script/GPResource.MediaResRow (Size=0x100, Align=0x8)
struct FMediaResRow : public FAssetPakerPakPolicyRow {
    FString Desc; // 0x0098(0x0010)
    bool bPlayOnLoad; // 0x00A8(0x0001)
    bool bPlayNativeSound; // 0x00A9(0x0001)
    bool bHasAudioEvent; // 0x00AA(0x0001)
    bool bLoop; // 0x00AB(0x0001)
    bool bOnlySkipPlayStop; // 0x00AC(0x0001)
    bool bIsMobileOnly; // 0x00AD(0x0001)
    uint8_t Pad_00[0x2]; // 0x00AE(0x0002)
    TArray<FMediaResStruct> MediaResList; // 0x00B0(0x0010)
    bool bPlayFullScreed; // 0x00C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C1(0x0007)
    FText MediaTitle; // 0x00C8(0x0018)
    FText MediaDesc; // 0x00E0(0x0018)
    EMediaDownloadType MediaDownloadType; // 0x00F8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00F9(0x0007)
};

// ScriptStruct /Script/GPResource.MusicAudioRow (Size=0x100, Align=0x8)
struct FMusicAudioRow : public FAssetPakerPakPolicyRow {
    FString Desc; // 0x0098(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AudioPlaySP; // 0x00A8(0x0028)
    bool bIsSkipIsPlaying; // 0x00D0(0x0001)
    bool bIsSkipForceStop; // 0x00D1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00D2(0x0006)
    TSoftObjectPtr<UGPAudioEventAsset> AudioDependencySP; // 0x00D8(0x0028)
};

// ScriptStruct /Script/GPResource.PhysicsShellDropConfig (Size=0xA0, Align=0x10)
struct FPhysicsShellDropConfig {
    float InitUpAngle; // 0x0000(0x0004)
    float InitRightAngle; // 0x0004(0x0004)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform InitOffsetTrans; // 0x0010(0x0030)
    FRotator AngularRotator; // 0x0040(0x000C)
    float InitSpeed; // 0x004C(0x0004)
    float Gravity; // 0x0050(0x0004)
    float ReboundCount; // 0x0054(0x0004)
    float ReboundDecaySpeedFactor; // 0x0058(0x0004)
    float PlayLifeTime; // 0x005C(0x0004)
    TSoftObjectPtr<UStaticMesh> ShellDropMeshPath; // 0x0060(0x0028)
    FSoftObjectPath Mat_ShellDropPath; // 0x0088(0x0018)
};

// ScriptStruct /Script/GPResource.ResourceAnimRow (Size=0x50, Align=0x8)
struct FResourceAnimRow : public FResourceBaseRow {
    FName ResourceId; // 0x0010(0x0008)
    FString Desc; // 0x0018(0x0010)
    TSoftObjectPtr<UAnimSequenceBase> AnimSP; // 0x0028(0x0028)
};

// ScriptStruct /Script/GPResource.ResourceAudioRow (Size=0x238, Align=0x8)
struct FResourceAudioRow : public FAssetPakerPakPolicyRow {
    FName ResourceId; // 0x0098(0x0008)
    int32_t HeroType; // 0x00A0(0x0004)
    EGPAudioBlueprintType SoundType; // 0x00A4(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A5(0x0003)
    FString Desc; // 0x00A8(0x0010)
    bool bNeedExplicitStop; // 0x00B8(0x0001)
    bool bNeedFollowActor; // 0x00B9(0x0001)
    uint8_t Pad_01[0x6]; // 0x00BA(0x0006)
    TSoftObjectPtr<UGPAudioEventAsset> AudioPlaySP; // 0x00C0(0x0028)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> ExtraAudioPlayEvents; // 0x00E8(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> CloseAudioEvent; // 0x00F8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> MedAudioEvent; // 0x0120(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FarAudioEvent; // 0x0148(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> CloseAudioEvent_InDoor; // 0x0170(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> MedAudioEvent_InDoor; // 0x0198(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FarAudioEvent_InDoor; // 0x01C0(0x0028)
    float CloseAudioEventDistance; // 0x01E8(0x0004)
    float MedAudioEventDistance; // 0x01EC(0x0004)
    float FarAudioEventDistance; // 0x01F0(0x0004)
    float DistanceScaleFactor_SOL; // 0x01F4(0x0004)
    bool bNeedSimplifiedTransDiff; // 0x01F8(0x0001)
    uint8_t Pad_02[0x3]; // 0x01F9(0x0003)
    float bSimplifiedTransDiffCheckDistance; // 0x01FC(0x0004)
    bool bNeedCompleteTransDiff; // 0x0200(0x0001)
    bool bNeedSimplifiedTransDiffMP; // 0x0201(0x0001)
    uint8_t Pad_03[0x2]; // 0x0202(0x0002)
    float DistanceScaleFactor_Breakthrough_3P; // 0x0204(0x0004)
    float DistanceScaleFactor_Breakthrough_1P; // 0x0208(0x0004)
    float ImpactAudioCullDistance; // 0x020C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> AudioStopSP; // 0x0210(0x0028)
};

// ScriptStruct /Script/GPResource.ResourceCommercializationAnimConfig (Size=0x188, Align=0x8)
struct FResourceCommercializationAnimConfig {
    bool bOverrideAnimationOptions; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UAnimationAsset> FPPDef; // 0x0008(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPDef; // 0x0030(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPProneDef; // 0x0058(0x0028)
    bool bNeedOverrideTPPProneAnimSupine; // 0x0080(0x0001)
    uint8_t Pad_01[0x7]; // 0x0081(0x0007)
    TSoftObjectPtr<UAnimationAsset> TPPSupineDef; // 0x0088(0x0028)
    TSoftObjectPtr<UAnimationAsset> FPPDefFemale; // 0x00B0(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPDefFemale; // 0x00D8(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPProneDefFemale; // 0x0100(0x0028)
    ECommercializationAnimationSlot OneHandFppSlot; // 0x0128(0x0001)
    ECommercializationAnimationSlot OneHandTppSlot; // 0x0129(0x0001)
    ECommercializationAnimationSlot TwoHandFppSlot; // 0x012A(0x0001)
    ECommercializationAnimationSlot TwoHandTppSlot; // 0x012B(0x0001)
    ECommercializationAnimationSlot EmoteTppSlot; // 0x012C(0x0001)
    ECommercializationAnimationSlot EmoteFppSlot; // 0x012D(0x0001)
    bool bEmoteEnableIK; // 0x012E(0x0001)
    bool bEmotePlayFPPAnim; // 0x012F(0x0001)
    int32_t EmoteFPPLoopCount; // 0x0130(0x0004)
    bool bHandGestureEnableIK; // 0x0134(0x0001)
    bool bHideAllWeapons; // 0x0135(0x0001)
    uint8_t Pad_02[0x2]; // 0x0136(0x0002)
    TMap<FName, FGPBehaviorAnimResource> BehaviorResourceMap; // 0x0138(0x0050)
};

// ScriptStruct /Script/GPResource.ResourceCommercializationRow (Size=0x2C8, Align=0x8)
struct FResourceCommercializationRow : public FResourceBaseRow {
    FName ResourceId; // 0x0010(0x0008)
    ECommercializationResourceRarity Rarity; // 0x0018(0x0001)
    ECommercializationResourceType Type; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    FText Name; // 0x0020(0x0018)
    FSoftObjectPath Image; // 0x0038(0x0018)
    bool bHasFemaleResource; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    TSoftObjectPtr<UAnimationAsset> FPPDef; // 0x0058(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPDef; // 0x0080(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPProneDef; // 0x00A8(0x0028)
    bool bNeedOverrideTPPProneAnimSupine; // 0x00D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D1(0x0007)
    TSoftObjectPtr<UAnimationAsset> TPPSupineDef; // 0x00D8(0x0028)
    TSoftObjectPtr<UAnimationAsset> FPPDefFemale; // 0x0100(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPDefFemale; // 0x0128(0x0028)
    TSoftObjectPtr<UAnimationAsset> TPPProneDefFemale; // 0x0150(0x0028)
    ECommercializationAnimationSlot OneHandFppSlot; // 0x0178(0x0001)
    ECommercializationAnimationSlot OneHandTppSlot; // 0x0179(0x0001)
    ECommercializationAnimationSlot TwoHandFppSlot; // 0x017A(0x0001)
    ECommercializationAnimationSlot TwoHandTppSlot; // 0x017B(0x0001)
    ECommercializationAnimationSlot EmoteTppSlot; // 0x017C(0x0001)
    ECommercializationAnimationSlot EmoteFppSlot; // 0x017D(0x0001)
    bool bEmoteEnableIK; // 0x017E(0x0001)
    bool bEmotePlayFPPAnim; // 0x017F(0x0001)
    int32_t EmoteFPPLoopCount; // 0x0180(0x0004)
    bool bHandGestureEnableIK; // 0x0184(0x0001)
    bool bHideAllWeapons; // 0x0185(0x0001)
    uint8_t Pad_03[0x2]; // 0x0186(0x0002)
    TMap<FName, FResourceCommercializationAnimConfig> SpecialAvatarAnimConfigs; // 0x0188(0x0050)
    FString AudioTypeString; // 0x01D8(0x0010)
    TSoftObjectPtr<UTexture> TextureHD; // 0x01E8(0x0028)
    TSoftObjectPtr<UTexture> TextureMobile; // 0x0210(0x0028)
    bool bIsDynamic; // 0x0238(0x0001)
    uint8_t Pad_04[0x3]; // 0x0239(0x0003)
    float SequenceNumber; // 0x023C(0x0004)
    float AnimationSpeed; // 0x0240(0x0004)
    uint8_t Pad_05[0x4]; // 0x0244(0x0004)
    TArray<FResourceCommercializationItem> Items; // 0x0248(0x0010)
    EEmoteSpaceCheckBoxType EmoteSpaceCheckBoxType; // 0x0258(0x0001)
    EEmoteAntiPeekPoseType EmoteAntiPeekPoseType; // 0x0259(0x0001)
    uint8_t Pad_06[0x6]; // 0x025A(0x0006)
    TArray<FCommercializationPoseTransition> InterruptByPoseTransitions; // 0x0260(0x0010)
    int32_t InteractionId; // 0x0270(0x0004)
    uint8_t Pad_07[0x4]; // 0x0274(0x0004)
    TMap<FName, FGPBehaviorAnimResource> BehaviorResourceMap; // 0x0278(0x0050)
};

// ScriptStruct /Script/GPResource.ResourceCraterRow (Size=0xE8, Align=0x8)
struct FResourceCraterRow : public FResourceBaseRow {
    FName MainWorld; // 0x0010(0x0008)
    TSoftObjectPtr<UStaticMesh> VTDecalMesh; // 0x0018(0x0028)
    TSoftObjectPtr<UMaterialInstance> InnerMI; // 0x0040(0x0028)
    TSoftObjectPtr<UMaterialInstance> MiddleMI; // 0x0068(0x0028)
    TSoftObjectPtr<UMaterialInstance> OutterMI; // 0x0090(0x0028)
    TSoftObjectPtr<UMaterialInstance> EdgeMI; // 0x00B8(0x0028)
    float CDLODComponentScaleZ; // 0x00E0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00E4(0x0004)
};

// ScriptStruct /Script/GPResource.ResourceCraterSizeRow (Size=0x20, Align=0x8)
struct FResourceCraterSizeRow : public FResourceBaseRow {
    ECraterSizeType CraterSizeID; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Radius; // 0x0014(0x0004)
    float Weight; // 0x0018(0x0004)
    float MaxRadius; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPResource.ResourceDecalRow (Size=0x188, Align=0x8)
struct FResourceDecalRow : public FResourceBaseRow {
    FName ResourceId; // 0x0010(0x0008)
    TSoftObjectPtr<UMaterialInstance> MaterialSP; // 0x0018(0x0028)
    TSoftObjectPtr<UMaterialInstance> DeferredMaterialSP; // 0x0040(0x0028)
    TSoftObjectPtr<UMaterialInstance> DeferredMobileMaterialSP; // 0x0068(0x0028)
    TSoftObjectPtr<UStaticMesh> VTDecalMesh; // 0x0090(0x0028)
    bool bRemoveFoliage; // 0x00B8(0x0001)
    bool bUseDeferredMaterialOnMobile; // 0x00B9(0x0001)
    bool bUseDecalIgnoreChannel; // 0x00BA(0x0001)
    bool bUseCPURandom; // 0x00BB(0x0001)
    FVector Location; // 0x00BC(0x000C)
    FRotator Rotator; // 0x00C8(0x000C)
    FVector ScaleSize; // 0x00D4(0x000C)
    FVector DeferredScaleSize; // 0x00E0(0x000C)
    FVector VTScaleSize; // 0x00EC(0x000C)
    float RemoveFoliageRadius; // 0x00F8(0x0004)
    float Duration; // 0x00FC(0x0004)
    uint8_t bEnableFadeOut : 1; // 0x0100 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0101(0x0003)
    float FadeOutDuration; // 0x0104(0x0004)
    FName FadeOutMaterialParamName; // 0x0108(0x0008)
    float FixAngle; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    TMap<FName, FRuntimeFloatCurve> MaterialParamCurveMaps; // 0x0118(0x0050)
    float UpdateParamInterval; // 0x0168(0x0004)
    uint8_t bRandomRotate : 1; // 0x016C (bit 0, mask 0x01)
    uint8_t bRandomScale : 1; // 0x016C (bit 1, mask 0x02)
    uint8_t Pad_02[0x3]; // 0x016D(0x0003)
    FVector2D RandomScaleMinMax; // 0x0170(0x0008)
    uint8_t bEnableDetect : 1; // 0x0178 (bit 0, mask 0x01)
    uint8_t bDestroyOwnerAfterFade : 1; // 0x0178 (bit 1, mask 0x02)
    bool bForceAttachToHitComponent; // 0x0179(0x0001)
    uint8_t bShouldHideWhenParentHidden : 1; // 0x017A (bit 0, mask 0x01)
    bool bEnableDeoverlap; // 0x017B(0x0001)
    float DeoverlapDistance; // 0x017C(0x0004)
    float DeoverlapMaxCameraDistance; // 0x0180(0x0004)
    uint8_t DeoverlapScope; // 0x0184(0x0001)
    uint8_t DeoverlapPolicy; // 0x0185(0x0001)
    uint8_t Pad_03[0x2]; // 0x0186(0x0002)
};

// ScriptStruct /Script/GPResource.ResourceFXRow (Size=0x2D0, Align=0x10)
struct FResourceFXRow : public FResourceBaseRow {
    FName ResourceId; // 0x0010(0x0008)
    FString Desc; // 0x0018(0x0010)
    float CommonSpawnDistance; // 0x0028(0x0004)
    int32_t CommonExistNum; // 0x002C(0x0004)
    bool bEnterPhysShellDrop; // 0x0030(0x0001)
    uint8_t Pad_00[0xF]; // 0x0031(0x000F)
    FPhysicsShellDropConfig PhysShellDropConfig; // 0x0040(0x00A0)
    TSoftObjectPtr<UParticleSystem> FxSP; // 0x00E0(0x0028)
    TSoftObjectPtr<UParticleSystem> FxSP_Low; // 0x0108(0x0028)
    TSoftObjectPtr<UParticleSystem> FxSP_High; // 0x0130(0x0028)
    FVector EffectScale; // 0x0158(0x000C)
    uint8_t Pad_01[0x4]; // 0x0164(0x0004)
    TMap<FName, TSoftObjectPtr<UCurveFloat>> DistScaleCurves; // 0x0168(0x0050)
    TMap<uint8_t, FFXMaterialCurves> MaterialCurves; // 0x01B8(0x0050)
    float PlayLifeTime; // 0x0208(0x0004)
    float FadeInTime; // 0x020C(0x0004)
    FName FadeInAlphaParamName; // 0x0210(0x0008)
    float FadeOutTime; // 0x0218(0x0004)
    FName FadeOutAlphaParamName; // 0x021C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0224(0x0004)
    TArray<FFXMaterialFloatParam> FadeOutAlphaMaterialParams; // 0x0228(0x0010)
    FName FadeAlphaParamName; // 0x0238(0x0008)
    TArray<FName> OtherFadeOutParamNameList; // 0x0240(0x0010)
    float DelayPlayTime; // 0x0250(0x0004)
    FRotator RotationRate; // 0x0254(0x000C)
    FVector RotationPivotTranslation; // 0x0260(0x000C)
    uint8_t Pad_03[0x4]; // 0x026C(0x0004)
    TArray<FParticleSysParam> ParticleParams; // 0x0270(0x0010)
    FName AudioResourceId; // 0x0280(0x0008)
    bool bSOLAudioAlone; // 0x0288(0x0001)
    uint8_t Pad_04[0x3]; // 0x0289(0x0003)
    FName AudioResourceId_SOL; // 0x028C(0x0008)
    EFXAudioStopType NoneLoopAudioStopType; // 0x0294(0x0001)
    uint8_t Pad_05[0x3]; // 0x0295(0x0003)
    float ParticleBenchmark; // 0x0298(0x0004)
    float ParticleBenchmarkLow; // 0x029C(0x0004)
    float ParticleBenchmarkHigh; // 0x02A0(0x0004)
    float GPUConsume; // 0x02A4(0x0004)
    int32_t CPUActiveParticle; // 0x02A8(0x0004)
    int32_t GPUActiveParticle; // 0x02AC(0x0004)
    float GameAttention; // 0x02B0(0x0004)
    uint32_t MaxInstanceNum; // 0x02B4(0x0004)
    bool bLimitByMaxInstanceNum; // 0x02B8(0x0001)
    bool bExceedCullBySignificance; // 0x02B9(0x0001)
    EResourceFXType FXType; // 0x02BA(0x0001)
    bool bLimitByMaxFXTypeNum; // 0x02BB(0x0001)
    bool bUpdateSignificance; // 0x02BC(0x0001)
    bool bReceivesDecal; // 0x02BD(0x0001)
    uint8_t Pad_06[0x2]; // 0x02BE(0x0002)
    float GameImportance; // 0x02C0(0x0004)
    float DistanceForTranslucencySort; // 0x02C4(0x0004)
    uint8_t Pad_07[0x8]; // 0x02C8(0x0008)
};

// ScriptStruct /Script/GPResource.ResourceLightRow (Size=0x68, Align=0x8)
struct FResourceLightRow : public FResourceBaseRow {
    FName ResourceId; // 0x0010(0x0008)
    float LightRadius; // 0x0018(0x0004)
    float LightDuration; // 0x001C(0x0004)
    FVector LightColor; // 0x0020(0x000C)
    float LightDistanceToWall; // 0x002C(0x0004)
    bool UseInverseSquaredFalloff; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float LightFalloffExponent; // 0x0034(0x0004)
    float Intensity; // 0x0038(0x0004)
    FColor Color; // 0x003C(0x0004)
    FSoftObjectPath IESTexturePath; // 0x0040(0x0018)
    float ShadowRadiusScale; // 0x0058(0x0004)
    float AttenuationRadius; // 0x005C(0x0004)
    float SpotlightInnerAngle; // 0x0060(0x0004)
    float SpotlightOuterAngle; // 0x0064(0x0004)
};

// ScriptStruct /Script/GPResource.ResourceRumbleRow (Size=0xB0, Align=0x8)
struct FResourceRumbleRow : public FResourceBaseRow {
    uint64_t RumbleId; // 0x0010(0x0008)
    EDFRumbleType RumbleType; // 0x0018(0x0001)
    bool bLooping; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    float Duration; // 0x001C(0x0004)
    TMap<EDFRumbleDecoratorType, TSoftObjectPtr<UForceFeedbackEffect>> OverrideRumbleEffects; // 0x0020(0x0050)
    bool bUseByRumbleComponent; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    float MultiplierValue; // 0x0074(0x0004)
    float StartTime; // 0x0078(0x0004)
    FName AttachPointName; // 0x007C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
    TSoftObjectPtr<UForceFeedbackAttenuation> Attenuation; // 0x0088(0x0028)
};

// ScriptStruct /Script/GPResource.ResourceUIAudioRow (Size=0x110, Align=0x8)
struct FResourceUIAudioRow : public FAssetPakerPakPolicyRow {
    FName ResourceId; // 0x0098(0x0008)
    FString Desc; // 0x00A0(0x0010)
    bool bNeedExplicitStop; // 0x00B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00B1(0x0003)
    uint32_t AudioPreloadState; // 0x00B4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> AudioPlaySP; // 0x00B8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AudioStopSP; // 0x00E0(0x0028)
    EUIAudioStopType StopEventType; // 0x0108(0x0001)
    uint8_t Pad_01[0x7]; // 0x0109(0x0007)
};

// ScriptStruct /Script/GPResource.RumbleChannel (Size=0x30, Align=0x8)
struct FRumbleChannel {
    uint8_t bUseLargeChannel : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bUseSmallChannel : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UCurveFloat> OverrideCurve; // 0x0008(0x0028)
};

// ScriptStruct /Script/GPResource.SensitivityCurveDataRow (Size=0x40, Align=0x8)
struct FSensitivityCurveDataRow : public FResourceBaseRow {
    EGamepadSensitivityCurveType CurveType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UCurveFloat> Curve; // 0x0018(0x0028)
};

} // namespace SDK
