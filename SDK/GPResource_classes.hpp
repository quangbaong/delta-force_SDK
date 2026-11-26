#pragma once
// Package: /Script/GPResource
#include "BasicTypes.hpp"
#include "GPResource_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class UDataTableSystemManagerBase;
class UGameInstanceSubsystem;
class UObject;
class UParticleSystem;
class UParticleSystemComponent;
class USceneComponent;
class UStaticMesh;
class UWorld;
struct FResourceAudioRow;
struct FResourceFXRow;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
enum class EFXResourceCompPriority : uint8_t;
enum class ERendererStencilMask : uint8_t;

// Class /Script/GPResource.ClassesResourceAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C52824)
class UClassesResourceAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.FXComponentManager (Size=0x1C8, Align=0x8, Flags=0x009000A0, StaticClass=0x12723A88)
class UFXComponentManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x148]; // 0x0030(0x0148)
    TArray<UFXResourceContainerComponent*> CacheResourceComponents; // 0x0178(0x0010)
    uint8_t Pad_01[0x18]; // 0x0188(0x0018)
    TArray<UFXResourceContainerComponent*> CachePendingManagerRemoveComponents; // 0x01A0(0x0010)
    uint8_t Pad_02[0x18]; // 0x01B0(0x0018)

    UFXComponentManager* Get(UWorld* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F291FC
};

// Class /Script/GPResource.FXResourceContainerComponent (Size=0xEE0, Align=0x10, Flags=0x00B010A4, StaticClass=0xC82B608)
// Interfaces: ObjectPoolableInterface(+0x830)
class UFXResourceContainerComponent : public UParticleSystemComponent {
public:
    uint8_t Pad_00[0xA]; // 0x0830(0x000A)
    bool bAutoActive; // 0x083A(0x0001)
    uint8_t Pad_01[0x1]; // 0x083B(0x0001)
    FName FXResourceId; // 0x083C(0x0008)
    bool bAudioAutoPlayOnLoaded; // 0x0844(0x0001)
    uint8_t Pad_02[0x5F]; // 0x0845(0x005F)
    FName EffectResourceId; // 0x08A4(0x0008)
    uint8_t Pad_03[0x4]; // 0x08AC(0x0004)
    FResourceFXRow ResourceFX; // 0x08B0(0x02D0)
    FResourceAudioRow ResourceAudioFX; // 0x0B80(0x0238)
    TSet<UObject*> CacheObjects; // 0x0DB8(0x0050)
    uint8_t Pad_04[0x10]; // 0x0E08(0x0010)
    FVector HitEffectStartLocation; // 0x0E18(0x000C)
    bool bHasHitEffectStartLocation; // 0x0E24(0x0001)
    uint8_t Pad_05[0x3]; // 0x0E25(0x0003)
    int32_t RecordTranslucencySortOrder; // 0x0E28(0x0004)
    uint8_t Pad_06[0x14]; // 0x0E2C(0x0014)
    bool bIsSetStencilOutside; // 0x0E40(0x0001)
    uint8_t Pad_07[0x2F]; // 0x0E41(0x002F)
    UStaticMesh* StaticMeshLocationSource; // 0x0E70(0x0008)
    TSet<UObject*> CacheAudioObjects; // 0x0E78(0x0050)
    float RTPCValue_Character; // 0x0EC8(0x0004)
    uint8_t Pad_08[0x14]; // 0x0ECC(0x0014)

    UFXResourceContainerComponent* AcquireFromPool(UObject* WorldContext, FName FxName, uint8_t inFxQualityOverride); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F2923C
    void ActivatePSC(bool bFlagAsJustAttached, bool bEnableDelayPlay); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F2927C
    void ApplyStaticMeshLocationSourceToEmitterInstances(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F292BC
    void BP_Activate(bool bReset); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F292FC
    void BP_Deactivate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2933C
    void ClearOutsideSetFXStencil(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2937C
    void ClearStaticMeshLocationSource(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F293BC
    bool DeactivateEffect(UFXResourceContainerComponent* TargetEffect, int32_t TargetEffectHandle); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F293FC
    void DeactivatePSC(bool bDoFadeOutCheck, int32_t TargetEffectHandle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2943C
    void DelayDeactivatePSC(float DelayTime, int32_t TargetEffectHandle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2947C
    int32_t GetHandleIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F294BC
    bool IsHandleIndexValid(const int32_t CheckHandleIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F294FC
    void KillTargetEmitter(FName EmiterName); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F2953C
    void OnPSLoaded(const FSoftObjectPath& ResourcePaths); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F2957C
    void OnRecycleReset(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F295BC
    UFXResourceContainerComponent* PlayEffect(UObject* WorldContext, const FName& EffectId, const FTransform& PlayTransform, AActor* CreatorOwner, bool bUseObjectPool, USceneComponent* Socket, FName InSocketName, bool bIsHighFrequency, EFXResourceCompPriority Priority, bool bEnableInstanceLimit, ACharacter* InCharacterToBlame, float RTPCValue, bool bSkipAudio, UStaticMesh* InStaticMeshLocationSource); // Flags=0x04C22401, ParamsSize=0x90, Z_Construct=0x12F295FC
    bool PlayResourceSoundOnly(const FName& ResourceFXId, bool bInAutoActive); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12F2963C
    void ProcessTranslucencySortInPlay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F2967C
    void ProcessTranslucencySortInRecover(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F296BC
    void SetFXStencilOutside(int32_t Value, ERendererStencilMask StencilMask); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F296FC
    bool SetResourceFX(const FName& ResourceFXId, bool bInAutoActive); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12F2973C
    void SetSkipAudio(bool bInSkipAudio); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2977C
    void SetStaticMeshLocationSource(UStaticMesh* InStaticMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F297BC
};

// Class /Script/GPResource.ResourceAnimManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC85A4)
class UResourceAnimManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C52770)
class UResourceAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceCommercializationManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C5298C)
class UResourceCommercializationManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceCraterManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C52AF4)
class UResourceCraterManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceCraterSizeManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC8704)
class UResourceCraterSizeManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceDecalManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C528D8)
class UResourceDecalManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceEmoteCommercializationManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C52A40)
class UResourceEmoteCommercializationManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPResource.ResourceFXManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C526BC)
class UResourceFXManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TMap<FName, UParticleSystem*> FXSPCache; // 0x0040(0x0050)
};

// Class /Script/GPResource.ResourceLightManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC8654)
class UResourceLightManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

} // namespace SDK
