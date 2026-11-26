#pragma once
// Package: /Script/AvatarSystem
#include "BasicTypes.hpp"

namespace SDK {

class AWeaponDeferredDecal;
class UAbilityAvatarSkinAppearanceAsset;
class UAnimInstance;
class UAnimMontage;
class UAnimSequenceBase;
class UFXResourceContainerComponent;
class UMaterialInterface;
class UMaterialProgressDataAsset;
class UMeshComponent;
class UObject;
class USkeletalMesh;
class UStaticMesh;
class UWeaponDecalComponent;
struct FDescRowBase;
struct FLinearColor;
struct FRotator;
struct FRuntimeCurveLinearColor;
struct FRuntimeFloatCurve;
struct FTransform;
struct FVector;

// Enum /Script/AvatarSystem.EAvatarResourcePakMode (Form=2)
enum class EAvatarResourcePakMode : uint8_t {
    BySkillID = 0,
    ByAvatarID = 1,
};

// Enum /Script/AvatarSystem.EMaterialProgressEvalSpace (Form=2)
enum class EMaterialProgressEvalSpace : uint8_t {
    Ratio = 0,
    Time = 1,
};

// Enum /Script/AvatarSystem.ESkillItemAvatarAnimMode (Form=2)
enum class ESkillItemAvatarAnimMode : uint8_t {
    AnimBlueprint = 0,
    AnimAsset = 1,
};

// ScriptStruct /Script/AvatarSystem.SkillItemAvatarMaterialConfig (Size=0x90, Align=0x8)
struct FSkillItemAvatarMaterialConfig {
    bool bUseNameSlot; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SlotIndex; // 0x0004(0x0004)
    FName SlotName; // 0x0008(0x0008)
    TSoftObjectPtr<UMaterialInterface> OverrideMaterial; // 0x0010(0x0028)
    bool bCreateDynamicInstance; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
    TMap<FName, float> InitialScalarParameters; // 0x0040(0x0050)
};

// ScriptStruct /Script/AvatarSystem.AvatarAbilityMeshResourceRow (Size=0x230, Align=0x8)
struct FAvatarAbilityMeshResourceRow : public FDescRowBase {
    FName AppearanceKey; // 0x0010(0x0008)
    bool bIsStatic; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh1P; // 0x0020(0x0028)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh3P; // 0x0048(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMesh1P; // 0x0070(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMesh3P; // 0x0098(0x0028)
    ESkillItemAvatarAnimMode AnimMode; // 0x00C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C1(0x0007)
    TSoftClassPtr<UAnimInstance> AnimInstance1P; // 0x00C8(0x0028)
    TSoftClassPtr<UAnimInstance> AnimInstance3P; // 0x00F0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSequence1P; // 0x0118(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSequence3P; // 0x0140(0x0028)
    bool bLoopAnimation; // 0x0168(0x0001)
    uint8_t Pad_02[0x7]; // 0x0169(0x0007)
    TArray<FSkillItemAvatarMaterialConfig> MaterialConfigs; // 0x0170(0x0010)
    TSoftObjectPtr<USkeletalMesh> SkeletalMeshPtr; // 0x0180(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMeshPtr; // 0x01A8(0x0028)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterialPtrMap; // 0x01D0(0x0050)
    int32_t PakSkillID; // 0x0220(0x0004)
    uint8_t Pad_03[0x4]; // 0x0224(0x0004)
    uint64_t PakAvatarID; // 0x0228(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarAnimationOperateHandle (Size=0x18, Align=0x4)
struct FAvatarAnimationOperateHandle {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/AvatarSystem.AvatarAnimationOperatorPtr (Size=0x10, Align=0x8)
struct FAvatarAnimationOperatorPtr {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarAppearanceAssetRow (Size=0x48, Align=0x8)
struct FAvatarAppearanceAssetRow : public FDescRowBase {
    FName AppearanceKey; // 0x0010(0x0008)
    TSoftObjectPtr<UAbilityAvatarSkinAppearanceAsset> SkinAppearanceAsset; // 0x0018(0x0028)
    uint64_t PakAvatarID; // 0x0040(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarAudioOperateHandle (Size=0x18, Align=0x4)
struct FAvatarAudioOperateHandle {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/AvatarSystem.AvatarAudioOperatorPtr (Size=0x10, Align=0x8)
struct FAvatarAudioOperatorPtr {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarBoolEntry (Size=0x10, Align=0x8)
struct FAvatarBoolEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    bool Value; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/AvatarSystem.AvatarBool (Size=0x18, Align=0x8)
struct FAvatarBool {
    bool DefaultValue; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FAvatarBoolEntry> Overrides; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarColorEntry (Size=0x18, Align=0x8)
struct FAvatarColorEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    FLinearColor Value; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarColor (Size=0x20, Align=0x8)
struct FAvatarColor {
    FLinearColor DefaultValue; // 0x0000(0x0010)
    TArray<FAvatarColorEntry> Overrides; // 0x0010(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarDecalOperateHandle (Size=0x10, Align=0x4)
struct FAvatarDecalOperateHandle {
    TWeakObjectPtr<AWeaponDeferredDecal> DecalActor; // 0x0000(0x0008)
    TWeakObjectPtr<UWeaponDecalComponent> DecalComponent; // 0x0008(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarPartResource (Size=0xC8, Align=0x8)
struct FAvatarPartResource {
    bool bIsStatic; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0008(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0030(0x0028)
    ESkillItemAvatarAnimMode AnimMode; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
    TSoftClassPtr<UAnimInstance> AnimInstance; // 0x0060(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSequence; // 0x0088(0x0028)
    bool bLoopAnimation; // 0x00B0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00B1(0x0007)
    TArray<FSkillItemAvatarMaterialConfig> MaterialConfigs; // 0x00B8(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarDynamicPart (Size=0x120, Align=0x10)
struct FAvatarDynamicPart {
    FName PartTag; // 0x0000(0x0008)
    FName ParentPartTag; // 0x0008(0x0008)
    FName AttachSocketName; // 0x0010(0x0008)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    FTransform RelativeTransform; // 0x0020(0x0030)
    FAvatarPartResource Resource; // 0x0050(0x00C8)
    uint8_t Pad_01[0x8]; // 0x0118(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarEffectSetEntry (Size=0x40, Align=0x10)
struct FAvatarEffectSetEntry {
    FName FXKey; // 0x0000(0x0008)
    FName SocketName; // 0x0008(0x0008)
    FTransform RelativeTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/AvatarSystem.AvatarSubEffectEntry (Size=0x10, Align=0x8)
struct FAvatarSubEffectEntry {
    UFXResourceContainerComponent* FXComp; // 0x0000(0x0008)
    int32_t HandleIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarEffectSetOperateHandle (Size=0x10, Align=0x8)
struct FAvatarEffectSetOperateHandle {
    TArray<FAvatarSubEffectEntry> SubEffectEntries; // 0x0000(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarEffectSetRow (Size=0x28, Align=0x8)
struct FAvatarEffectSetRow : public FDescRowBase {
    FName EffectSetKey; // 0x0010(0x0008)
    TArray<FAvatarEffectSetEntry> SubEffects; // 0x0018(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarFXOperateHandle (Size=0x10, Align=0x8)
struct FAvatarFXOperateHandle {
    UFXResourceContainerComponent* FXComp; // 0x0000(0x0008)
    int32_t FXCompHandleIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarFloatEntry (Size=0x10, Align=0x8)
struct FAvatarFloatEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarFloat (Size=0x18, Align=0x8)
struct FAvatarFloat {
    float DefaultValue; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAvatarFloatEntry> Overrides; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarHUDOperateHandle (Size=0x8, Align=0x4)
struct FAvatarHUDOperateHandle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarIntEntry (Size=0x10, Align=0x8)
struct FAvatarIntEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    int32_t Value; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarInt (Size=0x18, Align=0x8)
struct FAvatarInt {
    int32_t DefaultValue; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAvatarIntEntry> Overrides; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarMaterialResourceRow (Size=0x48, Align=0x8)
struct FAvatarMaterialResourceRow : public FDescRowBase {
    FName ResourceKey; // 0x0010(0x0008)
    TArray<TSoftObjectPtr<UMaterialInterface>> Materials; // 0x0018(0x0010)
    TArray<TSoftObjectPtr<UMaterialInterface>> MaterialsMobile; // 0x0028(0x0010)
    int32_t PakSkillID; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    uint64_t PakAvatarID; // 0x0040(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarMontageOperateHandle (Size=0x18, Align=0x4)
struct FAvatarMontageOperateHandle {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/AvatarSystem.AvatarMontageOperatorPtr (Size=0x10, Align=0x8)
struct FAvatarMontageOperatorPtr {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarNameEntry (Size=0x10, Align=0x8)
struct FAvatarNameEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    FName Value; // 0x0008(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarName (Size=0x18, Align=0x8)
struct FAvatarName {
    FName DefaultValue; // 0x0000(0x0008)
    TArray<FAvatarNameEntry> Overrides; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarPrimaryPart (Size=0xD0, Align=0x8)
struct FAvatarPrimaryPart {
    FName PartTag; // 0x0000(0x0008)
    FAvatarPartResource Resource; // 0x0008(0x00C8)
};

// ScriptStruct /Script/AvatarSystem.AvatarResourceKeyData (Size=0x18, Align=0x8)
struct FAvatarResourceKeyData {
    FName OverrideKey; // 0x0000(0x0008)
    FString Description; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarResourceKeyOverrides (Size=0x50, Align=0x8)
struct FAvatarResourceKeyOverrides {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/AvatarSystem.AvatarResourceKeyRow (Size=0x338, Align=0x8)
struct FAvatarResourceKeyRow : public FDescRowBase {
    FName AvatarID; // 0x0010(0x0008)
    TMap<FName, FAvatarResourceKeyData> FXKeyOverrides; // 0x0018(0x0050)
    TMap<FName, FAvatarResourceKeyData> EffectSetKeyOverrides; // 0x0068(0x0050)
    TMap<FName, FAvatarResourceKeyData> HUDKeyOverrides; // 0x00B8(0x0050)
    TMap<FName, FAvatarResourceKeyData> ScreenEffectKeyOverrides; // 0x0108(0x0050)
    TMap<FName, FAvatarResourceKeyData> AudioKeyOverrides; // 0x0158(0x0050)
    TMap<FName, FAvatarResourceKeyData> AnimationKeyOverrides; // 0x01A8(0x0050)
    TMap<FName, FAvatarResourceKeyData> MeshKeyOverrides; // 0x01F8(0x0050)
    TMap<FName, FAvatarResourceKeyData> MaterialProgressKeyOverrides; // 0x0248(0x0050)
    TMap<FName, FAvatarResourceKeyData> DecalKeyOverrides; // 0x0298(0x0050)
    TMap<FName, FAvatarResourceKeyData> ClientBuffOverrides; // 0x02E8(0x0050)
};

// ScriptStruct /Script/AvatarSystem.AvatarRotatorEntry (Size=0x18, Align=0x8)
struct FAvatarRotatorEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    FRotator Value; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarRotator (Size=0x20, Align=0x8)
struct FAvatarRotator {
    FRotator DefaultValue; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FAvatarRotatorEntry> Overrides; // 0x0010(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarRuntimePart (Size=0x120, Align=0x10)
struct FAvatarRuntimePart {
    FAvatarPartResource Resource; // 0x0000(0x00C8)
    FName PartTag; // 0x00C8(0x0008)
    UMeshComponent* MeshComponent; // 0x00D0(0x0008)
    bool bPartVisible; // 0x00D8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00D9(0x0003)
    FName ParentPartTag; // 0x00DC(0x0008)
    FName AttachSocketName; // 0x00E4(0x0008)
    uint8_t Pad_01[0x4]; // 0x00EC(0x0004)
    FTransform RelativeTransform; // 0x00F0(0x0030)
};

// ScriptStruct /Script/AvatarSystem.AvatarScreenEffectOperateHandle (Size=0x8, Align=0x4)
struct FAvatarScreenEffectOperateHandle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarSkinPartResource (Size=0xC8, Align=0x8)
struct FAvatarSkinPartResource {
    bool bIsStatic; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0008(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0030(0x0028)
    ESkillItemAvatarAnimMode AnimMode; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
    TSoftClassPtr<UAnimInstance> AnimInstance; // 0x0060(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSequence; // 0x0088(0x0028)
    bool bLoopAnimation; // 0x00B0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00B1(0x0007)
    TArray<FSkillItemAvatarMaterialConfig> MaterialConfigs; // 0x00B8(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarSkinPrimaryPart (Size=0xD0, Align=0x8)
struct FAvatarSkinPrimaryPart {
    FName PartTag; // 0x0000(0x0008)
    FAvatarSkinPartResource Resource; // 0x0008(0x00C8)
};

// ScriptStruct /Script/AvatarSystem.AvatarSoftClassEntry (Size=0x30, Align=0x8)
struct FAvatarSoftClassEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    TSoftClassPtr<UObject> Value; // 0x0008(0x0028)
};

// ScriptStruct /Script/AvatarSystem.AvatarSoftClass (Size=0x38, Align=0x8)
struct FAvatarSoftClass {
    TSoftClassPtr<UObject> DefaultValue; // 0x0000(0x0028)
    TArray<FAvatarSoftClassEntry> Overrides; // 0x0028(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarSoftObjectEntry (Size=0x30, Align=0x8)
struct FAvatarSoftObjectEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    TSoftObjectPtr<UObject> Value; // 0x0008(0x0028)
};

// ScriptStruct /Script/AvatarSystem.AvatarSoftObject (Size=0x38, Align=0x8)
struct FAvatarSoftObject {
    TSoftObjectPtr<UObject> DefaultValue; // 0x0000(0x0028)
    TArray<FAvatarSoftObjectEntry> Overrides; // 0x0028(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarStaticMeshResourceRow (Size=0x78, Align=0x8)
struct FAvatarStaticMeshResourceRow : public FDescRowBase {
    FName ResourceKey; // 0x0010(0x0008)
    TSoftObjectPtr<UStaticMesh> StaticMesh; // 0x0018(0x0028)
    TSoftObjectPtr<UStaticMesh> StaticMeshMobile; // 0x0040(0x0028)
    int32_t PakSkillID; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    uint64_t PakAvatarID; // 0x0070(0x0008)
};

// ScriptStruct /Script/AvatarSystem.AvatarStringEntry (Size=0x18, Align=0x8)
struct FAvatarStringEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    FString Value; // 0x0008(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarString (Size=0x20, Align=0x8)
struct FAvatarString {
    FString DefaultValue; // 0x0000(0x0010)
    TArray<FAvatarStringEntry> Overrides; // 0x0010(0x0010)
};

// ScriptStruct /Script/AvatarSystem.AvatarVectorEntry (Size=0x18, Align=0x8)
struct FAvatarVectorEntry {
    int64_t AvatarID; // 0x0000(0x0008)
    FVector Value; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/AvatarSystem.AvatarVector (Size=0x20, Align=0x8)
struct FAvatarVector {
    FVector DefaultValue; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FAvatarVectorEntry> Overrides; // 0x0010(0x0010)
};

// ScriptStruct /Script/AvatarSystem.CharacterAvatarAnimationRow (Size=0x78, Align=0x8)
struct FCharacterAvatarAnimationRow : public FDescRowBase {
    FName AnimKey; // 0x0010(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> AnimPtr1P; // 0x0018(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimPtr3P; // 0x0040(0x0028)
    int32_t PakSkillID; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    uint64_t PakAvatarID; // 0x0070(0x0008)
};

// ScriptStruct /Script/AvatarSystem.CharacterExtraPartMontageRow (Size=0x78, Align=0x8)
struct FCharacterExtraPartMontageRow : public FDescRowBase {
    FName AnimKey; // 0x0010(0x0008)
    TSoftObjectPtr<UAnimMontage> AnimMontagePtr1P; // 0x0018(0x0028)
    TSoftObjectPtr<UAnimMontage> AnimMontagePtr3P; // 0x0040(0x0028)
    int32_t PakSkillID; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    uint64_t PakAvatarID; // 0x0070(0x0008)
};

// ScriptStruct /Script/AvatarSystem.MaterialProgressAssetRow (Size=0x50, Align=0x8)
struct FMaterialProgressAssetRow : public FDescRowBase {
    FName ProgressID; // 0x0010(0x0008)
    TSoftObjectPtr<UMaterialProgressDataAsset> ProgressAsset; // 0x0018(0x0028)
    EAvatarResourcePakMode PakMode; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    int32_t PakSkillID; // 0x0044(0x0004)
    uint64_t PakAvatarID; // 0x0048(0x0008)
};

// ScriptStruct /Script/AvatarSystem.MaterialProgressColorCurveConfig (Size=0x270, Align=0x8)
struct FMaterialProgressColorCurveConfig {
    FName ParameterName; // 0x0000(0x0008)
    FRuntimeCurveLinearColor Curve; // 0x0008(0x0268)
};

// ScriptStruct /Script/AvatarSystem.MaterialProgressCurveConfig (Size=0xA8, Align=0x8)
struct FMaterialProgressCurveConfig {
    FName ParameterName; // 0x0000(0x0008)
    FRuntimeFloatCurve Curve; // 0x0008(0x00A0)
};

// ScriptStruct /Script/AvatarSystem.SkillItemAvatarUtils (Size=0x1, Align=0x1)
struct FSkillItemAvatarUtils {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

} // namespace SDK
