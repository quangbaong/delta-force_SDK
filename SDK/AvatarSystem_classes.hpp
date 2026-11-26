#pragma once
// Package: /Script/AvatarSystem
#include "BasicTypes.hpp"
#include "AvatarSystem_structs.hpp"

namespace SDK {

class AActor;
class AGPCharacter;
class UActorComponent;
class UAnimInstance;
class UBlueprintFunctionLibrary;
class UDataTableSystemManagerBase;
class UDecalComponent;
class UMeshComponent;
class UObject;
class UPrimaryDataAsset;
class UPrimitiveComponent;
class USceneComponent;
class USkeletalMeshComponent;
struct FAvatarAnimationOperateHandle;
struct FAvatarAudioOperateHandle;
struct FAvatarBool;
struct FAvatarColor;
struct FAvatarDecalOperateHandle;
struct FAvatarDynamicPart;
struct FAvatarEffectSetOperateHandle;
struct FAvatarFXOperateHandle;
struct FAvatarFloat;
struct FAvatarHUDOperateHandle;
struct FAvatarInt;
struct FAvatarMontageOperateHandle;
struct FAvatarName;
struct FAvatarPrimaryPart;
struct FAvatarResourceKeyOverrides;
struct FAvatarRotator;
struct FAvatarRuntimePart;
struct FAvatarScreenEffectOperateHandle;
struct FAvatarSkinPrimaryPart;
struct FAvatarSoftClass;
struct FAvatarSoftObject;
struct FAvatarString;
struct FAvatarVector;
struct FLinearColor;
struct FMaterialProgressColorCurveConfig;
struct FMaterialProgressCurveConfig;
struct FRotator;
struct FTransform;
struct FVector;
enum class EFXResourceCompPriority : uint8_t;
enum class EGPAudioWaterPreset : uint8_t;
enum class EGameAkType : uint8_t;
enum class EMaterialProgressEvalSpace : uint8_t;

// Class /Script/AvatarSystem.AbilityAvatarAppearanceAssetBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x136BD038)
class UAbilityAvatarAppearanceAssetBase : public UPrimaryDataAsset {
public:
};

// Class /Script/AvatarSystem.AbilityAvatarBaseAppearanceAsset (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C45318)
class UAbilityAvatarBaseAppearanceAsset : public UAbilityAvatarAppearanceAssetBase {
public:
    FName AppearanceKey; // 0x0030(0x0008)
    TArray<FAvatarPrimaryPart> PrimaryParts; // 0x0038(0x0010)
};

// Class /Script/AvatarSystem.AbilityAvatarComponent (Size=0x228, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D550C)
class UAbilityAvatarComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    UAbilityAvatarBaseAppearanceAsset* BaseAppearanceAsset; // 0x0110(0x0008)
    bool bInitialVisible; // 0x0118(0x0001)
    uint8_t Pad_01[0x7]; // 0x0119(0x0007)
    AActor* AbilityActorOwner; // 0x0120(0x0008)
    AGPCharacter* CharacterOwner; // 0x0128(0x0008)
    bool bResourceReady; // 0x0130(0x0001)
    bool bIsInitialized; // 0x0131(0x0001)
    uint8_t Pad_02[0x6]; // 0x0132(0x0006)
    TArray<UAbilityAvatarFuncComponent*> RuntimeFuncComponents; // 0x0138(0x0010)
    uint8_t Pad_03[0x10]; // 0x0148(0x0010)
    UAbilityAvatarSkinAppearanceAsset* SkinAppearanceAsset; // 0x0158(0x0008)
    FName SkinAppearanceKey; // 0x0160(0x0008)
    TMap<FName, FAvatarRuntimePart> PrimaryParts; // 0x0168(0x0050)
    TMap<FName, FAvatarRuntimePart> DynamicParts; // 0x01B8(0x0050)
    uint8_t Pad_04[0x20]; // 0x0208(0x0020)

    UAbilityAvatarFuncComponent* FindFuncComponentByClass(TSubclassOf<UAbilityAvatarFuncComponent> FuncClass); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E8C2FC
    TArray<UMeshComponent*> GetAllMeshParts(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E8C33C
    UMeshComponent* GetMeshPart(FName MeshPartTag); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E8C37C
    UAnimInstance* GetPrimaryAnimInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8C3BC
    USkeletalMeshComponent* GetPrimarySkeletalMeshComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8C3FC
    bool IsPartVisible(FName PartTag); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12E8C43C
    bool IsResourceReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8C47C
    bool IsVisible(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8C4BC
    void SetAvatarCharacter(AGPCharacter* InAvatarCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E8C4FC
    void SetPartVisibility(FName PartTag, bool bNewVisibility); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E8C53C
    void SetVisibility(bool bNewVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8C57C
    void TryInitializeAvatar(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8C5BC
};

// Class /Script/AvatarSystem.AbilityAvatarFuncComponent (Size=0x110, Align=0x8, Flags=0x00B000A5, StaticClass=0xA74B2CC)
class UAbilityAvatarFuncComponent : public UActorComponent {
public:
    int64_t AvatarID; // 0x00F8(0x0008)
    FName AvatarAppearanceKey; // 0x0100(0x0008)
    bool bIsActivated; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
};

// Class /Script/AvatarSystem.AbilityAvatarSkinAppearanceAsset (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12C453CC)
class UAbilityAvatarSkinAppearanceAsset : public UAbilityAvatarAppearanceAssetBase {
public:
    TSoftObjectPtr<UAbilityAvatarBaseAppearanceAsset> BaseAppearance; // 0x0030(0x0028)
    TArray<FAvatarSkinPrimaryPart> PrimaryParts; // 0x0058(0x0010)
    TArray<FAvatarDynamicPart> DynamicParts; // 0x0068(0x0010)
    TArray<TSoftClassPtr<UAbilityAvatarFuncComponent>> FuncComponents; // 0x0078(0x0010)
};

// Class /Script/AvatarSystem.AvatarAbilityMeshResourceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C4569C)
class UAvatarAbilityMeshResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.AvatarAppearanceAssetManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C45480)
class UAvatarAppearanceAssetManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.AvatarEffectSetManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBFDDC)
class UAvatarEffectSetManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.AvatarMaterialResourceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBFD2C)
class UAvatarMaterialResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.AvatarOverridableValueLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F5FC)
class UAvatarOverridableValueLibrary : public UBlueprintFunctionLibrary {
public:

    bool GetAvatarBool(const FAvatarBool& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E8CABC
    FLinearColor GetAvatarColor(const FAvatarColor& Value, AGPCharacter* Character); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x12E8CAFC
    float GetAvatarFloat(const FAvatarFloat& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E8CB3C
    int32_t GetAvatarInt(const FAvatarInt& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E8CB7C
    FName GetAvatarName(const FAvatarName& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E8CBBC
    FRotator GetAvatarRotator(const FAvatarRotator& Value, AGPCharacter* Character); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x12E8CBFC
    TSoftClassPtr<UObject> GetAvatarSoftClass(const FAvatarSoftClass& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E8CC3C
    TSoftObjectPtr<UObject> GetAvatarSoftObject(const FAvatarSoftObject& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E8CC7C
    FString GetAvatarString(const FAvatarString& Value, AGPCharacter* Character); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x12E8CCBC
    FVector GetAvatarVector(const FAvatarVector& Value, AGPCharacter* Character); // Flags=0x14C22401, ParamsSize=0x38, Z_Construct=0x12E8CCFC
};

// Class /Script/AvatarSystem.AvatarStaticMeshResourceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBFC7C)
class UAvatarStaticMeshResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.AvatarSystem (Size=0x218, Align=0x8, Flags=0x001000A0, StaticClass=0x126FD468)
class UAvatarSystem : public UObject {
public:
    uint8_t Pad_00[0x100]; // 0x0028(0x0100)
    TMap<FName, UObject*> ResourceReferenceMap; // 0x0128(0x0050)
    TMap<uint64_t, FAvatarResourceKeyOverrides> CharacterAvatarKeyMap; // 0x0178(0x0050)
    TMap<uint64_t, FAvatarResourceKeyOverrides> SkillItemAvatarKeyMap; // 0x01C8(0x0050)

    FAvatarHUDOperateHandle AddCharacterAvatarHUDOrState(FName HUDKey, AGPCharacter* AvatarCharacter, UObject* WorldContextObject, UObject* HUDOwner, bool bForceRefreshHudState); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E8D1FC
    void AddCharacterAvatarMultiScreenEffect(FName ScreenEffectID, AGPCharacter* AvatarCharacter, AActor* SpawnActor, float Distance, bool bIsEnemy); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8D23C
    FAvatarScreenEffectOperateHandle AddCharacterAvatarScreenEffect(FName ScreenEffectID, AGPCharacter* AvatarCharacter, UObject* WorldContextObject); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8D27C
    FName GetCharacterAvatarClientBuffOverride(FName OriginKey, int64_t AvatarID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8D2BC
    FName GetCharacterAvatarKeyOverride(FName OriginKey, int64_t AvatarID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8D2FC
    UAvatarSystem* GetInstance(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E8D33C
    FName GetSkillItemAvatarKeyOverride(FName OriginKey, int64_t AvatarID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8D37C
    bool HasCharacterAvatarHUDOrState(FName HUDKey, AGPCharacter* AvatarCharacter, UObject* WorldContextObject); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8D3BC
    void InitializeAvatarAbilityMesh(FName MeshID, int64_t AvatarID, UMeshComponent* TargetMeshComponent, bool bInitialHide); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8D3FC
    FAvatarAudioOperateHandle PlayCharacterAvatar2DAudio(FName AudioID, AGPCharacter* AvatarCharacter, bool bNeedRefreshLifeTime, bool bNeedGetPosition, float SeekPercent); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E8D43C
    FAvatarAudioOperateHandle PlayCharacterAvatarActorAudio(FName AudioID, AGPCharacter* AvatarCharacter, AActor* TargetPlayer, bool bNeedRefreshLifeTime, float Duration, bool bNeedMakeNoise, bool bPreCutted, float AttenuationScalar, bool bNeedGetPosition, float SeekPercent); // Flags=0x04020401, ParamsSize=0x48, Z_Construct=0x12E8D47C
    FAvatarAnimationOperateHandle PlayCharacterAvatarAnimation(FName AnimID, AGPCharacter* AvatarCharacter, USkeletalMeshComponent* TargetMesh, bool bLoop); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E8D4BC
    FAvatarDecalOperateHandle PlayCharacterAvatarDecal(FName DecalKey, AGPCharacter* AvatarCharacter, const FTransform& PlayTransform, bool bUseObjectPool); // Flags=0x04C20401, ParamsSize=0x60, Z_Construct=0x12E8D4FC
    FAvatarEffectSetOperateHandle PlayCharacterAvatarEffectSet(FName EffectSetKey, AGPCharacter* AvatarCharacter, bool bIsIndependentFOV, const FTransform& BaseTransform, AActor* CreatorOwner, USceneComponent* Socket, bool bUseObjectPool, bool bIsHighFrequency, bool bEnableInstanceLimit, EFXResourceCompPriority Priority); // Flags=0x04C20401, ParamsSize=0x80, Z_Construct=0x12E8D53C
    FAvatarMontageOperateHandle PlayCharacterAvatarExtraPartMontage(FName AnimID, AGPCharacter* AvatarCharacter, FName ItemMeshName, float PlayRate, float StartingPosition, FName StartSectionName); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x12E8D57C
    FAvatarFXOperateHandle PlayCharacterAvatarFX(FName FXKey, AGPCharacter* AvatarCharacter, bool bIsIndependentFOV, const FTransform& PlayTransform, AActor* CreatorOwner, USceneComponent* Socket, FName SocketName, bool bUseObjectPool, bool bIsHighFrequency, bool bEnableInstanceLimit, EFXResourceCompPriority Priority); // Flags=0x04C20401, ParamsSize=0x80, Z_Construct=0x12E8D5BC
    FAvatarAudioOperateHandle PlayCharacterAvatarLocationAudio(FName AudioID, AGPCharacter* AvatarCharacter, FVector Location, FRotator Rotator, UObject* WorldContext, bool bNeedRefreshLifeTime, bool bActiveStopRequired, EGameAkType InGameAkType, bool bPreCutted, float AttenuationScalar, bool bCalcSimplifiedTranDiff, FVector LocationOffset, bool bCalcCompletedTranDiff, float RTPCValue, EGPAudioWaterPreset WaterPresetState, float SeekPercent); // Flags=0x04820401, ParamsSize=0x70, Z_Construct=0x12E8D5FC
    void PreloadCharacterAvatarAnimation(FName AnimID, AGPCharacter* AvatarCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8D63C
    void PreloadCharacterAvatarAudio(FName AudioID, AGPCharacter* AvatarCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8D67C
    void PreloadCharacterAvatarExtraPartMontage(FName AnimID, AGPCharacter* AvatarCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8D6BC
    void PreloadCharacterAvatarHUD(FName HUDKey, AGPCharacter* AvatarCharacter, UObject* WorldContextObject, float LifeSpan, bool bPreCreateUserWidget); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8D6FC
    void RebaseAvatarDecalLifeSpan(const FAvatarDecalOperateHandle& Handle, float NewRemainingDuration, float ElapsedDuration); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E8D73C
    void RefreshAvatarAudioLifeTime(const FAvatarAudioOperateHandle& Handle); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E8D77C
    void RemoveAvatarHUDOrState(const FAvatarHUDOperateHandle& Handle, UObject* WorldContextObject, bool bReleasePanel, bool bForceRefreshHudState); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E8D7BC
    void RemoveAvatarScreenEffect(const FAvatarScreenEffectOperateHandle& Handle, UObject* WorldContextObject); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E8D7FC
    void RemoveCharacterAvatarMultiScreenEffect(FName ScreenEffectID, AGPCharacter* AvatarCharacter, AActor* SpawnActor); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8D83C
    void StopAvatarAnimation(const FAvatarAnimationOperateHandle& Handle); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E8D87C
    void StopAvatarAudio(const FAvatarAudioOperateHandle& Handle, int32_t TransitionMS); // Flags=0x04420401, ParamsSize=0x1C, Z_Construct=0x12E8D8BC
    void StopAvatarDecal(const FAvatarDecalOperateHandle& Handle, bool bAllowFadeOut); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x12E8D8FC
    void StopAvatarEffectSet(FAvatarEffectSetOperateHandle& Handle); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E8D93C
    void StopAvatarExtraPartMontage(const FAvatarMontageOperateHandle& Handle, float BlendOutTime, FName StopSection); // Flags=0x04420401, ParamsSize=0x24, Z_Construct=0x12E8D97C
    void StopAvatarFX(const FAvatarFXOperateHandle& Handle, bool bDoFadeOutCheck); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E8D9BC
    void SwitchAvatarExtraPartMontageSection(const FAvatarMontageOperateHandle& Handle, FName SectionName, bool bLoop); // Flags=0x04420401, ParamsSize=0x24, Z_Construct=0x12E8D9FC
    void TransientPlayCharacterAvatar2DAudio(FName AudioID, AGPCharacter* AvatarCharacter, bool bNeedGetPosition, float SeekPercent); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8DA3C
    void TransientPlayCharacterAvatarActorAudio(FName AudioID, AGPCharacter* AvatarCharacter, AActor* TargetPlayer, float Duration, bool bNeedMakeNoise, bool bPreCutted, float AttenuationScalar, bool bNeedGetPosition, float SeekPercent); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E8DA7C
    void TransientPlayCharacterAvatarLocationAudio(FName AudioID, AGPCharacter* AvatarCharacter, FVector Location, FRotator Rotator, UObject* WorldContext, bool bActiveStopRequired, EGameAkType InGameAkType, bool bPreCutted, float AttenuationScalar, bool bCalcSimplifiedTranDiff, FVector LocationOffset, bool bCalcCompletedTranDiff, float RTPCValue, EGPAudioWaterPreset WaterPresetState, float SeekPercent); // Flags=0x04820401, ParamsSize=0x58, Z_Construct=0x12E8DABC
    void UnloadCharacterAvatarHUD(FName HUDKey, AGPCharacter* AvatarCharacter, UObject* WorldContextObject); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E8DAFC
    void UpdateAvatarFXColorParam(const FAvatarFXOperateHandle& Handle, FName ParameterName, FLinearColor Value); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12E8DB3C
    void UpdateAvatarFXScalarParam(const FAvatarFXOperateHandle& Handle, FName ParameterName, float Value); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E8DB7C
    void UpdateAvatarFXVectorParam(const FAvatarFXOperateHandle& Handle, FName ParameterName, FVector Value); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12E8DBBC
    void UpdateCharacterAvatarMultiScreenEffectDistance(FName ScreenEffectID, AGPCharacter* AvatarCharacter, AActor* SpawnActor, float Distance); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8DBFC
    void UpdateCharacterAvatarMultiScreenEffectLinearColorParam(FName ScreenEffectID, AGPCharacter* AvatarCharacter, AActor* SpawnActor, FName ParameterName, FLinearColor Value); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x12E8DC3C
    void UpdateCharacterAvatarMultiScreenEffectScalarParam(FName ScreenEffectID, AGPCharacter* AvatarCharacter, AActor* SpawnActor, FName ParameterName, float Value); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E8DC7C
};

// Class /Script/AvatarSystem.CharacterAvatarAnimationManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C455E8)
class UCharacterAvatarAnimationManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.CharacterExtraPartMontageManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C45534)
class UCharacterExtraPartMontageManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.MaterialProgressAssetManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C45804)
class UMaterialProgressAssetManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/AvatarSystem.MaterialProgressDataAsset (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12C45750)
class UMaterialProgressDataAsset : public UPrimaryDataAsset {
public:
    EMaterialProgressEvalSpace EvalSpace; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float DefaultInput; // 0x0034(0x0004)
    TArray<FMaterialProgressCurveConfig> CurveConfigs; // 0x0038(0x0010)
    TArray<FMaterialProgressColorCurveConfig> ColorCurveConfigs; // 0x0048(0x0010)
};

// Class /Script/AvatarSystem.MaterialProgressDriver (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x1280BA7C)
class UMaterialProgressDriver : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UMaterialProgressDataAsset* Asset; // 0x0030(0x0008)
    uint8_t Pad_01[0x30]; // 0x0038(0x0030)

    UMaterialProgressDriver* CreateDriverForDecal(UObject* WorldContextObject, UDecalComponent* InDecalComponent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8DE3C
    UMaterialProgressDriver* CreateDriverForPrimitive(UObject* WorldContextObject, UPrimitiveComponent* InPrimitiveComponent, int32_t SlotIndex); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8DE7C
    UMaterialProgressDriver* CreateDriverForPrimitiveByName(UObject* WorldContextObject, UMeshComponent* InMeshComponent, FName SlotName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8DEBC
    UMaterialProgressDataAsset* GetAsset(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E8DEFC
    bool IsRunningProgress(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8DF3C
    void JumpToEnd(float Duration); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0xA759590
    bool LoadResource(FName ProgressID); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E8DF7C
    void ReapplyToMID(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8DFBC
    void ResetToDefault(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8DFFC
    void SetSampleInput(float Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8E03C
    void StartProgress(float Duration, bool bLoop, float TickInterval); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E8E07C
    void StopProgress(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8E0BC
};

} // namespace SDK
