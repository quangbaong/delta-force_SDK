#pragma once
// Package: /Script/DestructionCombustibleRuntime
#include "BasicTypes.hpp"
#include "DestructionCombustibleRuntime_structs.hpp"

namespace SDK {

class AActor;
class ALevelSubsystem;
class UActorComponent;
class UCurveFloat;
class UDataTableSystemManagerBase;
class UFXResourceContainerComponent;
class UInterface;
class UObject;
class USceneComponent;
class UStaticMeshComponent;
class UWorldSubsystem;
struct FBurnStageThreshold;
struct FCombustibleSurfaceVFXConfig;
struct FGroundFireSamplePoint;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EBurnStage : uint8_t;
enum class ECombustibleState : uint8_t;
enum class EDamageRangeShapeType : uint8_t;

// Class /Script/DestructionCombustibleRuntime.CombustibleComponent (Size=0x430, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D0F04)
class UCombustibleComponent : public UActorComponent {
public:
    uint8_t Pad_00[0xD0]; // 0x00F8(0x00D0)
    bool bEnableCombustible; // 0x01C8(0x0001)
    bool bOverrideBurnParams; // 0x01C9(0x0001)
    bool bOverrideCharacterDamageParams; // 0x01CA(0x0001)
    bool bOverrideVFXParams; // 0x01CB(0x0001)
    bool bOverrideGroundFireParams; // 0x01CC(0x0001)
    bool bOverrideScorchParams; // 0x01CD(0x0001)
    bool bOverrideDamageRangeParams; // 0x01CE(0x0001)
    uint8_t Pad_01[0x1]; // 0x01CF(0x0001)
    float SpreadCost; // 0x01D0(0x0004)
    float MaxFireResistance; // 0x01D4(0x0004)
    float BurnDamageInterval; // 0x01D8(0x0004)
    int32_t BurnAttackerID; // 0x01DC(0x0004)
    int32_t BurnCharacterDamageAttackerID; // 0x01E0(0x0004)
    float BurnCharacterDamageInterval; // 0x01E4(0x0004)
    EDamageRangeShapeType DamageRangeShapeType; // 0x01E8(0x0001)
    uint8_t Pad_02[0x3]; // 0x01E9(0x0003)
    FVector2D DamageAreaHalfSize; // 0x01EC(0x0008)
    float DamageAreaRadius; // 0x01F4(0x0004)
    float DamageAreaHeight; // 0x01F8(0x0004)
    FVector2D DamageAreaCenterOffset; // 0x01FC(0x0008)
    uint8_t Pad_03[0x4]; // 0x0204(0x0004)
    TArray<FBurnStageThreshold> BurnStageThresholds; // 0x0208(0x0010)
    FName IgnitedEffectId; // 0x0218(0x0008)
    float IgnitedEffectFadeOutTime; // 0x0220(0x0004)
    FName BurningEffectId; // 0x0224(0x0008)
    float BurningEffectFadeOutTime; // 0x022C(0x0004)
    FName BurnedOutEffectId; // 0x0230(0x0008)
    float BurnedOutEffectFadeOutTime; // 0x0238(0x0004)
    FName ExtinguishEffectId; // 0x023C(0x0008)
    float ExtinguishEffectFadeOutTime; // 0x0244(0x0004)
    float ExtinguishEffectAutoStopTime; // 0x0248(0x0004)
    uint8_t Pad_04[0x4]; // 0x024C(0x0004)
    TMap<EBurnStage, FName> BurnStageEffectIds; // 0x0250(0x0050)
    FCombustibleSurfaceVFXConfig SurfaceVFXConfig; // 0x02A0(0x001C)
    uint8_t VFXPriority; // 0x02BC(0x0001)
    bool bUseCustomVertexVFXStaticMesh; // 0x02BD(0x0001)
    bool bEnableScorchCustomData; // 0x02BE(0x0001)
    uint8_t Pad_05[0x1]; // 0x02BF(0x0001)
    int32_t ScorchCustomDataIndex; // 0x02C0(0x0004)
    uint8_t Pad_06[0x4]; // 0x02C4(0x0004)
    UCurveFloat* FlameScaleCurve; // 0x02C8(0x0008)
    FName FlameColorParamName; // 0x02D0(0x0008)
    FName FlameIntensityParamName; // 0x02D8(0x0008)
    UCurveFloat* FlameIntensityCurve; // 0x02E0(0x0008)
    float VFXMaxVisibleDistance; // 0x02E8(0x0004)
    bool bEnableGroundFireEffect; // 0x02EC(0x0001)
    bool bNoSpreadResourceCost; // 0x02ED(0x0001)
    uint8_t Pad_07[0x2]; // 0x02EE(0x0002)
    FName GroundFireEffectId; // 0x02F0(0x0008)
    float GroundFireEffectFadeOutTime; // 0x02F8(0x0004)
    FName GroundFireEffectId_Water; // 0x02FC(0x0008)
    float GroundFireEffectFadeOutTime_Water; // 0x0304(0x0004)
    FName GroundFireFullEffectId; // 0x0308(0x0008)
    float GroundFireFullEffectFadeOutTime; // 0x0310(0x0004)
    FName GroundFireFullEffectId_Water; // 0x0314(0x0008)
    float GroundFireFullEffectFadeOutTime_Water; // 0x031C(0x0004)
    bool bUseRandomGroundFireEffect; // 0x0320(0x0001)
    uint8_t Pad_08[0x7]; // 0x0321(0x0007)
    TArray<FName> RandomGroundFireEffects; // 0x0328(0x0010)
    TArray<FName> RandomGroundFireEffects_Water; // 0x0338(0x0010)
    float GroundFireSampleSpacing; // 0x0348(0x0004)
    float GroundFireTraceHeightUp; // 0x034C(0x0004)
    float GroundFireTraceHeightDown; // 0x0350(0x0004)
    float GroundFireFullPSMinRate; // 0x0354(0x0004)
    float GroundFireFullEffectMaxRadius; // 0x0358(0x0004)
    float GroundFireFullEffectMaxHeightOffset; // 0x035C(0x0004)
    float GroundFireFullEffectMaxAngleOffset; // 0x0360(0x0004)
    int32_t GroundFireMaxCreatePerFrame; // 0x0364(0x0004)
    float GroundFireOverlapIgnoreRate; // 0x0368(0x0004)
    bool bUsePrecomputedSamples; // 0x036C(0x0001)
    uint8_t Pad_09[0x3]; // 0x036D(0x0003)
    TArray<FGroundFireSamplePoint> PrecomputedGroundFireSamples; // 0x0370(0x0010)
    float GroundFireCellSurfaceMaxAngle; // 0x0380(0x0004)
    float GroundFireCellDamageMaxHeight; // 0x0384(0x0004)
    float GroundFireCellDamageHeightOffset; // 0x0388(0x0004)
    float GroundFireCellTopCheckOffset; // 0x038C(0x0004)
    FMulticastInlineDelegate OnCombustibleStateChanged; // 0x0390(0x0010)
    FMulticastInlineDelegate OnBurnStageChangedDelegate; // 0x03A0(0x0010)
    bool bHasBurnedOut; // 0x03B0(0x0001)
    ECombustibleState CombustibleState; // 0x03B1(0x0001)
    uint8_t Pad_0A[0x5E]; // 0x03B2(0x005E)
    UFXResourceContainerComponent* ActiveStageEffect; // 0x0410(0x0008)
    uint8_t Pad_0B[0x18]; // 0x0418(0x0018)

    FTransform BuildSurfaceVFXTransform(USceneComponent* AttachComponent); // Flags=0x40840401, ParamsSize=0x40, Z_Construct=0x12E37CFC
    bool CanBeIgnited(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E37D3C
    void ClearActiveStageEffectReference(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E37D7C
    void Extinguish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E37DBC
    void FinalizeDestructedVFX(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E37DFC
    int32_t GetBurnAttackerID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37E3C
    int32_t GetBurnCharacterDamageAttackerID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37E7C
    float GetBurnCharacterDamageInterval(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37EBC
    float GetBurnDamageInterval(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37EFC
    float GetBurnProgress(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3803C
    FName GetBurnStageEffectId(EBurnStage BurnStage); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12E3807C
    float GetBurnedOutEffectFadeOutTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37F3C
    FName GetBurnedOutEffectId(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E37F7C
    float GetBurningEffectFadeOutTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E37FBC
    FName GetBurningEffectId(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E37FFC
    ECombustibleState GetCombustibleState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E380BC
    FVector2D GetDamageAreaCenterOffset(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E380FC
    FVector GetDamageQueryCenter(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12E3813C
    EDamageRangeShapeType GetDamageRangeShapeType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3817C
    float GetExtinguishEffectAutoStopTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E381BC
    float GetExtinguishEffectFadeOutTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E381FC
    FName GetExtinguishEffectId(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E3823C
    float GetIgnitedEffectFadeOutTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3827C
    FName GetIgnitedEffectId(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E382BC
    float GetMaxFireResistance(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E382FC
    UStaticMeshComponent* GetOwnerStaticMeshComponentForVFX(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12E3833C
    int32_t GetScorchCustomDataIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3837C
    float GetScorchFactor(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E383BC
    float GetSpreadCost(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E383FC
    FCombustibleSurfaceVFXConfig GetSurfaceVFXConfig(); // Flags=0x54020401, ParamsSize=0x1C, Z_Construct=0x12E3843C
    bool IsCombustibleEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3847C
    bool IsGroundFireEffectEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E384BC
    bool IsScorchCustomDataEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E384FC
    void MulticastGroundFireCellExtinguished(int32_t CellIndex); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12E3853C
    void OnBurnProgressUpdateVFX(float BurnProgress); // Flags=0x08080C00, ParamsSize=0x4, Z_Construct=0x12E385FC
    void OnBurnStageChangedVFX(EBurnStage NewStage); // Flags=0x08080C00, ParamsSize=0x1, Z_Construct=0x12E3863C
    void OnBurnedOutVFX(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E3857C
    void OnBurningVFX(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E385BC
    void OnExtinguishVFX(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E3867C
    void OnIgnitedVFX(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E386BC
    UFXResourceContainerComponent* PlayEffectByName(const FName& EffectId, UStaticMeshComponent* StaticMeshLocationComponent); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x12E386FC
    void RegisterWithDamageSubsystemIfEnabled(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3873C
    bool ShouldUseCustomVertexVFXStaticMesh(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3877C
    void StopActiveEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E387BC
    void SwitchCombustibleStageVFX(const FName& EffectId, float AutoStopTime, float FadeOutTime); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x12E387FC
    void TickBurnDamage(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3883C
    void TickIgnition(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3887C
    void TickScorchSimulation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E388BC
};

// Class /Script/DestructionCombustibleRuntime.CombustibleDamageSubsystem (Size=0x3D8, Align=0x8, Flags=0x001000A0, StaticClass=0x1284ADF0)
class UCombustibleDamageSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x3A8]; // 0x0030(0x03A8)

    void CheckAndCleanGroundFireComponents(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3897C
    void ClearPendingClientExtinguishedCells(UCombustibleComponent* InComp); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E389BC
    void ClearPendingSpreadTargets(int32_t ProcessHandle); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E389FC
    float GetDamageDetectionTimerInterval(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12E38A3C
    void RefreshDamageDetectionTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E38A7C
    void TickDamageDetection(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E38ABC
    void TickGroundFireCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E38AFC
    void TickSpread(int32_t ProcessHandle); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E38B3C
    void TryRecoverOverlappedEffectsByGlobalIncendiaryChange(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E38B7C
};

// Class /Script/DestructionCombustibleRuntime.CombustibleDecalLevelSystem (Size=0x3C8, Align=0x8, Flags=0x008000A4, StaticClass=0x127536B4)
class ACombustibleDecalLevelSystem : public ALevelSubsystem {
public:
    float RadiusOffset; // 0x0370(0x0004)
    float FadeInTime; // 0x0374(0x0004)
    TArray<AActor*> CombustibleDecals; // 0x0378(0x0010)
    TArray<FVector> DecalPosition; // 0x0388(0x0010)
    TArray<float> DecalRadius; // 0x0398(0x0010)
    TArray<bool> BurnState; // 0x03A8(0x0010)
    uint8_t Pad_00[0x10]; // 0x03B8(0x0010)

    void BurnPoint(FVector Point, float Radius, AActor* From); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12E38BBC
    void ClientShowDecals(int32_t Index, bool bState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E38BFC
    ACombustibleDecalLevelSystem* Get(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E38C3C
    void OnRep_BurnState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E38C7C
};

// Class /Script/DestructionCombustibleRuntime.CombustibleMapConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3DDAC)
class UCombustibleMapConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DestructionCombustibleRuntime.CombustibleTargetProviderInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C96C04)
class UCombustibleTargetProviderInterface : public UInterface {
public:
};

// Class /Script/DestructionCombustibleRuntime.FireSpreadSourceComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x12941F18)
class UFireSpreadSourceComponent : public UActorComponent {
public:
    float InitialSpreadValue; // 0x00F8(0x0004)
    float MaxSpreadRange; // 0x00FC(0x0004)
    float SpreadInterval; // 0x0100(0x0004)
    float FireResistanceDrain; // 0x0104(0x0004)
    float FireResistanceDrainInterval; // 0x0108(0x0004)
    int32_t MaxTargetsPerTick; // 0x010C(0x0004)
    bool bEnableFireSpread; // 0x0110(0x0001)
    bool bCheckWallOcclusion; // 0x0111(0x0001)
    uint8_t Pad_00[0xE]; // 0x0112(0x000E)

    void ActivateSpread(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E38DBC
    void ClearPendingSpreadTargets(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E38DFC
    void DeactivateSpread(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E38E3C
    void Extinguish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E38E7C
    float GetFireResistanceDrain(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E38EBC
    float GetSpreadValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E38EFC
    void IgniteCombustible(UCombustibleComponent* Combustible); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E38F3C
    void IgniteCombustiblesInRange(const FVector& Center, float Range); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E38F7C
    bool IsSpreadActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E38FBC
};

} // namespace SDK
