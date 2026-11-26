#pragma once
// Package: /Script/DFMWeaponSkinBussiness
#include "BasicTypes.hpp"
#include "DFMWeaponSkinBussiness_structs.hpp"

namespace SDK {

class AActor;
class AVolume;
class UAnimInstance;
class UAnimMontage;
class UAnimNotifyState;
class UAnimSequence;
class UAnimSequenceBase;
class UBlendSpaceBase;
class UBlueprintFunctionLibrary;
class UBorder;
class UButton;
class UCanvasPanel;
class UCanvasPanelSlot;
class UCurveFloat;
class UDataAsset;
class UDeadBodySkinLogicComponent;
class UEngineSubsystem;
class UFXResourceContainerComponent;
class UGPMaterialProxy;
class UGPModularWeaponAnimInstance;
class UGPPendantAnimInstance;
class UHorizontalBox;
class UImage;
class UInterface;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialSequencer;
class UMaterialSequencerPlayer;
class UModularWeaponDynamicSkeletalMeshComponent;
class UObject;
class USkeletalMesh;
class USkeletalMeshComponent;
class UTexture2D;
class UTextureRenderTarget2D;
class UUserWidget;
class UWeaponNameCardWidget;
class UWeaponSkeletalMeshComponent;
class UWeaponSkinApperanceModiferBase;
class UWeaponSkinApperanceModifer_BaseConfigAsset;
class UWeaponSkinComponent_Common;
class UWorldSubsystem;
struct FBlueprintPlunderInfo;
struct FDFMWeaponSkinFeatureSlot;
struct FDFMWeaponSkinShotFrameEntry;
struct FDFMWeaponSkinShotOverlayLayout;
struct FDFMWeaponSkinTextureSeqAnim;
struct FDFMWeaponSkinTextureSeqAnimConfig;
struct FDFMWeaponSkinTextureSeqAnimMaterialConfig;
struct FDeadBodyBoxAntiGrabMatSlotEntry;
struct FDeadBodyBoxAntiGrabMatSlotRuntime;
struct FDeadBodyBoxSkinFeatureSlot;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGameplayTagQuery;
struct FInspectMaterialSwapEntry;
struct FLinearColor;
struct FMechrevoMeshMaterialInfo;
struct FMechrevoMeshMaterialReplaceConfigs;
struct FMechrevoMeshMaterialSequencerConfig;
struct FModernKnightAmmoNumberConfig;
struct FModernKnightAnimPartConfig;
struct FModernKnightBarrelFireHeatOverride;
struct FModernKnightDashboardConfig;
struct FModernKnightFXConfig;
struct FModernKnightFireAudioConfig;
struct FModernKnightMagazineFuelConfig;
struct FPendantInGameStaticsInfo;
struct FPranksBoxPuppetSlot;
struct FRotator;
struct FSoftObjectPath;
struct FTheStoneSwordFXRecord;
struct FTheStoneSwordKillResetConfig;
struct FTheStoneSwordKillStageConfig;
struct FTheStoneSwordMaterialParamRecord;
struct FTheStoneSwordTotalKillInspect;
struct FTimepretendCosmicTextureRandom;
struct FTimepretendDateDisplay;
struct FTimepretendEmptyInspectTimeMap;
struct FTimepretendPlanetRandomEntry;
struct FTimerHandle;
struct FVector;
struct FVector2D;
struct FWeaponPendantMatSeqParticleParamSync;
struct FWeaponPendantSkinApperanceModifer_AttachMeshAnimParticleEffect;
struct FWeaponPendantSkinFeatureParticleEffectItem;
struct FWeaponPendantSkinFeatureSlot;
struct FWeaponSkinAppDecoratorCustomNameCardParam;
struct FWeaponSkinAudioEntry;
struct FWeaponSkinBussinessMaterialParamBundle;
struct FWeaponSkinBussinessMaterialParams;
struct FWeaponSkinBussinessReplaceMaterialParam;
struct FWeaponSkinConfig_MechrevoMeshChildPartInfo;
struct FWeaponSkinConfig_MechrevoMeshConfig;
struct FWeaponSkinMaterialBindInfo;
struct FWeaponSkinMaterialSequencerEntry;
struct FWeaponSkinMechrevoRobertAnimInstanceProxy;
struct FWeaponSkinPartAnimEntry;
struct FWeaponSkinPartAnimMagazineReload;
struct FWeaponSkinScreenEffectEntry;
struct FWeaponSkinStagedMaterialEntry;
enum class EAdapterItemType : uint8_t;
enum class EChronoAnimState : uint8_t;
enum class EDFMWeaponSkinFireHeatMode : uint8_t;
enum class EDFMWeaponSkinShotOverlayComposeMode : uint8_t;
enum class EDFMWeaponSkinShotPhotoFitMode : uint8_t;
enum class EPendantSkinFireHeatState : uint8_t;
enum class EPranksBoxMode : uint8_t;
enum class ETimepretendKillPartAnimSlot : uint8_t;
enum class EWeaponPendantPlayAnimStopTiming : uint8_t;
enum class EWeaponPendantSkinApperanceModifer_AttachMeshAnimTriggerType : uint8_t;
enum class EWeaponPendantSkinFeatureTrigger : uint8_t;
enum class EWeaponSkinAnimNotify_AttachParticleEffectBindType : uint8_t;
enum class EWeaponSkinMaterialSequenceInspectTrigger : uint8_t;
enum class EWeaponSkinMechrevoMeshType : uint8_t;
enum class EWeaponSkinMechrevoState : uint8_t;
enum class EWeaponSkinMechrevoVariableAdapterType : uint8_t;
enum class EWeaponSkinStagedMaterialDriver : uint8_t;

// Class /Script/DFMWeaponSkinBussiness.ChronoProtectorAnimInstance (Size=0xC50, Align=0x10, Flags=0x009000A8, StaticClass=0x12939554)
class UChronoProtectorAnimInstance : public UGPPendantAnimInstance {
public:
    float HourAngle; // 0x0C20(0x0004)
    float MinuteAngle; // 0x0C24(0x0004)
    float SecondAngle; // 0x0C28(0x0004)
    float SecondAngleStep; // 0x0C2C(0x0004)
    int32_t SecondTickHz; // 0x0C30(0x0004)
    float AccumulatedAngle; // 0x0C34(0x0004)
    float AccumulatedAngleSpeed; // 0x0C38(0x0004)
    float AccumulatedAngle2; // 0x0C3C(0x0004)
    float AccumulatedAngleSpeed2; // 0x0C40(0x0004)
    float AccumulatedAngle3; // 0x0C44(0x0004)
    float AccumulatedAngleSpeed3; // 0x0C48(0x0004)
    uint8_t Pad_00[0x4]; // 0x0C4C(0x0004)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinAppDecorator_TextureSeq (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x127002B8)
class UDFMWeaponSkinAppDecorator_TextureSeq : public UObject {
public:
    FDFMWeaponSkinTextureSeqAnimMaterialConfig MaterialConfig; // 0x0028(0x0028)
    FDFMWeaponSkinTextureSeqAnim CurPlayAnim; // 0x0050(0x0048)
    int32_t CurrentPlayAnimTextureIndex; // 0x0098(0x0004)
    float PlayingProcess; // 0x009C(0x0004)
    uint8_t Pad_00[0x18]; // 0x00A0(0x0018)
    UMaterialInstanceDynamic* BindMaterial; // 0x00B8(0x0008)
    uint8_t Pad_01[0x10]; // 0x00C0(0x0010)

    void InitData(FDFMWeaponSkinTextureSeqAnimMaterialConfig Config, UMaterialInstanceDynamic* DynamicInstance); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x1313183C
    void OnUpdate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313187C
    bool PlaySeqAnimation(const FDFMWeaponSkinTextureSeqAnim& Anim); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x131318BC
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinBussinessUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128112F0)
class UDFMWeaponSkinBussinessUtil : public UObject {
public:

    void ApplyMaterialParamBundleByProxyToAllPartMeshes(const TScriptInterface<IWeaponSkinModifierInterface>& Interface, const FWeaponSkinBussinessMaterialParamBundle& Bundle); // Flags=0x04422401, ParamsSize=0xB0, Z_Construct=0x13131A3C
    void ApplyMaterialParamBundleToMIDs(const TArray<UMaterialInstanceDynamic*>& MIDs, const FWeaponSkinBussinessMaterialParamBundle& Bundle); // Flags=0x04422401, ParamsSize=0xB0, Z_Construct=0x13131A7C
    void ApplyTextureParamsByProxyToAllPartMeshes(const TScriptInterface<IWeaponSkinModifierInterface>& Interface, const TArray<FWeaponSkinBussinessMaterialParams>& TextureParams); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x13131ABC
    void ApplyTextureParamsToMIDs(const TArray<UMaterialInstanceDynamic*>& MIDs, const TArray<FWeaponSkinBussinessMaterialParams>& TextureParams); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x13131AFC
    TArray<UMaterialInterface*> ReplaceMaterials(USkeletalMeshComponent* InMeshComponent, FWeaponSkinBussinessReplaceMaterialParam ReplaceParam); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x13131B3C
    void SetMaterialParam(UMaterialInstanceDynamic* MaterialDynamic, const FWeaponSkinBussinessMaterialParams& Param); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x13131B7C
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x1368F4CC)
class UDFMWeaponSkinFeature : public UObject {
public:
    FName FeatureKey; // 0x0028(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368F424)
class UDFMWeaponSkinFeatureConfig : public UObject {
public:
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_Audio (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x128C643C)
class UDFMWeaponSkinFeatureConfig_Audio : public UDFMWeaponSkinFeatureConfig {
public:
    TArray<FWeaponSkinAudioEntry> Entries; // 0x0028(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_CustomTime (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x128C64F4)
class UDFMWeaponSkinFeatureConfig_CustomTime : public UDFMWeaponSkinFeatureConfig {
public:
    FName ParamName; // 0x0028(0x0008)
    float DefaultRate; // 0x0030(0x0004)
    float UpdateDT; // 0x0034(0x0004)
    bool bResetOnApply; // 0x0038(0x0001)
    bool bAutoStart; // 0x0039(0x0001)
    bool bWrapMaterialTime; // 0x003A(0x0001)
    uint8_t Pad_00[0x1]; // 0x003B(0x0001)
    float MaterialWrapPeriod; // 0x003C(0x0004)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_FireHeat (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12C704DC)
class UDFMWeaponSkinFeatureConfig_FireHeat : public UDFMWeaponSkinFeatureConfig {
public:
    bool bEnable; // 0x0028(0x0001)
    EDFMWeaponSkinFireHeatMode Mode; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    float TickUpdateRate; // 0x002C(0x0004)
    float FireStep; // 0x0030(0x0004)
    float IncreaseSpeed; // 0x0034(0x0004)
    float DecreaseSpeed; // 0x0038(0x0004)
    float StopFireWaitTime; // 0x003C(0x0004)
    TArray<float> StageValues; // 0x0040(0x0010)
    int32_t KillStageIndex; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    TArray<int32_t> AutoStageShotThresholds; // 0x0058(0x0010)
    TArray<int32_t> SemiAutoStageRoundThresholds; // 0x0068(0x0010)
    int32_t BurstShotsPerRound; // 0x0078(0x0004)
    float CoolingHoldTime; // 0x007C(0x0004)
    float StageDropInterval; // 0x0080(0x0004)
    float StageBlendSpeed; // 0x0084(0x0004)
    FName HeatParamName; // 0x0088(0x0008)
    TArray<FWeaponSkinMaterialBindInfo> MaterialTargets; // 0x0090(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_InspectMaterialSwap (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x128C65AC)
class UDFMWeaponSkinFeatureConfig_InspectMaterialSwap : public UDFMWeaponSkinFeatureConfig {
public:
    EWeaponSkinMaterialSequenceInspectTrigger InspectTrigger; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TArray<FInspectMaterialSwapEntry> Entries; // 0x0030(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_MaterialSequence (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6664)
class UDFMWeaponSkinFeatureConfig_MaterialSequence : public UDFMWeaponSkinFeatureConfig {
public:
    TArray<FWeaponSkinMaterialSequencerEntry> Entries; // 0x0028(0x0010)
    float UpdateDT; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_PartAnim (Size=0xD0, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6214)
class UDFMWeaponSkinFeatureConfig_PartAnim : public UDFMWeaponSkinFeatureConfig {
public:
    int64_t PartItemId; // 0x0028(0x0008)
    TSubclassOf<UAnimInstance> AnimInstanceClass; // 0x0030(0x0008)
    bool bOverrideAnimInstanceInFPP; // 0x0038(0x0001)
    bool bOverrideAnimInstanceInUI; // 0x0039(0x0001)
    bool bOverrideAnimInstanceInOthers; // 0x003A(0x0001)
    uint8_t Pad_00[0x5]; // 0x003B(0x0005)
    FGameplayTagContainer PauseTickScenes; // 0x0040(0x0020)
    FName SlotNodeName; // 0x0060(0x0008)
    float BlendInTime; // 0x0068(0x0004)
    float BlendOutTime; // 0x006C(0x0004)
    float PlayRate; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
    UAnimSequence* IdleAnim; // 0x0078(0x0008)
    bool bLoopIdle; // 0x0080(0x0001)
    uint8_t Pad_02[0x7]; // 0x0081(0x0007)
    UAnimSequence* ReloadAnim; // 0x0088(0x0008)
    UAnimSequence* ReloadEmptyAnim; // 0x0090(0x0008)
    TArray<FWeaponSkinPartAnimMagazineReload> MagazineReloads; // 0x0098(0x0010)
    UAnimSequence* AimReloadAnim; // 0x00A8(0x0008)
    UAnimSequence* AimReloadEmptyAnim; // 0x00B0(0x0008)
    UAnimSequence* GetWeaponAnim; // 0x00B8(0x0008)
    TArray<FWeaponSkinPartAnimEntry> Entries; // 0x00C0(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_RandomMysticalTexture (Size=0x98, Align=0x8, Flags=0x003010A0, StaticClass=0x128C62CC)
class UDFMWeaponSkinFeatureConfig_RandomMysticalTexture : public UDFMWeaponSkinFeatureConfig {
public:
    FName DispatchMysticalParamName; // 0x0028(0x0008)
    FName TextureParamName; // 0x0030(0x0008)
    TArray<TSoftObjectPtr<UTexture2D>> Candidates; // 0x0038(0x0010)
    TMap<int32_t, TSoftObjectPtr<UTexture2D>> IdToTextureMap; // 0x0048(0x0050)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_ScreenEffect (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6384)
class UDFMWeaponSkinFeatureConfig_ScreenEffect : public UDFMWeaponSkinFeatureConfig {
public:
    TArray<FWeaponSkinScreenEffectEntry> Events; // 0x0028(0x0010)
    bool b1PMeshOnly; // 0x0038(0x0001)
    bool bClearOnInspect; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeatureConfig_StagedMaterial (Size=0x110, Align=0x8, Flags=0x003010A0, StaticClass=0x128C671C)
class UDFMWeaponSkinFeatureConfig_StagedMaterial : public UDFMWeaponSkinFeatureConfig {
public:
    EWeaponSkinStagedMaterialDriver Driver; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TArray<FWeaponSkinStagedMaterialEntry> Stages; // 0x0030(0x0010)
    FWeaponSkinBussinessMaterialParamBundle IdleParams; // 0x0040(0x00A0)
    float IdleTransitionDuration; // 0x00E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00E4(0x0004)
    UCurveFloat* IdleTransitionCurve; // 0x00E8(0x0008)
    float UpdateDT; // 0x00F0(0x0004)
    bool bDriveCustomTimeRate; // 0x00F4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F5(0x0003)
    FName CustomTimeFeatureKey; // 0x00F8(0x0008)
    float IdleCustomTimeRate; // 0x0100(0x0004)
    float IdleCustomTimeRateTransitionDuration; // 0x0104(0x0004)
    UCurveFloat* IdleCustomTimeRateTransitionCurve; // 0x0108(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_Audio (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A0F8)
class UDFMWeaponSkinFeature_Audio : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_Audio* CachedConfig; // 0x0030(0x0008)
    uint8_t Pad_00[0x58]; // 0x0038(0x0058)

    void Play(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13131BFC
    void Stop(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13131C3C
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_CustomTime (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01200)
class UDFMWeaponSkinFeature_CustomTime : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_CustomTime* CachedConfig; // 0x0030(0x0008)
    uint8_t Pad_00[0x28]; // 0x0038(0x0028)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_FireHeat (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C012B0)
class UDFMWeaponSkinFeature_FireHeat : public UDFMWeaponSkinFeature {
public:
    uint8_t Pad_00[0x48]; // 0x0030(0x0048)
    UDFMWeaponSkinFeatureConfig_FireHeat* CachedConfig; // 0x0078(0x0008)
    uint8_t Pad_01[0x40]; // 0x0080(0x0040)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_InspectMaterialSwap (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01360)
class UDFMWeaponSkinFeature_InspectMaterialSwap : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_InspectMaterialSwap* CachedConfig; // 0x0030(0x0008)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
    TArray<UMaterialInstanceDynamic*> CreatedMIDs; // 0x0048(0x0010)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_MaterialSequence (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A1CC)
class UDFMWeaponSkinFeature_MaterialSequence : public UDFMWeaponSkinFeature {
public:
    UWeaponSkinMaterialSequencePlayerSet* PlayerSet; // 0x0030(0x0008)
    UDFMWeaponSkinFeatureConfig_MaterialSequence* CachedConfig; // 0x0038(0x0008)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)

    void Play(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13131DBC
    void Stop(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13131DFC
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_PartAnim (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A2A0)
class UDFMWeaponSkinFeature_PartAnim : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_PartAnim* CachedConfig; // 0x0030(0x0008)
    TWeakObjectPtr<UDFMWeaponSkinModiferWithFeatureBase> WeakOwner; // 0x0038(0x0008)
    TWeakObjectPtr<USkeletalMeshComponent> PartMesh; // 0x0040(0x0008)
    UAnimMontage* CurrentMontage; // 0x0048(0x0008)
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)

    FName GetCurrentPlayingName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13131F3C
    FName GetIdlePlayingName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13131F7C
    FName GetReloadEmptyPlayingName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13131FBC
    FName GetReloadPlayingName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13131FFC
    void OnActionMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313203C
    void Play(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313207C
    void Stop(FName Name, float InBlendOutTime); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131320BC
    void StopAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131320FC
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_RandomMysticalTexture (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01410)
class UDFMWeaponSkinFeature_RandomMysticalTexture : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_RandomMysticalTexture* CachedConfig; // 0x0030(0x0008)
    UTexture2D* CachedTexture; // 0x0038(0x0008)
    uint8_t Pad_00[0x18]; // 0x0040(0x0018)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_ScreenEffect (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12C014C0)
class UDFMWeaponSkinFeature_ScreenEffect : public UDFMWeaponSkinFeature {
public:
    UDFMWeaponSkinFeatureConfig_ScreenEffect* CachedConfig; // 0x0030(0x0008)
    uint8_t Pad_00[0x58]; // 0x0038(0x0058)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinFeature_StagedMaterial (Size=0x298, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01570)
class UDFMWeaponSkinFeature_StagedMaterial : public UDFMWeaponSkinFeature {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    UDFMWeaponSkinFeatureConfig_StagedMaterial* CachedConfig; // 0x0048(0x0008)
    uint8_t Pad_01[0x30]; // 0x0050(0x0030)
    UCurveFloat* TransitionCurve; // 0x0080(0x0008)
    uint8_t Pad_02[0x1F8]; // 0x0088(0x01F8)
    UCurveFloat* RateTransitionCurve; // 0x0280(0x0008)
    uint8_t Pad_03[0x10]; // 0x0288(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinModiferWithFeatureBase (Size=0xA0, Align=0x8, Flags=0x001000A1, StaticClass=0x136C94D8)
class UDFMWeaponSkinModiferWithFeatureBase : public UWeaponSkinApperanceModiferBase {
public:
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)
    bool bEnableStandaloneKillFallback; // 0x0068(0x0001)
    uint8_t Pad_01[0x3]; // 0x0069(0x0003)
    float KillConfirmDedupWindow; // 0x006C(0x0004)
    bool bEnableDynamicMeshMystical; // 0x0070(0x0001)
    uint8_t Pad_02[0x7]; // 0x0071(0x0007)
    TArray<FName> IgnoreMysticalMaterialSlotName; // 0x0078(0x0010)
    TArray<UDFMWeaponSkinFeature*> Features; // 0x0088(0x0010)
    uint8_t Pad_03[0x8]; // 0x0098(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinPartAnimInstance (Size=0x280, Align=0x10, Flags=0x009000A8, StaticClass=0x12A0DD04)
class UDFMWeaponSkinPartAnimInstance : public UAnimInstance {
public:
    uint8_t Pad_00[0x10]; // 0x0270(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinSceneTagLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1289A024)
class UDFMWeaponSkinSceneTagLibrary : public UBlueprintFunctionLibrary {
public:

    FGameplayTagContainer MakeSkinSceneContainerByNames(const TArray<FName>& TagNames); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x131318FC
    FGameplayTag MakeSkinSceneTagByName(FName TagName, bool bErrorIfNotFound); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x1313193C
    bool SkinSceneContainerHasTagByName(const FGameplayTagContainer& Container, FName TagName); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x1313197C
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1289A374)
class UDFMWeaponSkinShotBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    bool BindCaptureToImage(UImage* InImage); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313267C
    bool BindLastCaptureToImage(UImage* InImage); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131326BC
    bool CaptureToRT(bool bIncludeUI); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x131326FC
    void DiscardCapture(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1313273C
    UTextureRenderTarget2D* GetCaptureRT(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1313277C
    UObject* GetLastPreviewResource(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x131327BC
    FString GetScreenShotSaveDir(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131327FC
    bool HasPendingCapture(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1313283C
    void HidePreviewOverlay(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1313287C
    void ReleaseCaptureRT(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x131328BC
    bool SaveCapture(bool bUseJpeg, int32_t JpegQuality); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x131328FC
    void SetAutoPreviewOverlay(bool bEnabled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1313293C
    void ShowPreviewOverlay(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1313297C
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotComposite (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x127BC948)
class UDFMWeaponSkinShotComposite : public UObject {
public:
    UDFMWeaponSkinShotLookConfig* LoadedConfig; // 0x0028(0x0008)
    UMaterialInstanceDynamic* FilterMID; // 0x0030(0x0008)
    UTextureRenderTarget2D* ProcessRT; // 0x0038(0x0008)
    UTexture2D* SourceTexture; // 0x0040(0x0008)
    UTexture2D* CachedOverlayTexture; // 0x0048(0x0008)
    UTextureRenderTarget2D* OverlayReadRT; // 0x0050(0x0008)
    uint8_t Pad_00[0x48]; // 0x0058(0x0048)
    UTextureRenderTarget2D* PlaceInFrameShotRT; // 0x00A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A8(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotLookConfig (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x128C67D4)
class UDFMWeaponSkinShotLookConfig : public UDataAsset {
public:
    FName SourceTextureParamName; // 0x0030(0x0008)
    FName OverlayTextureParamName; // 0x0038(0x0008)
    FName HasOverlayParamName; // 0x0040(0x0008)
    bool bEnableFilter; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    TArray<FDFMWeaponSkinShotFrameEntry> FrameEntries; // 0x0050(0x0010)
    TSoftObjectPtr<UTexture2D> OverlayImage; // 0x0060(0x0028)
    bool bEnableOverlay; // 0x0088(0x0001)
    EDFMWeaponSkinShotOverlayComposeMode ComposeMode; // 0x0089(0x0001)
    uint8_t Pad_01[0x2]; // 0x008A(0x0002)
    FVector2D PhotoSlotUVMin; // 0x008C(0x0008)
    FVector2D PhotoSlotUVMax; // 0x0094(0x0008)
    uint8_t SlotAlphaMax; // 0x009C(0x0001)
    EDFMWeaponSkinShotPhotoFitMode PhotoFitMode; // 0x009D(0x0001)
    bool bUseProcessRTOverlayDraw; // 0x009E(0x0001)
    uint8_t Pad_02[0x1]; // 0x009F(0x0001)
    FDFMWeaponSkinShotOverlayLayout OverlayLayout; // 0x00A0(0x0044)
    uint8_t Pad_03[0x4]; // 0x00E4(0x0004)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotOpaqueImage (Size=0x2D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C01620)
class UDFMWeaponSkinShotOpaqueImage : public UImage {
public:
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotPreviewOverlay (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127BC83C)
class UDFMWeaponSkinShotPreviewOverlay : public UObject {
public:
    UDFMWeaponSkinShotPreviewWidget* Widget; // 0x0028(0x0008)
    UObject* LastResource; // 0x0030(0x0008)
    UDFMWeaponSkinShotRTCapture* BoundRTCapture; // 0x0038(0x0008)
    uint8_t Pad_00[0x28]; // 0x0040(0x0028)
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotPreviewWidget (Size=0x390, Align=0x8, Flags=0x00B010A0, StaticClass=0x127357D0)
class UDFMWeaponSkinShotPreviewWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x30]; // 0x0300(0x0030)
    UImage* PreviewImage; // 0x0330(0x0008)
    UCanvasPanelSlot* PreviewSlot; // 0x0338(0x0008)
    UCanvasPanel* ShotStack; // 0x0340(0x0008)
    UCanvasPanelSlot* ShotStackSlot; // 0x0348(0x0008)
    UImage* OverlayImage; // 0x0350(0x0008)
    UCanvasPanelSlot* OverlaySlot; // 0x0358(0x0008)
    UBorder* Backdrop; // 0x0360(0x0008)
    UCanvasPanelSlot* BackdropSlot; // 0x0368(0x0008)
    UHorizontalBox* ButtonRow; // 0x0370(0x0008)
    UCanvasPanelSlot* ButtonRowSlot; // 0x0378(0x0008)
    UButton* CloseButton; // 0x0380(0x0008)
    UButton* ReleaseButton; // 0x0388(0x0008)

    void HandleCloseClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13132BBC
    void HandleReleaseClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13132BFC
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotRTCapture (Size=0x100, Align=0x8, Flags=0x001000A0, StaticClass=0x128113BC)
class UDFMWeaponSkinShotRTCapture : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)
    UTextureRenderTarget2D* CaptureRT; // 0x0070(0x0008)
    uint8_t Pad_01[0x88]; // 0x0078(0x0088)

    void DiscardCapture(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13132CBC
    UTextureRenderTarget2D* GetCaptureRT(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13132CFC
};

// Class /Script/DFMWeaponSkinBussiness.DFMWeaponSkinShotService (Size=0x120, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70590)
class UDFMWeaponSkinShotService : public UEngineSubsystem {
public:
    uint8_t Pad_00[0xD8]; // 0x0030(0x00D8)
    UDFMWeaponSkinShotRTCapture* RTCapture; // 0x0108(0x0008)
    UDFMWeaponSkinShotPreviewOverlay* PreviewOverlay; // 0x0110(0x0008)
    UDFMWeaponSkinShotComposite* Composite; // 0x0118(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxNameCardRenderer (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x12821B8C)
class UDeadBodyBoxNameCardRenderer : public UObject {
public:
    FWeaponSkinAppDecoratorCustomNameCardParam Param; // 0x0028(0x0068)
    USkeletalMeshComponent* SkeletalMeshComponent; // 0x0090(0x0008)
    UTexture2D* OrginTexture; // 0x0098(0x0008)
    UMaterialInstanceDynamic* OriginMaterialDynamicIns; // 0x00A0(0x0008)
    UMaterialInstanceDynamic* BoundMID; // 0x00A8(0x0008)
    UTextureRenderTarget2D* RenderTarget2D; // 0x00B0(0x0008)
    UWeaponNameCardWidget* WtTextWidget; // 0x00B8(0x0008)
    uint8_t Pad_00[0x30]; // 0x00C0(0x0030)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeature (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x1368F37C)
class UDeadBodyBoxSkinFeature : public UObject {
public:
    FName FeatureKey; // 0x0028(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeatureConfig (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368F2D4)
class UDeadBodyBoxSkinFeatureConfig : public UObject {
public:
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeatureConfig_AntiGrabMatSwitch (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x12C00F40)
class UDeadBodyBoxSkinFeatureConfig_AntiGrabMatSwitch : public UDeadBodyBoxSkinFeatureConfig {
public:
    TArray<FDeadBodyBoxAntiGrabMatSlotEntry> MaterialSlotEntries; // 0x0028(0x0010)
    float PollInterval; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeatureConfig_KillerName (Size=0x98, Align=0x8, Flags=0x003010A0, StaticClass=0x12C00FF0)
class UDeadBodyBoxSkinFeatureConfig_KillerName : public UDeadBodyBoxSkinFeatureConfig {
public:
    bool bEnableKillerName; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FWeaponSkinAppDecoratorCustomNameCardParam NameCardParam; // 0x0030(0x0068)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeature_AntiGrabMatSwitch (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12899F50)
class UDeadBodyBoxSkinFeature_AntiGrabMatSwitch : public UDeadBodyBoxSkinFeature {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    TArray<FDeadBodyBoxAntiGrabMatSlotRuntime> BoundSlots; // 0x0048(0x0010)
    TArray<UMaterialInstanceDynamic*> BoundMIDs; // 0x0058(0x0010)
    uint8_t Pad_01[0x10]; // 0x0068(0x0010)

    void OnNextTickRefresh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131314BC
    void OnPollTimerTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131314FC
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinFeature_KillerName (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C00E90)
class UDeadBodyBoxSkinFeature_KillerName : public UDeadBodyBoxSkinFeature {
public:
    UDeadBodyBoxNameCardRenderer* NameCardRenderer; // 0x0030(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinLogicComponent_WithFeatureBase (Size=0x128, Align=0x8, Flags=0x00B000A5, StaticClass=0x136C9428)
class UDeadBodyBoxSkinLogicComponent_WithFeatureBase : public UDeadBodySkinLogicComponent {
public:
    TArray<FDeadBodyBoxSkinFeatureSlot> FeatureSlots; // 0x0108(0x0010)
    TArray<UDeadBodyBoxSkinFeature*> Features; // 0x0118(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.DeadBodyBoxSkinLogicComponent_FeatureHost (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C70428)
class UDeadBodyBoxSkinLogicComponent_FeatureHost : public UDeadBodyBoxSkinLogicComponent_WithFeatureBase {
public:
};

// Class /Script/DFMWeaponSkinBussiness.KillPartAnimInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1276146C)
class UKillPartAnimInterface : public UInterface {
public:

    void SetInspect(bool bInInspect, bool bEmpty, bool bForceRestart); // Flags=0x0C020C00, ParamsSize=0x3, Z_Construct=0x13132E3C
    void SetKillStage(int32_t NewStage); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x13132E7C
};

// Class /Script/DFMWeaponSkinBussiness.ModernKnightAnimInstance (Size=0x2D0, Align=0x10, Flags=0x009000A8, StaticClass=0x12B92688)
// Interfaces: ModernKnightAnimInterface(+0x270)
class UModernKnightAnimInstance : public UAnimInstance {
public:
    uint8_t Pad_00[0x8]; // 0x0270(0x0008)
    UAnimSequence* InspectAnim; // 0x0278(0x0008)
    UAnimSequence* InspectEmptyAnim; // 0x0280(0x0008)
    UAnimSequence* AnimFirstEquip; // 0x0288(0x0008)
    bool bInspectLoop; // 0x0290(0x0001)
    bool bInspectEmptyLoop; // 0x0291(0x0001)
    uint8_t Pad_01[0x2]; // 0x0292(0x0002)
    float BlendInTime; // 0x0294(0x0004)
    float BlendOutTime; // 0x0298(0x0004)
    float PlayRate; // 0x029C(0x0004)
    FName SlotNodeName; // 0x02A0(0x0008)
    float FireHeat; // 0x02A8(0x0004)
    bool bIsEmptyAmmo; // 0x02AC(0x0001)
    bool bInspecting; // 0x02AD(0x0001)
    bool bInspectEmpty; // 0x02AE(0x0001)
    uint8_t Pad_02[0x1]; // 0x02AF(0x0001)
    UAnimMontage* CurrentInspectMontage; // 0x02B0(0x0008)
    UAnimMontage* CurrentReloadMontage; // 0x02B8(0x0008)
    UAnimMontage* CurrentAnimFirstEquipMontage; // 0x02C0(0x0008)
    uint8_t Pad_03[0x8]; // 0x02C8(0x0008)

    void OnAnimFirstEquipMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313303C
    void OnInspectMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313307C
    void OnReloadMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131330BC
};

// Class /Script/DFMWeaponSkinBussiness.ModernKnightAnimInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12761548)
class UModernKnightAnimInterface : public UInterface {
public:

    void PlayAnimFirstEquip(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x13132EBC
    void PlayReloadAnim(UAnimSequence* ReloadAnim); // Flags=0x0C020C00, ParamsSize=0x8, Z_Construct=0x13132EFC
    void SetEmptyAmmo(bool bEmpty); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x13132F3C
    void SetFireHeat(float NewFireHeat); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x13132F7C
    void SetInspect(bool bInInspect, bool bEmpty, bool bForceRestart); // Flags=0x0C020C00, ParamsSize=0x3, Z_Construct=0x13132FBC
    void StopSlotMontages(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x13132FFC
};

// Class /Script/DFMWeaponSkinBussiness.SkinAreaTagSubsystem (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C016D0)
class USkinAreaTagSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)
};

// Class /Script/DFMWeaponSkinBussiness.SpecialAreaTriggerVolumeForSkin (Size=0x430, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF584)
class ASpecialAreaTriggerVolumeForSkin : public AVolume {
public:
    FGameplayTag AreaTag; // 0x03A8(0x0008)
    bool bOnlyLocalPlayer; // 0x03B0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03B1(0x0007)
    FGameplayTagContainer ExtraAreaTags; // 0x03B8(0x0020)
    uint8_t Pad_01[0x58]; // 0x03D8(0x0058)

    void OnAreaBeginOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313313C
    void OnAreaEndOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313317C
};

// Class /Script/DFMWeaponSkinBussiness.TimepretendKillPartAnimInstance (Size=0x2D0, Align=0x10, Flags=0x009000A8, StaticClass=0x12A2F50C)
// Interfaces: KillPartAnimInterface(+0x270)
class UTimepretendKillPartAnimInstance : public UAnimInstance {
public:
    uint8_t Pad_00[0x8]; // 0x0270(0x0008)
    TArray<UAnimSequence*> StageAnims; // 0x0278(0x0010)
    TArray<float> StagePlayRates; // 0x0288(0x0010)
    TArray<bool> bLoopPerSlot; // 0x0298(0x0010)
    bool bDefaultLoop; // 0x02A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x02A9(0x0003)
    float BlendInTime; // 0x02AC(0x0004)
    float BlendOutTime; // 0x02B0(0x0004)
    float PlayRate; // 0x02B4(0x0004)
    FName SlotNodeName; // 0x02B8(0x0008)
    int32_t CurrentKillStage; // 0x02C0(0x0004)
    bool bInspecting; // 0x02C4(0x0001)
    bool bInspectEmpty; // 0x02C5(0x0001)
    ETimepretendKillPartAnimSlot CurrentPlayingSlot; // 0x02C6(0x0001)
    uint8_t Pad_02[0x1]; // 0x02C7(0x0001)
    UAnimMontage* CurrentDynamicMontage; // 0x02C8(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.TimepretendRealTimeAnimInstance (Size=0x2E0, Align=0x10, Flags=0x009000A8, StaticClass=0x12761624)
class UTimepretendRealTimeAnimInstance : public UAnimInstance {
public:
    uint8_t Pad_00[0x4]; // 0x0270(0x0004)
    FName MinuteBoneName; // 0x0274(0x0008)
    FName SecondBoneName; // 0x027C(0x0008)
    float HourAngle; // 0x0284(0x0004)
    float MinuteAngle; // 0x0288(0x0004)
    float SecondAngle; // 0x028C(0x0004)
    float SecondAngleStep; // 0x0290(0x0004)
    int32_t SecondTickHz; // 0x0294(0x0004)
    UAnimSequence* InspectAnim; // 0x0298(0x0008)
    UAnimSequence* InspectEmptyAnim; // 0x02A0(0x0008)
    bool bInspectLoop; // 0x02A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x02A9(0x0003)
    float InspectBlendInTime; // 0x02AC(0x0004)
    float InspectBlendOutTime; // 0x02B0(0x0004)
    float InspectPlayRate; // 0x02B4(0x0004)
    FName SlotNodeName; // 0x02B8(0x0008)
    FName SyncRealTimeCurveName; // 0x02C0(0x0008)
    float SyncRealTimeCurveValue; // 0x02C8(0x0004)
    TWeakObjectPtr<UGPModularWeaponAnimInstance> WeaponMeshAnimInstance; // 0x02CC(0x0008)
    bool bInspecting; // 0x02D4(0x0001)
    bool bInspectEmpty; // 0x02D5(0x0001)
    uint8_t Pad_02[0x2]; // 0x02D6(0x0002)
    UAnimMontage* CurrentInspectMontage; // 0x02D8(0x0008)

    void InitBoneNames(FName InHourBone, FName InMinuteBone, FName InSecondBone); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313323C
    void SetInspect(bool bInInspect, bool bEmpty, bool bForceRestart); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x1313327C
    void SetTicking(bool bInTicking); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131332BC
    void SetWeaponMeshAnimInstance(UGPModularWeaponAnimInstance* InAnimInst); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131332FC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModiferBase (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x136ABD1C)
class UWeaponPendantSkinApperanceModiferBase : public UWeaponSkinApperanceModiferBase {
public:
    uint64_t CurrentPendantId; // 0x0050(0x0008)
    uint64_t CurrentItemGid; // 0x0058(0x0008)
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
    uint64_t BindItemId; // 0x0070(0x0008)
    bool BindMaterialBySlotName; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
    FString BindMaterialName; // 0x0080(0x0010)
    bool bApplyUIPartAnimInstance; // 0x0090(0x0001)
    uint8_t Pad_02[0x7]; // 0x0091(0x0007)
    USkeletalMeshComponent* SkeletalMeshComponent; // 0x0098(0x0008)
    UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x00A0(0x0008)

    void OnWeaponPlayFirstEquipAnim(float AnimTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x13133CBC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPedantSkinAppearanceModifer_InGameStatics (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A448)
class UWeaponPedantSkinAppearanceModifer_InGameStatics : public UWeaponPendantSkinApperanceModiferBase {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    FPendantInGameStaticsInfo InGameStaticsInfo; // 0x00B0(0x0038)
    uint8_t Pad_01[0x8]; // 0x00E8(0x0008)
    float TickUpdateRate; // 0x00F0(0x0004)
    FName InGameKillCountMaterialParamName; // 0x00F4(0x0008)
    FVector2D InGameKillCountMaterialParamValueRange; // 0x00FC(0x0008)
    float InGameKillCountIncreaseTime; // 0x0104(0x0004)
    float InGameKillCountSteadTime; // 0x0108(0x0004)
    float InGameKillCountDecreaseTime; // 0x010C(0x0004)

    void OnTickUpdateMaterial(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313337C
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantFireHeatAnimInstance (Size=0x280, Align=0x10, Flags=0x009000A8, StaticClass=0x12761700)
class UWeaponPendantFireHeatAnimInstance : public UAnimInstance {
public:
    bool bPlayKilling; // 0x0270(0x0001)
    uint8_t Pad_00[0xF]; // 0x0271(0x000F)

    float GetFireHeat(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131333BC
    bool GetPlayKilling(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131333FC
    void OnFireHeatUpdated(float InFireHeat); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1313343C
    void SetFireHeat(float InFireHeat); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313347C
    void SetPlayKilling(bool PlayKilling); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131334BC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_AttachMeshAnim (Size=0x130, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A51C)
class UWeaponPendantSkinApperanceModifer_AttachMeshAnim : public UWeaponPendantSkinApperanceModiferBase {
public:
    FName CurrentParticleEffectId; // 0x00A8(0x0008)
    EWeaponPendantSkinApperanceModifer_AttachMeshAnimTriggerType TriggerType; // 0x00B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00B1(0x0003)
    FName ParticleEffectId; // 0x00B4(0x0008)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    TArray<FWeaponPendantSkinApperanceModifer_AttachMeshAnimParticleEffect> ExtraParticleEffects; // 0x00C0(0x0010)
    FName AttachEffectSocket; // 0x00D0(0x0008)
    FVector EffectLocationOffset; // 0x00D8(0x000C)
    FRotator EffectRotationOffset; // 0x00E4(0x000C)
    USkeletalMesh* AttachMesh; // 0x00F0(0x0008)
    FName AttackSocket; // 0x00F8(0x0008)
    UAnimSequenceBase* PlayAnimSeq; // 0x0100(0x0008)
    float TriggerCD_SOL; // 0x0108(0x0004)
    float TriggerCD_MP; // 0x010C(0x0004)
    USkeletalMeshComponent* AttachMeshComp; // 0x0110(0x0008)
    uint8_t Pad_02[0x8]; // 0x0118(0x0008)
    int32_t LastKillTime; // 0x0120(0x0004)
    uint8_t Pad_03[0x4]; // 0x0124(0x0004)
    UFXResourceContainerComponent* FXResourceComp; // 0x0128(0x0008)

    FName GetRandomParticleEffectId(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313357C
    void OnPlayAnimFinsih(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131335BC
    void OnPlayParticleEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131335FC
    void PreviewParticleEffect(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313363C
    void TriggerPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313367C
    void UpdateInGameStaticsLastKillTime(float InLastKillTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x131336BC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_ChronoProtector (Size=0xE8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01780)
class UWeaponPendantSkinApperanceModifer_ChronoProtector : public UWeaponPendantSkinApperanceModiferBase {
public:
    TSubclassOf<UChronoProtectorAnimInstance> AnimInstanceClass; // 0x00A8(0x0008)
    UAnimSequenceBase* IdleAnim; // 0x00B0(0x0008)
    UAnimSequenceBase* FireStartAnim; // 0x00B8(0x0008)
    UAnimSequenceBase* FireLoopAnim; // 0x00C0(0x0008)
    UAnimSequenceBase* FireEndAnim; // 0x00C8(0x0008)
    EChronoAnimState CurrentState; // 0x00D0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00D1(0x0007)
    UAnimMontage* RuntimeIdleMontage; // 0x00D8(0x0008)
    UAnimMontage* RuntimeFireMontage; // 0x00E0(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_FireHeatAttachMesh (Size=0x1B0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A5F0)
class UWeaponPendantSkinApperanceModifer_FireHeatAttachMesh : public UWeaponPendantSkinApperanceModiferBase {
public:
    TSoftObjectPtr<USkeletalMesh> AttachMesh_1P; // 0x00A8(0x0028)
    TSoftObjectPtr<USkeletalMesh> AttachMesh_UI; // 0x00D0(0x0028)
    TSoftObjectPtr<USkeletalMesh> AttachMesh_3P; // 0x00F8(0x0028)
    USkeletalMesh* mAttachMesh_1P; // 0x0120(0x0008)
    USkeletalMesh* mAttachMesh_UI; // 0x0128(0x0008)
    USkeletalMesh* mAttachMesh_3P; // 0x0130(0x0008)
    bool bSetUpMysticalAttachMesh; // 0x0138(0x0001)
    uint8_t Pad_00[0x3]; // 0x0139(0x0003)
    FName AttachSocket; // 0x013C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0144(0x0004)
    TSubclassOf<UWeaponPendantFireHeatAnimInstance> AnimBlueprintClass; // 0x0148(0x0008)
    UBlendSpaceBase* DefaultBlendSpace1D; // 0x0150(0x0008)
    UAnimMontage* DefaultKillDispearAnim; // 0x0158(0x0008)
    float TimerUpdateRate; // 0x0160(0x0004)
    float FireStep; // 0x0164(0x0004)
    float IncreaseSpeed; // 0x0168(0x0004)
    float DecreaseSpeed; // 0x016C(0x0004)
    float StopFireWaitTime; // 0x0170(0x0004)
    float MinFireHeat; // 0x0174(0x0004)
    float MaxFireHeat; // 0x0178(0x0004)
    float KillEffectDuration; // 0x017C(0x0004)
    UModularWeaponDynamicSkeletalMeshComponent* AttachMeshComp; // 0x0180(0x0008)
    float CurrentFireHeat; // 0x0188(0x0004)
    int32_t FireCount; // 0x018C(0x0004)
    bool bFiring; // 0x0190(0x0001)
    EPendantSkinFireHeatState CurrentState; // 0x0191(0x0001)
    uint8_t Pad_02[0x2]; // 0x0192(0x0002)
    float StopFireTimer; // 0x0194(0x0004)
    uint8_t Pad_03[0x18]; // 0x0198(0x0018)

    void OnUpdateFireHeat(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131337FC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_FireMatEffect (Size=0xE0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A6C4)
class UWeaponPendantSkinApperanceModifer_FireMatEffect : public UWeaponPendantSkinApperanceModiferBase {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    FName MaterialParamName; // 0x00B0(0x0008)
    float TimerUpdateRate; // 0x00B8(0x0004)
    float FireStep; // 0x00BC(0x0004)
    float IncreaseSpeed; // 0x00C0(0x0004)
    float DecreaseSpeed; // 0x00C4(0x0004)
    float StopFireWaitTime; // 0x00C8(0x0004)
    float CurrentMaterialValue; // 0x00CC(0x0004)
    int32_t FireCount; // 0x00D0(0x0004)
    bool bFiring; // 0x00D4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00D5(0x0003)
    float StopFireTimer; // 0x00D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00DC(0x0004)

    void OnUpdateFireMat(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131338BC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_FireParticleEffect (Size=0x150, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A798)
class UWeaponPendantSkinApperanceModifer_FireParticleEffect : public UWeaponPendantSkinApperanceModiferBase {
public:
    FName ParticleEffectId; // 0x00A8(0x0008)
    FName AttachEffectSocket; // 0x00B0(0x0008)
    FVector EffectLocationOffset; // 0x00B8(0x000C)
    FRotator EffectRotationOffset; // 0x00C4(0x000C)
    FName ParticleFloatParamName; // 0x00D0(0x0008)
    FName ParticleVectorParamName; // 0x00D8(0x0008)
    FName DisappearParticleFloatParamName; // 0x00E0(0x0008)
    float TimerUpdateRate; // 0x00E8(0x0004)
    float FireStep; // 0x00EC(0x0004)
    float IncreaseSpeed; // 0x00F0(0x0004)
    float DecreaseSpeed; // 0x00F4(0x0004)
    float StopFireWaitTime; // 0x00F8(0x0004)
    float DisappearSpeed; // 0x00FC(0x0004)
    float ParticleValueMysticalScale; // 0x0100(0x0004)
    float ParticleValueMysticalScale_Special; // 0x0104(0x0004)
    bool bReadMysticalColorParam; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    FLinearColor MysticalColor; // 0x010C(0x0010)
    bool bReadMysticalSpecialParam; // 0x011C(0x0001)
    uint8_t Pad_01[0x3]; // 0x011D(0x0003)
    float CurParticleValueMysticalScale; // 0x0120(0x0004)
    uint8_t Pad_02[0xC]; // 0x0124(0x000C)
    float CurrentMaterialValue; // 0x0130(0x0004)
    float CurrentDisappearMaterialValue; // 0x0134(0x0004)
    int32_t FireCount; // 0x0138(0x0004)
    bool bFiring; // 0x013C(0x0001)
    uint8_t Pad_03[0x3]; // 0x013D(0x0003)
    float StopFireTimer; // 0x0140(0x0004)
    uint8_t Pad_04[0x4]; // 0x0144(0x0004)
    UFXResourceContainerComponent* FXResourceComp; // 0x0148(0x0008)

    void PlayParticleEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1313393C
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_WithFeatureBase (Size=0xD0, Align=0x8, Flags=0x009000A1, StaticClass=0x128C688C)
class UWeaponPendantSkinApperanceModifer_WithFeatureBase : public UWeaponPendantSkinApperanceModiferBase {
public:
    TArray<FWeaponPendantSkinFeatureSlot> FeatureSlots; // 0x00A8(0x0010)
    TArray<UWeaponPendantSkinFeature*> Features; // 0x00B8(0x0010)
    uint8_t Pad_00[0x8]; // 0x00C8(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinApperanceModifer_PranksBox (Size=0x328, Align=0x8, Flags=0x009000A0, StaticClass=0x1289A86C)
class UWeaponPendantSkinApperanceModifer_PranksBox : public UWeaponPendantSkinApperanceModifer_WithFeatureBase {
public:
    TSoftObjectPtr<UAnimSequenceBase> BoxOpenAnim; // 0x00D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> BoxOpenedShakingIdleAnim; // 0x00F8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> BoxCloseAnim; // 0x0120(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> BoxOpenedStaticIdleAnim; // 0x0148(0x0028)
    TArray<FPranksBoxPuppetSlot> Puppets; // 0x0170(0x0010)
    float MaintainSecondsForThreeStage; // 0x0180(0x0004)
    uint8_t Pad_00[0x4]; // 0x0184(0x0004)
    TSoftObjectPtr<USkeletalMesh> EditorSnapshotMesh; // 0x0188(0x0028)
    FName TextureSeqFeatureKey; // 0x01B0(0x0008)
    FName KillSeqAnimTag; // 0x01B8(0x0008)
    bool bRestoreTextureSeqOnKillEnd; // 0x01C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x01C1(0x0007)
    FGameplayTagContainer AutoEnterShowcaseScenes; // 0x01C8(0x0020)
    FGameplayTagQuery AutoEnterShowcaseQuery; // 0x01E8(0x0048)
    bool bAutoEnterShowcaseRequirePendantRoot; // 0x0230(0x0001)
    uint8_t Pad_02[0x7]; // 0x0231(0x0007)
    FGameplayTagContainer AutoEnterShowcasePendantRootBypassScenes; // 0x0238(0x0020)
    EPranksBoxMode CurrentMode; // 0x0258(0x0001)
    uint8_t Pad_03[0x7]; // 0x0259(0x0007)
    USkeletalMeshComponent* ActivePuppetMeshComp; // 0x0260(0x0008)
    USkeletalMeshComponent* EditorSnapshotMeshComp; // 0x0268(0x0008)
    bool bPendantBodyHiddenByEditorSnapshot; // 0x0270(0x0001)
    uint8_t Pad_04[0x1F]; // 0x0271(0x001F)
    TArray<UAnimMontage*> RuntimePuppetMontages; // 0x0290(0x0010)
    UAnimMontage* RuntimeBoxMontage_KillTheater; // 0x02A0(0x0008)
    UAnimMontage* RuntimeBoxMontage_Showcase; // 0x02A8(0x0008)
    uint8_t Pad_05[0x78]; // 0x02B0(0x0078)

    void EditorEnterAllPuppetsPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13133A7C
    void EditorExitAllPuppetsPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13133ABC
    void EnterShowcase(int32_t InPuppetIndex, const FScriptDelegate& OnReady); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x13133AFC
    void ExitShowcase(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13133B3C
    EPranksBoxMode GetCurrentMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13133B7C
    int32_t GetSupportedPuppetCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13133BBC
    void SwitchShowcasePuppet(int32_t InPuppetIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13133BFC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeature (Size=0x48, Align=0x8, Flags=0x001000A1, StaticClass=0x1368F61C)
class UWeaponPendantSkinFeature : public UObject {
public:
    FName FeatureKey; // 0x0028(0x0008)
    TWeakObjectPtr<UWeaponPendantSkinApperanceModifer_WithFeatureBase> FeatureWeakOwner; // 0x0030(0x0008)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureConfig (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368F574)
class UWeaponPendantSkinFeatureConfig : public UObject {
public:
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureConfig_MaterialSequence (Size=0x60, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6944)
class UWeaponPendantSkinFeatureConfig_MaterialSequence : public UWeaponPendantSkinFeatureConfig {
public:
    TArray<FWeaponSkinMaterialSequencerEntry> Entries; // 0x0028(0x0010)
    TArray<FName> PlayNames; // 0x0038(0x0010)
    float UpdateDT; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    TArray<FWeaponPendantMatSeqParticleParamSync> ParticleParamSyncs; // 0x0050(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureConfig_ParticleEffect (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x128C69FC)
class UWeaponPendantSkinFeatureConfig_ParticleEffect : public UWeaponPendantSkinFeatureConfig {
public:
    TArray<FWeaponPendantSkinFeatureParticleEffectItem> Effects; // 0x0028(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureConfig_PlayAnim (Size=0x48, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6AB4)
class UWeaponPendantSkinFeatureConfig_PlayAnim : public UWeaponPendantSkinFeatureConfig {
public:
    EWeaponPendantSkinFeatureTrigger TriggerType; // 0x0028(0x0001)
    EWeaponPendantPlayAnimStopTiming StopTiming; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    UAnimSequenceBase* PlayAnim; // 0x0030(0x0008)
    bool bLoop; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    float PlayRate; // 0x003C(0x0004)
    FName MontageSlotName; // 0x0040(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeatureConfig_TextureSeq (Size=0x90, Align=0x8, Flags=0x003010A0, StaticClass=0x128C6B6C)
class UWeaponPendantSkinFeatureConfig_TextureSeq : public UWeaponPendantSkinFeatureConfig {
public:
    FDFMWeaponSkinTextureSeqAnimConfig SeqConfig; // 0x0028(0x0060)
    FName DefaultPlayTag; // 0x0088(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeature_MaterialSequence (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01990)
class UWeaponPendantSkinFeature_MaterialSequence : public UWeaponPendantSkinFeature {
public:
    UWeaponSkinMaterialSequencePlayerSet* PlayerSet; // 0x0048(0x0008)
    UWeaponPendantSkinFeatureConfig_MaterialSequence* CachedConfig; // 0x0050(0x0008)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeature_ParticleEffect (Size=0xD0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01A40)
class UWeaponPendantSkinFeature_ParticleEffect : public UWeaponPendantSkinFeature {
public:
    UWeaponPendantSkinFeatureConfig_ParticleEffect* CachedConfig; // 0x0048(0x0008)
    TArray<UFXResourceContainerComponent*> RuntimeFXComps; // 0x0050(0x0010)
    uint8_t Pad_00[0x70]; // 0x0060(0x0070)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeature_PlayAnim (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01AF0)
class UWeaponPendantSkinFeature_PlayAnim : public UWeaponPendantSkinFeature {
public:
    UWeaponPendantSkinFeatureConfig_PlayAnim* CachedConfig; // 0x0048(0x0008)
    TWeakObjectPtr<UWeaponPendantSkinApperanceModifer_WithFeatureBase> WeakOwner; // 0x0050(0x0008)
    UAnimMontage* CurrentDynamicMontage; // 0x0058(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponPendantSkinFeature_TextureSeq (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01BA0)
class UWeaponPendantSkinFeature_TextureSeq : public UWeaponPendantSkinFeature {
public:
    UWeaponPendantSkinFeatureConfig_TextureSeq* CachedConfig; // 0x0048(0x0008)
    UDFMWeaponSkinAppDecorator_TextureSeq* SeqPlayer; // 0x0050(0x0008)
    TWeakObjectPtr<UWeaponPendantSkinApperanceModifer_WithFeatureBase> WeakOwner; // 0x0058(0x0008)
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
    TArray<UObject*> LoadedSeqTextures; // 0x0070(0x0010)
    FName CurrentTag; // 0x0080(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinAnimNotify_AttachParticleEffect (Size=0xB0, Align=0x8, Flags=0x008130A0, StaticClass=0x12C01C50)
class UWeaponSkinAnimNotify_AttachParticleEffect : public UAnimNotifyState {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    EWeaponSkinAnimNotify_AttachParticleEffectBindType BindType; // 0x0034(0x0001)
    EAdapterItemType BindAdapterItemType; // 0x0035(0x0001)
    uint8_t Pad_01[0x2]; // 0x0036(0x0002)
    TArray<uint64_t> BindAdapterItemType_ValidItemIds; // 0x0038(0x0010)
    uint64_t BindItemId; // 0x0048(0x0008)
    uint64_t BindItemParentItemId; // 0x0050(0x0008)
    FName BindItemParentSocket; // 0x0058(0x0008)
    TArray<uint64_t> ValidSkinAppIds; // 0x0060(0x0010)
    FName EffectId; // 0x0070(0x0008)
    FName AttachSocketName; // 0x0078(0x0008)
    FVector LocationOffset; // 0x0080(0x000C)
    FRotator RotationOffset; // 0x008C(0x000C)
    FVector ScaleOffset; // 0x0098(0x000C)
    bool bFPP; // 0x00A4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00A5(0x0003)
    UFXResourceContainerComponent* FXComp; // 0x00A8(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_FinalWinner (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x12C01DB0)
class UWeaponSkinApperanceModifer_FinalWinner : public UDFMWeaponSkinModiferWithFeatureBase {
public:
    uint8_t Pad_00[0xB8]; // 0x00A0(0x00B8)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_FinalWinnerConfigAsset (Size=0x188, Align=0x8, Flags=0x008000A0, StaticClass=0x12C01D00)
class UWeaponSkinApperanceModifer_FinalWinnerConfigAsset : public UWeaponSkinApperanceModifer_BaseConfigAsset {
public:
    FWeaponSkinBussinessMaterialParamBundle LightOnParams; // 0x0030(0x00A0)
    FWeaponSkinBussinessMaterialParamBundle LightOffParams; // 0x00D0(0x00A0)
    float LightOnTransitionDuration; // 0x0170(0x0004)
    bool bPreviewBreathLightOnInUI; // 0x0174(0x0001)
    uint8_t Pad_00[0x3]; // 0x0175(0x0003)
    TArray<FDFMWeaponSkinFeatureSlot> FeatureSlots; // 0x0178(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_Mechrevo (Size=0x230, Align=0x8, Flags=0x008000A0, StaticClass=0x1289A940)
class UWeaponSkinApperanceModifer_Mechrevo : public UWeaponSkinApperanceModiferBase {
public:
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
    EWeaponSkinMechrevoState CurrentMechrevoState; // 0x0058(0x0001)
    bool bPlayingSwitchAnimtation; // 0x0059(0x0001)
    bool bRobertIsFiring; // 0x005A(0x0001)
    uint8_t Pad_01[0x1]; // 0x005B(0x0001)
    int32_t bRobertIsReloading; // 0x005C(0x0004)
    bool bRobertInspecting; // 0x0060(0x0001)
    bool bRobertEmptyInspecting; // 0x0061(0x0001)
    uint8_t Pad_02[0x6]; // 0x0062(0x0006)
    TMap<EWeaponSkinMechrevoMeshType, UModularWeaponDynamicSkeletalMeshComponent*> MeshMap; // 0x0068(0x0050)
    TArray<FWeaponSkinConfig_MechrevoMeshChildPartInfo> HandguardChildPartInfos; // 0x00B8(0x0010)
    uint64_t OnLoadPartMeshesCallbackId; // 0x00C8(0x0008)
    uint8_t Pad_03[0x30]; // 0x00D0(0x0030)
    bool bHandguardPreset; // 0x0100(0x0001)
    bool bMuzzlePreset; // 0x0101(0x0001)
    uint8_t Pad_04[0x6]; // 0x0102(0x0006)
    TArray<FName> OrginHandguardSlotNames; // 0x0108(0x0010)
    bool bCreateMechrevoMeshs; // 0x0118(0x0001)
    uint8_t Pad_05[0x7]; // 0x0119(0x0007)
    TArray<UGPMaterialProxy*> MaterialProxies; // 0x0120(0x0010)
    TSoftObjectPtr<UAnimSequenceBase> ReloadSeqSoftPtr; // 0x0130(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FullReloadSeqSoftPtr; // 0x0158(0x0028)
    UModularWeaponDynamicSkeletalMeshComponent* RobertSkeletalMesh; // 0x0180(0x0008)
    TMap<EWeaponSkinMechrevoMeshType, UMaterialSequencerPlayer*> SequencerPlayers; // 0x0188(0x0050)
    FTimerHandle UpdateHandle; // 0x01D8(0x0008)
    TMap<EWeaponSkinMechrevoMeshType, bool> bSwitchWeaponMaterialMap; // 0x01E0(0x0050)

    void BP_OnFinishSwitchAnimation(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131343BC
    void BP_OnPlaySwitchAnimation(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131343FC
    void BP_OnProcessAnimNotifyEvent(FName Name); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1313443C
    void BindRobertSkeletalMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313437C
    void ClearMechrevoMeshs(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313447C
    void CreateMechrevoMeshs(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131344BC
    UWeaponSkinApperanceModifer_MechrevoConfigAsset* GetConfigAsset(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x131344FC
    EWeaponSkinMechrevoMeshType GetHandguardMeshType(EWeaponSkinMechrevoState State); // Flags=0x04080401, ParamsSize=0x2, Z_Construct=0x1313453C
    TArray<EWeaponSkinMechrevoMeshType> GetInVibilityMeshTypes(EWeaponSkinMechrevoState State); // Flags=0x14080401, ParamsSize=0x18, Z_Construct=0x1313457C
    EWeaponSkinMechrevoMeshType GetMeshTypeByAdapaterType(EWeaponSkinMechrevoState State, EWeaponSkinMechrevoVariableAdapterType AdapterType); // Flags=0x14080401, ParamsSize=0x3, Z_Construct=0x131345BC
    EWeaponSkinMechrevoState GetNextState(); // Flags=0x14080401, ParamsSize=0x1, Z_Construct=0x131345FC
    TArray<EWeaponSkinMechrevoMeshType> GetVibilityMeshTypes(EWeaponSkinMechrevoState State); // Flags=0x14080401, ParamsSize=0x18, Z_Construct=0x1313463C
    TArray<FMechrevoMeshMaterialInfo> GetWeaponMaterialPrxoy(EWeaponSkinMechrevoMeshType MechrevoMeshType); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x1313467C
    void InitRobertAnims(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131346BC
    void OnCreateMechrevoSkeletalMesh(USkeletalMeshComponent* Mesh, uint64_t ItemId, uint64_t GUID, UWeaponSkeletalMeshComponent* WeaponSkeletalMeshComponent); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131346FC
    void OnFinishSwitchAnimation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313473C
    void OnLoadPartMeshesCallback(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313477C
    void OnLoadRobertAnims(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131347BC
    void OnPlaySwitchAnimation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131347FC
    void OnUpdate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313483C
    void PlayMaterialSequence(EWeaponSkinMechrevoMeshType MeshType, UMaterialSequencer* MaterialSequencer); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x1313487C
    void SetMeshVisibility(EWeaponSkinMechrevoMeshType MeshType, bool bVisibity); // Flags=0x04080401, ParamsSize=0x2, Z_Construct=0x131348BC
    void SetRobertAnimState(bool bInIsFiring, int32_t bInIsReloading, bool bInInspecting, bool bInEmptyInspecting); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x131348FC
    void StopMaterialSequence(EWeaponSkinMechrevoMeshType MeshType, UMaterialSequencer* MaterialSequencer); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x1313493C
    void SwitchMeshState(EWeaponSkinMechrevoState State); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1313497C
    void SwitchWeaponMaterials(EWeaponSkinMechrevoMeshType MechrevoMeshType, bool bEnable); // Flags=0x04080401, ParamsSize=0x2, Z_Construct=0x131349BC
    void SyncMeshState(uint8_t State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131349FC
    void UpdateHandguardChildMeshPositions(EWeaponSkinMechrevoMeshType MechrevoMeshType); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x13134A3C
    void UpdateRobertAnimInstanceState(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x13134A7C
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_MechrevoConfigAsset (Size=0x278, Align=0x8, Flags=0x000000A0, StaticClass=0x128C6C24)
class UWeaponSkinApperanceModifer_MechrevoConfigAsset : public UWeaponSkinApperanceModifer_BaseConfigAsset {
public:
    TArray<FWeaponSkinConfig_MechrevoMeshConfig> ExtraMeshConfigs; // 0x0030(0x0010)
    uint64_t RobertItemId; // 0x0040(0x0008)
    TSubclassOf<UWeaponSkinMechrevoRobertAnimInstance> MechrevoRobertAnimInstanceClass; // 0x0048(0x0008)
    TMap<EWeaponSkinMechrevoMeshType, FName> UpperRecMaterialSlotNames; // 0x0050(0x0050)
    TArray<FName> OrginMuzzleMaterialSlotNames; // 0x00A0(0x0010)
    TSoftObjectPtr<UAnimSequence> DefaultReloadAnim; // 0x00B0(0x0028)
    TSoftObjectPtr<UAnimSequence> DefaultFullReloadAnim; // 0x00D8(0x0028)
    TMap<uint64_t, TSoftObjectPtr<UAnimSequence>> ReloadAnims; // 0x0100(0x0050)
    UAnimMontage* RobertInspectMontage; // 0x0150(0x0008)
    UAnimMontage* RobertEmptyInspectMontage; // 0x0158(0x0008)
    TMap<uint64_t, TSoftObjectPtr<UAnimSequence>> FullReloadAnims; // 0x0160(0x0050)
    TMap<EWeaponSkinMechrevoMeshType, FMechrevoMeshMaterialReplaceConfigs> MaterialReplaceConfig; // 0x01B0(0x0050)
    TArray<FMechrevoMeshMaterialSequencerConfig> MaterialSequencerConfigs; // 0x0200(0x0010)
    TArray<FString> DevOrRailcoverMaterialSlotKeywords; // 0x0210(0x0010)
    float UpdateDT; // 0x0220(0x0004)
    uint8_t Pad_00[0x4]; // 0x0224(0x0004)
    TArray<uint64_t> HandguardPresetId; // 0x0228(0x0010)
    TArray<uint64_t> MuzzlePresetId; // 0x0238(0x0010)
    TArray<FString> DevPresetSlotName; // 0x0248(0x0010)
    TArray<FName> ExtraMuzzleModelMaterialSlot; // 0x0258(0x0010)
    TArray<FName> IgnoreMysticalMaterialSlotName; // 0x0268(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_ModernKnight (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01F10)
class UWeaponSkinApperanceModifer_ModernKnight : public UDFMWeaponSkinModiferWithFeatureBase {
public:
    UModularWeaponDynamicSkeletalMeshComponent* AnimPartMesh; // 0x00A0(0x0008)
    float LastNotifiedFireHeat; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    FMulticastInlineDelegate OnFireHeatChanged; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnFireHeatStageChanged; // 0x00C0(0x0010)
    UMaterialInstanceDynamic* DashboardMID; // 0x00D0(0x0008)
    uint8_t Pad_01[0x20]; // 0x00D8(0x0020)
    UGPMaterialProxy* MagazineFuelProxy; // 0x00F8(0x0008)
    UGPMaterialProxy* MagazineFuelCLProxy; // 0x0100(0x0008)
    uint64_t CurrentMagazineItemId; // 0x0108(0x0008)
    int32_t MaxClipAmmo; // 0x0110(0x0004)
    uint8_t Pad_02[0xC]; // 0x0114(0x000C)
    UGPMaterialProxy* AmmoNumberMaterialProxy; // 0x0120(0x0008)
    int32_t CacheAmmoNumForUI; // 0x0128(0x0004)
    uint8_t Pad_03[0x14]; // 0x012C(0x0014)
    UFXResourceContainerComponent* OverheatFXComp; // 0x0140(0x0008)
    TArray<UFXResourceContainerComponent*> EngineFXComps; // 0x0148(0x0010)
    uint8_t Pad_04[0x38]; // 0x0158(0x0038)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_ModernKnightConfigAsset (Size=0x328, Align=0x8, Flags=0x008000A0, StaticClass=0x12C01E60)
class UWeaponSkinApperanceModifer_ModernKnightConfigAsset : public UWeaponSkinApperanceModifer_BaseConfigAsset {
public:
    FModernKnightAnimPartConfig AnimPartConfig; // 0x0030(0x0050)
    UDFMWeaponSkinFeatureConfig_FireHeat* DefaultFireHeatConfig; // 0x0080(0x0008)
    TArray<FModernKnightBarrelFireHeatOverride> BarrelFireHeatOverrides; // 0x0088(0x0010)
    FModernKnightDashboardConfig DashboardConfig; // 0x0098(0x0098)
    FModernKnightMagazineFuelConfig MagazineFuelConfig; // 0x0130(0x0028)
    FModernKnightAmmoNumberConfig AmmoNumberConfig; // 0x0158(0x0020)
    FModernKnightFXConfig FXConfig; // 0x0178(0x0168)
    FModernKnightFireAudioConfig FireAudioConfig; // 0x02E0(0x0038)
    TArray<FDFMWeaponSkinFeatureSlot> FeatureSlots; // 0x0318(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_SecAnniversary (Size=0xE0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C01FC0)
// Interfaces: WeaponFuncComponentInspectCustomizeInterface(+0xA0), WeaponAnimCustomizeInterface(+0xA8)
class UWeaponSkinApperanceModifer_SecAnniversary : public UDFMWeaponSkinModiferWithFeatureBase {
public:
    uint8_t Pad_00[0x10]; // 0x00A0(0x0010)
    FGameplayTag AreaTag; // 0x00B0(0x0008)
    int32_t NormalInspectAnimSeqIndex; // 0x00B8(0x0004)
    int32_t SpecialInspectAnimSeqIndex; // 0x00BC(0x0004)
    bool bOnlyOverrideDefaultInspect; // 0x00C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C1(0x0007)
    TArray<FDFMWeaponSkinFeatureSlot> FeatureSlots; // 0x00C8(0x0010)
    uint8_t Pad_02[0x8]; // 0x00D8(0x0008)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_TheStoneSword (Size=0x210, Align=0x8, Flags=0x009000A0, StaticClass=0x12C02120)
// Interfaces: WeaponFuncComponentInspectCustomizeInterface(+0xA0), WeaponAnimCustomizeInterface(+0xA8)
class UWeaponSkinApperanceModifer_TheStoneSword : public UDFMWeaponSkinModiferWithFeatureBase {
public:
    uint8_t Pad_00[0x20]; // 0x00A0(0x0020)
    TArray<FWeaponSkinMaterialSequencerEntry> RuntimeStageEntries; // 0x00C0(0x0010)
    TArray<FWeaponSkinMaterialSequencerEntry> RuntimeTotalKillInspectEntries; // 0x00D0(0x0010)
    TArray<FWeaponSkinMaterialSequencerEntry> RuntimeTotalKillInspectEmptyEntries; // 0x00E0(0x0010)
    TArray<UMaterialSequencer*> RuntimeSequencers; // 0x00F0(0x0010)
    uint8_t Pad_01[0x8]; // 0x0100(0x0008)
    UWeaponSkinMaterialSequencePlayerSet* PlayerSet; // 0x0108(0x0008)
    TArray<FTheStoneSwordMaterialParamRecord> MaterialRecords; // 0x0110(0x0010)
    uint8_t Pad_02[0xB0]; // 0x0120(0x00B0)
    TArray<FTheStoneSwordFXRecord> ActiveKillFXList; // 0x01D0(0x0010)
    uint8_t Pad_03[0x30]; // 0x01E0(0x0030)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_TheStoneSwordConfigAsset (Size=0x90, Align=0x8, Flags=0x008000A0, StaticClass=0x12C02070)
class UWeaponSkinApperanceModifer_TheStoneSwordConfigAsset : public UWeaponSkinApperanceModifer_BaseConfigAsset {
public:
    TArray<FTheStoneSwordKillStageConfig> KillStages; // 0x0030(0x0010)
    FTheStoneSwordKillResetConfig KillResetConfig; // 0x0040(0x0028)
    TArray<FTheStoneSwordTotalKillInspect> TotalKillInspects; // 0x0068(0x0010)
    float MaterialUpdateDT; // 0x0078(0x0004)
    bool bEnableKillFX; // 0x007C(0x0001)
    bool bKillFXOnlyInFPPAndUI; // 0x007D(0x0001)
    uint8_t Pad_00[0x2]; // 0x007E(0x0002)
    TArray<FDFMWeaponSkinFeatureSlot> FeatureSlots; // 0x0080(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_Timepretend (Size=0x138, Align=0x8, Flags=0x009000A0, StaticClass=0x1289AA14)
class UWeaponSkinApperanceModifer_Timepretend : public UDFMWeaponSkinModiferWithFeatureBase {
public:
    bool bInspecting; // 0x00A0(0x0001)
    bool bInspectEmpty; // 0x00A1(0x0001)
    bool bKillFlowDemoActive; // 0x00A2(0x0001)
    bool bRealTimeSyncActive; // 0x00A3(0x0001)
    int32_t CacheTotalKillNum; // 0x00A4(0x0004)
    int32_t CacheContinueKillNum; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    UModularWeaponDynamicSkeletalMeshComponent* KillPartMesh; // 0x00B0(0x0008)
    UModularWeaponDynamicSkeletalMeshComponent* RealTimePartMesh; // 0x00B8(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C0(0x0008)
    UTexture2D* CachedCosmicTexture; // 0x00C8(0x0008)
    uint8_t Pad_02[0x8]; // 0x00D0(0x0008)
    bool bEmptyInspectTimeMapInvalid; // 0x00D8(0x0001)
    bool bEmptyInspectTimeMapWorking; // 0x00D9(0x0001)
    uint8_t Pad_03[0x5E]; // 0x00DA(0x005E)

    void OnCosmicTextureLoadFinished(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313527C
    void PlayMaterialSequence(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131352BC
    void StartKillFlowDemo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131352FC
    void StartRealTimeSync(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313533C
    void StopKillFlowDemo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313537C
    void StopMaterialSequence(FName Name); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131353BC
    void StopRealTimeSync(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131353FC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinApperanceModifer_TimepretendConfigAsset (Size=0x1B8, Align=0x8, Flags=0x008000A0, StaticClass=0x12C021D0)
class UWeaponSkinApperanceModifer_TimepretendConfigAsset : public UWeaponSkinApperanceModifer_BaseConfigAsset {
public:
    uint64_t KillEffectPartId; // 0x0030(0x0008)
    TSubclassOf<UAnimInstance> KillPartAnimInstanceClass; // 0x0038(0x0008)
    uint64_t RealTimePartId; // 0x0040(0x0008)
    FGameplayTagContainer PauseRealTimePartTickScenes; // 0x0048(0x0020)
    FGameplayTagContainer PauseKillPartTickScenes; // 0x0068(0x0020)
    TSubclassOf<UTimepretendRealTimeAnimInstance> RealTimeAnimInstanceClass; // 0x0088(0x0008)
    FName HourBoneName; // 0x0090(0x0008)
    FName MinuteBoneName; // 0x0098(0x0008)
    FName SecondBoneName; // 0x00A0(0x0008)
    TArray<FDFMWeaponSkinFeatureSlot> FeatureSlots; // 0x00A8(0x0010)
    TArray<FTimepretendPlanetRandomEntry> PlanetRandomEntries; // 0x00B8(0x0010)
    FName PlanetRandomDisableMysticalParamName; // 0x00C8(0x0008)
    FTimepretendCosmicTextureRandom CosmicTextureRandom; // 0x00D0(0x0068)
    FName CosmicTextureRandomDisableMysticalParamName; // 0x0138(0x0008)
    FTimepretendEmptyInspectTimeMap EmptyInspectTimeMap; // 0x0140(0x0040)
    FTimepretendDateDisplay DateDisplay; // 0x0180(0x0038)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinComponent_FinalWinner (Size=0x4B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FF65C)
class UWeaponSkinComponent_FinalWinner : public UWeaponSkinComponent_Common {
public:
    bool bBreathLightOn; // 0x04A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x04A9(0x0007)

    void OnBlueprintPlunderInfoUpdate(const FBlueprintPlunderInfo& BlueprintPlunderInfo); // Flags=0x00480401, ParamsSize=0x120, Z_Construct=0x1313543C
    void OnRepBreathLightOn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313547C
    void OnServerBlueprintPlunderEnterBeingWantedState(TArray<int64_t> GuardPlayerUinArray); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131354BC
    void OnServerGuardPlayerUinArrayUpdate(int32_t InState, TArray<int64_t> GuardPlayerUinArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131354FC
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinComponent_Mechrevo (Size=0x4B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FF734)
class UWeaponSkinComponent_Mechrevo : public UWeaponSkinComponent_Common {
public:
    int32_t CurrentMeshState; // 0x04A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x04AC(0x0004)

    void OnCurrentMeshState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313553C
    void ServerSwitchWeaponMeshSkinState(int32_t InMeshState); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x1313557C
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinMaterialSequencePlayerSet (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9CC98)
class UWeaponSkinMaterialSequencePlayerSet : public UObject {
public:
    TMap<FName, UMaterialSequencerPlayer*> Players; // 0x0028(0x0050)
    TScriptInterface<IWeaponSkinModifierInterface> SkinModifier; // 0x0078(0x0010)
};

// Class /Script/DFMWeaponSkinBussiness.WeaponSkinMechrevoRobertAnimInstance (Size=0xA50, Align=0x10, Flags=0x008000A8, StaticClass=0x127617DC)
class UWeaponSkinMechrevoRobertAnimInstance : public UAnimInstance {
public:
    UAnimSequenceBase* ReloadSeq; // 0x0270(0x0008)
    UAnimSequenceBase* FullReloadSeq; // 0x0278(0x0008)
    float WaitActionToIdleTime; // 0x0280(0x0004)
    uint8_t Pad_00[0xC]; // 0x0284(0x000C)
    FWeaponSkinMechrevoRobertAnimInstanceProxy LocalProxy; // 0x0290(0x07B0)
    float LastActionTime; // 0x0A40(0x0004)
    uint8_t Pad_01[0xC]; // 0x0A44(0x000C)

    void AddAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313563C
    bool IsMechrevoEmptyInspecting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1313567C
    bool IsMechrevoFiring(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131356BC
    bool IsMechrevoInspecting(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131356FC
    bool IsMechrevoReloading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1313573C
    void OnMechrevoStateUpdated(bool bInIsFiring, bool bInIsReloading, bool bInInspecting, bool bInEmptyInspecting); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1313577C
    void SetMechrevoState(bool bInIsFiring, int32_t bInIsReloading, bool bInInspecting, bool bInEmptyInspecting); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131357BC
};

} // namespace SDK
