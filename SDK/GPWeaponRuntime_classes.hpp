#pragma once
// Package: /Script/GPWeaponRuntime
#include "BasicTypes.hpp"
#include "GPWeaponRuntime_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class ALevelSubsystem;
class APawn;
class APlayerCameraManager;
class APlayerController;
class UAbilitySystemComponent;
class UAbilityTask;
class UActorComponent;
class UAnimInstance;
class UAnimMontage;
class UAnimNotify;
class UAnimSequence;
class UBlueprintFunctionLibrary;
class UCapsuleComponent;
class UCurveFloat;
class UGPAbilityBase;
class UGPAttributeSetBase;
class UGPFSMBase;
class UGPFSMStateBase;
class UGPWeaponBlackboard;
class UGameplayAbility;
class UGameplayEffect;
class UGameplayEffectExecutionCalculation;
class UInterface;
class UMeshComponent;
class UObject;
class UPhysicalMaterial;
class UPhysicsAsset;
class UPrimitiveComponent;
class UProjectileMovementComponent;
class URotatingMovementComponent;
class USceneComponent;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UTexture;
class UWorldSubsystem;
struct FBoxSphereBounds;
struct FBulletHitInfo;
struct FBulletInfo;
struct FBulletModeConfig;
struct FFireSocketInfo;
struct FGPPhysicalSurfaceAtlasInfo;
struct FGPPhysicalSurfaceGroupInfo;
struct FGPProjectileInfo;
struct FGPVariableDamageShotSnapshot;
struct FGPWeaponBitTag;
struct FGPWeaponBulletOnHitParams;
struct FGPWeaponBulletThrowableProjectileInfo;
struct FGPWeaponDamageBodyPartInfo;
struct FGPWeaponEventRepInfo;
struct FGPWeaponEventRepInfoFastArray;
struct FGPWeaponFireModeInfo;
struct FGPWeaponFireModeSlot;
struct FGPWeaponHitImpactRepInfo;
struct FGPWeaponMeleeComboData;
struct FGPWeaponMesh;
struct FGPWeaponPenetrationModifier;
struct FGPWeaponRepDataArray;
struct FGPWeaponRepInfoPair;
struct FGPWeaponRepInfoPairFastArray;
struct FGameplayAttribute;
struct FGameplayAttributeData;
struct FGameplayTagContainer;
struct FHitResult;
struct FLinearColor;
struct FProjectileConfig;
struct FProjectileEvent;
struct FProjectilePoolState;
struct FProjectileRuntimeContext;
struct FProjectileTimeProxy;
struct FProjectileTrajectory;
struct FProjectileTrajectoryItem;
struct FRepBulletInfoArray;
struct FRepProjectileEvent;
struct FRepProjectileTrajectory;
struct FRepProjectileTrajectoryItem;
struct FRepRPGExplosionInfo;
struct FRepWeaponStateTimeLine;
struct FRotator;
struct FSlotActiveWeaponInfo;
struct FSoftObjectPath;
struct FStateFrame;
struct FStickyInfo;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FWeaponBulletBaseInitParam;
struct FWeaponBulletProjectileInitParam;
struct FWeaponBulletRuntimeContext;
struct FWeaponEventData_TimeOut;
struct FWeaponFireMulticastInfo;
struct FWeaponFireRepInfo;
struct FWeaponFrameNumber;
struct FWeaponIdentity;
struct FWeaponPendantOption;
struct FWeaponSocketInfo;
struct FWeaponSocketItem;
struct FWorldActorPool;
enum class EActorPoolMethod : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EDrawDebugTrace : uint8_t;
enum class EGPComponentSpawnCondition : uint8_t;
enum class EGPThrowableWeaponTypeForADS : uint8_t;
enum class EGPWeaponAppearanceAttachType : uint8_t;
enum class EGPWeaponAttachBackConflict : uint8_t;
enum class EGPWeaponAttachBackSocket : uint8_t;
enum class EGPWeaponFireSocketMode : uint8_t;
enum class EGPWeaponFiringMode : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class EGPWeaponMode : uint8_t;
enum class EGPWeaponStateEvent : uint8_t;
enum class EGPWeaponStateType : uint8_t;
enum class EObjectTypeQuery : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EProjectileMedium : uint8_t;
enum class EProjectileTrajectoryFlag : uint8_t;
enum class ERenderMatrixMode : uint8_t;
enum class EStateDepFrameCheckMode : uint8_t;
enum class ESwitchWeaponContext : uint8_t;
enum class ETraceTypeQuery : uint8_t;
enum class EWeaponMeshHideReason : uint8_t;
enum class EWeaponOverrideUseAttachParentBound : uint8_t;
enum class EWeaponRepCondition : uint8_t;
enum class EWeaponSwitchType : uint8_t;
enum class EWeaponThrowableEffectType : uint8_t;
enum class EWeaponThrowableExplosionType : uint8_t;
enum class EWeaponThrowableUnderWaterExplosionType : uint8_t;

// Class /Script/GPWeaponRuntime.ADSDetectedInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C98418)
class UADSDetectedInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.AbilityTask_WaitDelayWhileAbilityActive (Size=0x98, Align=0x8, Flags=0x009000A4, StaticClass=0x12755310)
class UAbilityTask_WaitDelayWhileAbilityActive : public UAbilityTask {
public:
    FMulticastInlineDelegate OnFinish; // 0x0078(0x0010)
    uint8_t Pad_00[0x10]; // 0x0088(0x0010)

    UAbilityTask_WaitDelayWhileAbilityActive* WaitDelayWhileAbilityActive(UGameplayAbility* OwningAbility, float Time); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6073C
};

// Class /Script/GPWeaponRuntime.ActorPoolInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D3AE4)
class UActorPoolInterface : public UInterface {
public:

    EActorPoolMethod GetActorPoolMethod(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E607FC
    int32_t GetMaxPoolSize(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6083C
    float GetReusedCD(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6087C
    void OnReclaim(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E608BC
    void OnUsed(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E608FC
    void PreReleaseToPool(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6093C
    void ReleaseToPool(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6097C
    void SetActorPoolMethod(EActorPoolMethod val); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E609BC
};

// Class /Script/GPWeaponRuntime.BowFireModeProxy (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x1281BD04)
class UBowFireModeProxy : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
    UGPWeaponFSMStateFiring_Bow* StateFiring; // 0x0078(0x0008)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)
};

// Class /Script/GPWeaponRuntime.ChargeFireModeProxy (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x1281BDB4)
class UChargeFireModeProxy : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
    UGPWeaponFSMStateFiring_ChargeGun* StateFiring; // 0x0078(0x0008)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)
};

// Class /Script/GPWeaponRuntime.ConeTrace (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284CAEC)
class UConeTrace : public UBlueprintFunctionLibrary {
public:

    bool ConeTraceMulti(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0x80, Z_Construct=0x12E60A3C
    bool ConeTraceMultiByProfile(UObject* WorldContextObject, const FVector Start, const FVector End, float Radius, FName ProfileName, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0x88, Z_Construct=0x12E60A7C
    bool ConeTraceSingle(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0xF0, Z_Construct=0x12E60ABC
    bool ConeTraceSingleByProfile(UObject* WorldContextObject, const FVector Start, const FVector End, float Radius, FName ProfileName, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0xF8, Z_Construct=0x12E60AFC
    bool ConeTraceSingleForObjects(UObject* WorldContextObject, const FVector Start, const FVector End, float Radius, const TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0x108, Z_Construct=0x12E60B3C
    bool SphereTraceMultiForObjects(UObject* WorldContextObject, const FVector Start, const FVector End, float Radius, const TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime); // Flags=0x04C22401, ParamsSize=0x98, Z_Construct=0x12E60B7C
};

// Class /Script/GPWeaponRuntime.GPFireModeProxy (Size=0xA8, Align=0x8, Flags=0x000000A0, StaticClass=0x9D949E8)
// Interfaces: WeaponLogInterface(+0x28)
class UGPFireModeProxy : public UObject {
public:
    uint8_t Pad_00[0x70]; // 0x0028(0x0070)
    UGPWeaponFSMStateFiring* StateFiring; // 0x0098(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A0(0x0008)
};

// Class /Script/GPWeaponRuntime.FireModeProxy_CBow (Size=0xB0, Align=0x8, Flags=0x000000A0, StaticClass=0x128BAB28)
class UFireModeProxy_CBow : public UGPFireModeProxy {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
};

// Class /Script/GPWeaponRuntime.FireModeProxy_Charge (Size=0xB0, Align=0x8, Flags=0x000000A0, StaticClass=0x128BA9B8)
class UFireModeProxy_Charge : public UGPFireModeProxy {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPBulletFilterComponent (Size=0x100, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C984D0)
class UGPBulletFilterComponent : public UActorComponent {
public:
    float MinBulletBlockRadius; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
};

// Class /Script/GPWeaponRuntime.GPGrenadeInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12931414)
class UGPGrenadeInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPProjectile (Size=0x5D0, Align=0x8, Flags=0x009000A4, StaticClass=0x9D95018)
// Interfaces: WeaponLogInterface(+0x370), GPProjectilePublisherInterface(+0x378), GPProjectileSubscriberInterface(+0x380)
class AGPProjectile : public AActor {
public:
    uint8_t Pad_00[0x28]; // 0x0370(0x0028)
    UReplicatedProjectileMovementComponent* ProjectileMovementComponent; // 0x0398(0x0008)
    USceneComponent* ViewComponent; // 0x03A0(0x0008)
    UProjectileViewMovementComponent* ViewMovementComponent; // 0x03A8(0x0008)
    uint64_t Guid; // 0x03B0(0x0008)
    FGPProjectileInfo GPProjectileInfo; // 0x03B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03BC(0x0004)
    FProjectileConfig ProjectileConfig; // 0x03C0(0x0038)
    bool bForceStopOnReceiveStopEvent; // 0x03F8(0x0001)
    uint8_t Pad_02[0x7]; // 0x03F9(0x0007)
    FProjectileRuntimeContext RuntimeContext; // 0x0400(0x0120)
    uint8_t Pad_03[0x21]; // 0x0520(0x0021)
    bool bInterpedByADSV2; // 0x0541(0x0001)
    uint8_t Pad_04[0x6]; // 0x0542(0x0006)
    TArray<FProjectileEvent> ReplicatedEvents; // 0x0548(0x0010)
    FProjectileTimeProxy ProjectileTimeProxy; // 0x0558(0x0078)

    void BP_OnProjectileBounce(const FHitResult& ImpactResult, const FVector& ImpactVelocity); // Flags=0x08C80800, ParamsSize=0x94, Z_Construct=0x12E60D7C
    void BP_OnProjectileRelease(bool bReclaim); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12E60DBC
    void BP_OnProjectileStop(const FHitResult& ImpactResult); // Flags=0x0C480800, ParamsSize=0x88, Z_Construct=0x12E60DFC
    void BP_OnProjectileUsed(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E60E3C
    void DebugDrawServerPos(FVector WorldPos, FRotator Rotator); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x12E60E7C
    void DelayTickMovement(float DelayTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E60EBC
    bool IsThrowableProjectile(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E60EFC
    void MulticastEventReliable(const FProjectileEvent& ProjectileEvent); // Flags=0x00024CC0, ParamsSize=0x28, Z_Construct=0x12E60F3C
    void MulticastEventUnReliable(const FProjectileEvent& ProjectileEvent); // Flags=0x00024C40, ParamsSize=0x28, Z_Construct=0x12E60F7C
    void OnDelayTickMovement(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E60FBC
    void OnProjectileBounce(const FHitResult& ImpactResult, const FVector& ImpactVelocity); // Flags=0x00C80400, ParamsSize=0x94, Z_Construct=0x12E60FFC
    void OnProjectilePenetrating(EProjectileMedium OldMedium, EProjectileMedium NewMedium, const FHitResult& HitResult); // Flags=0x00480400, ParamsSize=0x8C, Z_Construct=0x12E6103C
    void OnProjectileRelease(bool bReclaim); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E6107C
    void OnProjectileStop(const FHitResult& ImpactResult); // Flags=0x00480400, ParamsSize=0x88, Z_Construct=0x12E610BC
    void SetCanTickMovement(bool IsCanTickMovement); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E610FC
};

// Class /Script/GPWeaponRuntime.ReplicatedProjectileMovementComponent (Size=0x4D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x9DB2538)
// Interfaces: WeaponLogInterface(+0x210)
class UReplicatedProjectileMovementComponent : public UProjectileMovementComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0210(0x0008)
    FHitResult StopHitResult; // 0x0218(0x0088)
    FRepProjectileTrajectory RepTrajectoryData; // 0x02A0(0x0020)
    uint8_t Pad_01[0x28]; // 0x02C0(0x0028)
    FProjectileTrajectory LocalProjectileTrajectory; // 0x02E8(0x0048)
    FProjectileTrajectory RemoteProjectileTrajectory; // 0x0330(0x0048)
    FProjectileTrajectoryItem TrajectoryItemTolerant; // 0x0378(0x0030)
    TSet<uint8_t> TrajectoryFlagBlackSet; // 0x03A8(0x0050)
    TArray<EProjectileTrajectoryFlag> TrajectoryFlagBlackSetEnum; // 0x03F8(0x0010)
    bool bMoveByOwner; // 0x0408(0x0001)
    uint8_t Pad_02[0x3]; // 0x0409(0x0003)
    int32_t AllowMaxStuckedCount; // 0x040C(0x0004)
    float StuckedHitTimeError; // 0x0410(0x0004)
    bool bInWater; // 0x0414(0x0001)
    uint8_t Pad_03[0x3B]; // 0x0415(0x003B)
    FMulticastInlineDelegate OnPenetratingMedium; // 0x0450(0x0010)
    uint8_t Pad_04[0x70]; // 0x0460(0x0070)

    void OnProjectilePenetratingMediumDelegate__DelegateSignature(EProjectileMedium OldMedium, EProjectileMedium NewMedium, const FHitResult& InHitResult); // Flags=0x00530000, ParamsSize=0x8C, Z_Construct=0x1132518C
    void OnRep_RepProjectileTrajectory(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6BF7C
    void OnRep_StopHitResult(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6BFBC
};

// Class /Script/GPWeaponRuntime.GPWeaponProjectileMovementComponent (Size=0x710, Align=0x10, Flags=0x00B000A4, StaticClass=0x9D97A0C)
class UGPWeaponProjectileMovementComponent : public UReplicatedProjectileMovementComponent {
public:
    float CharMeshTraceThicknessOverride; // 0x04D0(0x0004)
    float EnemyCharMeshTraceThicknessOverride; // 0x04D4(0x0004)
    bool bIgnoreServerFix; // 0x04D8(0x0001)
    uint8_t Pad_00[0x3]; // 0x04D9(0x0003)
    float AirDragFactor; // 0x04DC(0x0004)
    float WaterDragFactor; // 0x04E0(0x0004)
    float WaterSpeedFactor; // 0x04E4(0x0004)
    float WallBounciness; // 0x04E8(0x0004)
    float CeilingBounciness; // 0x04EC(0x0004)
    float CharacterBounciness; // 0x04F0(0x0004)
    float VehicleBounciness; // 0x04F4(0x0004)
    bool bEnableVehicleBounciness; // 0x04F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x04F9(0x0003)
    float CharacterFriction; // 0x04FC(0x0004)
    int32_t MaxCharacterBounceTimes; // 0x0500(0x0004)
    float ReportHitLocationTolerant; // 0x0504(0x0004)
    float WaterDragFactorLow; // 0x0508(0x0004)
    float WaterDragFactorHigh; // 0x050C(0x0004)
    float WaterDragChangeVelocity; // 0x0510(0x0004)
    float UnderWaterMinHorizontalVelocity; // 0x0514(0x0004)
    float WaterBuoyancyScale; // 0x0518(0x0004)
    bool bResetLocationOnServerStop; // 0x051C(0x0001)
    uint8_t Pad_02[0x3]; // 0x051D(0x0003)
    int32_t LocalTrajectorySizeOverride; // 0x0520(0x0004)
    float ZeroGravityDistance; // 0x0524(0x0004)
    bool bClearVelocityOnZeroGravityEnd; // 0x0528(0x0001)
    uint8_t Pad_03[0x1]; // 0x0529(0x0001)
    bool bMoveCollideWithPawn; // 0x052A(0x0001)
    bool bTraceCharacterMesh; // 0x052B(0x0001)
    bool bMoveCollideWithVehicle; // 0x052C(0x0001)
    bool bFixedMoveEnable; // 0x052D(0x0001)
    bool bMoveComponentSimple; // 0x052E(0x0001)
    bool bTraceCompolex; // 0x052F(0x0001)
    bool bUseAsyncTrace; // 0x0530(0x0001)
    bool bComponentSweepByWeaponChannel; // 0x0531(0x0001)
    uint8_t Pad_04[0x2]; // 0x0532(0x0002)
    float ActorTempHitTime; // 0x0534(0x0004)
    TMap<AActor*, float> ActorTempHitTimeMap; // 0x0538(0x0050)
    bool bCheckInteruptHit; // 0x0588(0x0001)
    bool bShouldBounceOnCharacter; // 0x0589(0x0001)
    uint8_t Pad_05[0xE]; // 0x058A(0x000E)
    bool bAsyncIsValid; // 0x0598(0x0001)
    uint8_t Pad_06[0x3]; // 0x0599(0x0003)
    float CurrentMovementDeltaTime; // 0x059C(0x0004)
    FVector CurrentMoveDelta; // 0x05A0(0x000C)
    float LeftNoGravityTime; // 0x05AC(0x0004)
    float NoGravityTime; // 0x05B0(0x0004)
    uint8_t Pad_07[0x15C]; // 0x05B4(0x015C)

    float GetMoveTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E693BC
    bool IsEnemy(AActor* Target); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12E693FC
    bool IsSimpleMove(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E6943C
    void SetFixedMoveFrame(int32_t frame); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6947C
    void SetInitFlyingInfo(FVector InFlyDir, float InInitSpeed, float InZeroDistance); // Flags=0x00820400, ParamsSize=0x14, Z_Construct=0x12E694BC
};

// Class /Script/GPWeaponRuntime.GPProjectileMovementComponent (Size=0x750, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D3BBC)
class UGPProjectileMovementComponent : public UGPWeaponProjectileMovementComponent {
public:
    float SingleFrameMoveMaxTime; // 0x0710(0x0004)
    int32_t SingleFrameMaxSimulateCount; // 0x0714(0x0004)
    uint8_t Pad_00[0x14]; // 0x0718(0x0014)
    float LastMoveTime; // 0x072C(0x0004)
    int32_t MoveStepCount; // 0x0730(0x0004)
    uint8_t Pad_01[0x1C]; // 0x0734(0x001C)

    void CalcStepVelocity(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6137C
    bool MoveStep(float StepTime); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E613BC
};

// Class /Script/GPWeaponRuntime.GPProjectileMovementUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61554)
class UGPProjectileMovementUtils : public UObject {
public:
};

// Class /Script/GPWeaponRuntime.GPProjectilePublishCenterInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x129314D0)
class UGPProjectilePublishCenterInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPProjectilePublisherInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293158C)
class UGPProjectilePublisherInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPProjectileReplicateComponent (Size=0x208, Align=0x8, Flags=0x00B000A4, StaticClass=0x9D97F24)
// Interfaces: GPProjectileSubscriberInterface(+0xF8), WeaponLogInterface(+0x100)
class UGPProjectileReplicateComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    TScriptInterface<IWeaponLogInterface> WeaponLogInterface; // 0x0108(0x0010)
    TSet<uint64_t> PublisherGuids; // 0x0118(0x0050)
    AGPWeaponBulletSystem* CacheBulletSystem; // 0x0168(0x0008)
    uint8_t Pad_01[0x98]; // 0x0170(0x0098)

    void ClientPublishEvents(const TArray<FRepProjectileEvent>& Events); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x12E615FC
    void ClientPublishEventsUnreliable(const TArray<FRepProjectileEvent>& Events); // Flags=0x01080C40, ParamsSize=0x10, Z_Construct=0x12E6163C
    void ClientPublishExplosionInfos(const TArray<FRepRPGExplosionInfo>& RepExplosionInfos); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x12E6167C
    void ClientPublishTrajectoryItems(const TArray<FRepProjectileTrajectoryItem>& TrajectoryItems); // Flags=0x01080C40, ParamsSize=0x10, Z_Construct=0x12E616BC
};

// Class /Script/GPWeaponRuntime.GPProjectileRotatingMovementComponent (Size=0x190, Align=0x10, Flags=0x00B000A4, StaticClass=0x12931648)
class UGPProjectileRotatingMovementComponent : public URotatingMovementComponent {
public:
    uint8_t Pad_00[0x40]; // 0x0150(0x0040)
};

// Class /Script/GPWeaponRuntime.GPProjectileSubscriberInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C98588)
class UGPProjectileSubscriberInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPProjectileSystemInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12931704)
class UGPProjectileSystemInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPThrowableWeaponInterface (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x129317C0)
class UGPThrowableWeaponInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponAimAssistorBase (Size=0x50, Align=0x8, Flags=0x009010A1, StaticClass=0x1368CACC)
// Interfaces: WeaponLogInterface(+0x28)
class UGPWeaponAimAssistorBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UGPWeaponDataComponentFiring* DCFiring; // 0x0030(0x0008)
    UGPWeaponFuncComponentFiring* FCFiring; // 0x0038(0x0008)
    UGPWeaponGlobals* WeaponGlobals; // 0x0040(0x0008)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponAttachBackInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C98640)
class UGPWeaponAttachBackInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetEquip (Size=0xA8, Align=0x8, Flags=0x003000A0, StaticClass=0x129DD74C)
class UGPWeaponAttributeSetEquip : public UGPAttributeSetBase {
public:
    float EquipTime; // 0x0048(0x0004)
    float EquipTime_DirectFire; // 0x004C(0x0004)
    float UnEquipTime; // 0x0050(0x0004)
    float UnEquipTime_DirectFire; // 0x0054(0x0004)
    float FastEquipTime; // 0x0058(0x0004)
    float FastEquipTime_DirectFire; // 0x005C(0x0004)
    float FastUnEquipTime; // 0x0060(0x0004)
    float FastUnEquipTime_DirectFire; // 0x0064(0x0004)
    float FirstEquipTime; // 0x0068(0x0004)
    float FirstEquipTime_DirectFire; // 0x006C(0x0004)
    FGameplayAttributeData EquipTimeRate; // 0x0070(0x0010)
    FGameplayAttributeData UnEquipTimeRate; // 0x0080(0x0010)
    uint8_t Pad_00[0x18]; // 0x0090(0x0018)

    void OnRep_EquipTimeRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E6183C
    void OnRep_UnEquipTimeRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E6187C
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetFireMode (Size=0x218, Align=0x8, Flags=0x003000A0, StaticClass=0x120F5334)
class UGPWeaponAttributeSetFireMode : public UGPAttributeSetBase {
public:
    FGameplayAttributeData FireInterval; // 0x0048(0x0010)
    FGameplayAttributeData FireInterval_DirectFire; // 0x0058(0x0010)
    FGameplayAttributeData FastFireInterval; // 0x0068(0x0010)
    FGameplayAttributeData FastFireInterval_DirectFire; // 0x0078(0x0010)
    FGameplayAttributeData FireCD; // 0x0088(0x0010)
    FGameplayAttributeData FireCD_DirectFire; // 0x0098(0x0010)
    FGameplayAttributeData AutoFireSingleInterval; // 0x00A8(0x0010)
    FGameplayAttributeData AutoFireBurstInterval; // 0x00B8(0x0010)
    FGameplayAttributeData FireDelayTime; // 0x00C8(0x0010)
    FGameplayAttributeData BurstInterval; // 0x00D8(0x0010)
    FGameplayAttributeData PostFireTime; // 0x00E8(0x0010)
    FGameplayAttributeData BurstFireInterval; // 0x00F8(0x0010)
    FGameplayAttributeData BurstFireCD; // 0x0108(0x0010)
    FGameplayAttributeData FiringMode; // 0x0118(0x0010)
    FGameplayAttributeData BurstFireBulletCount; // 0x0128(0x0010)
    FGameplayAttributeData ChamberTime; // 0x0138(0x0010)
    FGameplayAttributeData PreFireTime; // 0x0148(0x0010)
    FGameplayAttributeData PreFireTime_DirectFire; // 0x0158(0x0010)
    FGameplayAttributeData PreFireKeepTime; // 0x0168(0x0010)
    FGameplayAttributeData PreFireKeepTime_DirectFire; // 0x0178(0x0010)
    FGameplayAttributeData PreFireCancelTime; // 0x0188(0x0010)
    FGameplayAttributeData PreFireCancelTime_DirectFire; // 0x0198(0x0010)
    FGameplayAttributeData KeepPreFireDamageScale; // 0x01A8(0x0010)
    FGameplayAttributeData BulletInOneShot; // 0x01B8(0x0010)
    FGameplayAttributeData PullBoltTimeRate; // 0x01C8(0x0010)
    FGameplayAttributeData ProjectileInitialVelocityRate; // 0x01D8(0x0010)
    uint8_t Pad_00[0x30]; // 0x01E8(0x0030)

    void OnRep_BurstFireCD(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E618BC
    void OnRep_ChamberTime(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E618FC
    void OnRep_FireCD(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E6193C
    void OnRep_FireInterval(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E6197C
    void OnRep_FiringMode(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E619BC
    void OnRep_ProjectileInitialVelocityRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E619FC
    void OnRep_PullBoltTimeRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61A3C
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetWeaponAmmo (Size=0xC0, Align=0x8, Flags=0x003000A0, StaticClass=0x1178A308)
class UGPWeaponAttributeSetWeaponAmmo : public UGPAttributeSetBase {
public:
    float WeaponAmmoCount; // 0x0048(0x0004)
    float WeaponCarriedAmmoCount; // 0x004C(0x0004)
    float WeaponConsumeAmmoType; // 0x0050(0x0004)
    float WeaponAmmoCost; // 0x0054(0x0004)
    float ClipAmmoCount; // 0x0058(0x0004)
    float MaxCarriedAmmoCount; // 0x005C(0x0004)
    float WeaponAmmoType; // 0x0060(0x0004)
    float CanAddAmmo; // 0x0064(0x0004)
    float AmmoPrice; // 0x0068(0x0004)
    uint8_t Pad_00[0x54]; // 0x006C(0x0054)

    void ConsumeAmmoCount(uint16_t ConsumeCount); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E61A7C
    void OnRep_AmmoCount(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61ABC
    void SetWeaponAmmoCountWithCallBack(float NewValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E61AFC
    void SetWeaponCarriedAmmoCountWithCallBack(float NewValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E61B3C
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetWeaponChangeClip (Size=0xD8, Align=0x8, Flags=0x003000A0, StaticClass=0x129DD970)
class UGPWeaponAttributeSetWeaponChangeClip : public UGPAttributeSetBase {
public:
    FGameplayAttributeData WeaponChangeClipMode; // 0x0048(0x0010)
    FGameplayAttributeData WeaponChangeClipMaxReloadedOnce; // 0x0058(0x0010)
    FGameplayAttributeData WeaponChangeClipTime; // 0x0068(0x0010)
    FGameplayAttributeData WeaponChangeClipTimeWhenEmpty; // 0x0078(0x0010)
    FGameplayAttributeData WeaponChangeClipOneByOneTime; // 0x0088(0x0010)
    FGameplayAttributeData WeaponChangeClipTimeRate; // 0x0098(0x0010)
    uint8_t Pad_00[0x30]; // 0x00A8(0x0030)

    void OnRep_WeaponChangeClipTimeRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61BBC
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetWeaponDamage (Size=0x118, Align=0x8, Flags=0x003000A0, StaticClass=0x120F4BF8)
class UGPWeaponAttributeSetWeaponDamage : public UGPAttributeSetBase {
public:
    FGameplayAttributeData Damage; // 0x0048(0x0010)
    FGameplayAttributeData VehicleDamage; // 0x0058(0x0010)
    FGameplayAttributeData HealthDamage; // 0x0068(0x0010)
    FGameplayAttributeData CriticalHitDamageRate; // 0x0078(0x0010)
    FGameplayAttributeData CriticalHitRate; // 0x0088(0x0010)
    FGameplayAttributeData HeadDamageRate; // 0x0098(0x0010)
    FGameplayAttributeData ThoraxDamageRate; // 0x00A8(0x0010)
    FGameplayAttributeData ThoraxUpperDamageRate; // 0x00B8(0x0010)
    FGameplayAttributeData LegDamageRate; // 0x00C8(0x0010)
    FGameplayAttributeData LegUpperDamageRate; // 0x00D8(0x0010)
    FGameplayAttributeData ArmDamageRate; // 0x00E8(0x0010)
    FGameplayAttributeData ArmUpperDamageRate; // 0x00F8(0x0010)
    FGameplayAttributeData ArmorDamage; // 0x0108(0x0010)

    void OnRep_CriticalHitDamageRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61BFC
    void OnRep_CriticalHitRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61C3C
    void OnRep_Damage(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61C7C
    void OnRep_HeadDamageRate(const FGameplayAttributeData& OldData); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12E61CBC
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetWeaponMovement (Size=0x50, Align=0x8, Flags=0x003000A0, StaticClass=0x12BBC708)
class UGPWeaponAttributeSetWeaponMovement : public UGPAttributeSetBase {
public:
    float WeaponMovingScale; // 0x0048(0x0004)
    float WeaponFiringMovingScale; // 0x004C(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponAttributeSetWeaponPerk (Size=0x78, Align=0x8, Flags=0x003000A0, StaticClass=0x129A8B20)
class UGPWeaponAttributeSetWeaponPerk : public UGPAttributeSetBase {
public:
    float CanEquipPerk; // 0x0048(0x0004)
    float PerkCost; // 0x004C(0x0004)
    float PerkDuability; // 0x0050(0x0004)
    float ArmorPenetrate; // 0x0054(0x0004)
    float PerkLevel; // 0x0058(0x0004)
    uint8_t Pad_00[0x1C]; // 0x005C(0x001C)

    void OnRep_Duability(float OldValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E61D3C
    void OnRep_Level(float OldValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E61D7C
    void OnRep_Penetrate(float OldValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E61DBC
};

// Class /Script/GPWeaponRuntime.GPWeaponBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x13698F70)
class UGPWeaponBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    APlayerCameraManager* GetPlayerCameraManager(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E61DFC
    APlayerController* GetPlayerController(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E61E3C
    UGPWeaponManagerComponent* GetWeaponManagerComponent(AActor* Actor); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E61E7C
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletBase (Size=0x770, Align=0x8, Flags=0x009000A4, StaticClass=0x9D98C94)
// Interfaces: ActorPoolInterface(+0x5D0)
class AGPWeaponBulletBase : public AGPProjectile {
public:
    uint8_t Pad_00[0x8]; // 0x05D0(0x0008)
    FWeaponBulletBaseInitParam BulletBaseParam; // 0x05D8(0x0130)
    uint8_t Pad_01[0x2]; // 0x0708(0x0002)
    EActorPoolMethod ActorPoolMethod; // 0x070A(0x0001)
    uint8_t Pad_02[0x1]; // 0x070B(0x0001)
    FProjectilePoolState RepPoolState; // 0x070C(0x0004)
    uint8_t Pad_03[0x8]; // 0x0710(0x0008)
    int32_t ServerBulletID; // 0x0718(0x0004)
    uint8_t Pad_04[0x4]; // 0x071C(0x0004)
    TSet<UObject*> CacheAssets; // 0x0720(0x0050)

    void BP_OnReclaim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E61F3C
    void BP_OnUsed(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E61F7C
    AActor* GetCharacterOwner(); // Flags=0x14020400, ParamsSize=0x8, Z_Construct=0x12E61FBC
    void OnRep_BulletBaseParam(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E61FFC
    void OnRep_PoolState(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6203C
    void ReleaseToPool(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6207C
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletDefensorInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C986F8)
class UGPWeaponBulletDefensorInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletDetectorInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C987B0)
class UGPWeaponBulletDetectorInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletManager (Size=0x260, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D3D6C)
// Interfaces: WeaponLogInterface(+0xF8)
class UGPWeaponBulletManager : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    ACharacter* CharacterOwner; // 0x0100(0x0008)
    TArray<FBulletInfo> BulletInfos; // 0x0108(0x0010)
    FRepBulletInfoArray RepBulletInfoArray; // 0x0118(0x0118)
    float CheckInterval; // 0x0230(0x0004)
    int32_t BulletInfosMaxSize; // 0x0234(0x0004)
    uint8_t Pad_01[0x28]; // 0x0238(0x0028)

    void CreateBulletAppearance(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E621FC
    void CreateBulletAppearanceByFastTArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E6223C
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletProjectile (Size=0x980, Align=0x8, Flags=0x009000A4, StaticClass=0x9D9B9B8)
class AGPWeaponBulletProjectile : public AGPWeaponBulletBase {
public:
    bool bActiveState; // 0x0770(0x0001)
    uint8_t Pad_00[0x7]; // 0x0771(0x0007)
    FWeaponBulletRuntimeContext BulletRuntime; // 0x0778(0x0098)
    int32_t ProjectileCheckTime_Simulated; // 0x0810(0x0004)
    uint8_t Pad_01[0xA4]; // 0x0814(0x00A4)
    FWeaponBulletProjectileInitParam BulletProjectileParam; // 0x08B8(0x0060)
    uint8_t Pad_02[0x58]; // 0x0918(0x0058)
    UCurveFloat* TickIntervalCurve; // 0x0970(0x0008)
    uint8_t Pad_03[0x8]; // 0x0978(0x0008)

    bool ADSCheck(AActor* ADS); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E6233C
    float GetReleaseDelayTime(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E6237C
    void OnBulletProjectileHitImp(const FHitResult& ImpactResult, const FGPWeaponBulletOnHitParams& OnHitParams); // Flags=0x00480400, ParamsSize=0x8C, Z_Construct=0x12E623BC
    void OnRep_BulletProjectileParam(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E623FC
    void ProcessProjectileDamage(FHitResult HitResult); // Flags=0x00080400, ParamsSize=0x88, Z_Construct=0x12E6243C
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletPhysicsSimulate (Size=0x980, Align=0x8, Flags=0x009000A4, StaticClass=0x12C428E8)
class AGPWeaponBulletPhysicsSimulate : public AGPWeaponBulletProjectile {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletSystem (Size=0x648, Align=0x8, Flags=0x009000A4, StaticClass=0x12C98868)
// Interfaces: GPProjectileSystemInterface(+0x370), GPProjectilePublishCenterInterface(+0x378), WeaponLogInterface(+0x380)
class AGPWeaponBulletSystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0x60]; // 0x0370(0x0060)
    FWorldActorPool BulletPool; // 0x03D0(0x0068)
    FWorldActorPool BulletEffectPool; // 0x0438(0x0068)
    TMap<uint64_t, AGPProjectile*> ProjectileMap; // 0x04A0(0x0050)
    uint8_t Pad_01[0x158]; // 0x04F0(0x0158)
};

// Class /Script/GPWeaponRuntime.GPWeaponBulletThrowableProjectile (Size=0xBA0, Align=0x10, Flags=0x009000A4, StaticClass=0x9D9BF88)
// Interfaces: ADSDetectedInterface(+0x770), GPGrenadeInterface(+0x778)
class AGPWeaponBulletThrowableProjectile : public AGPWeaponBulletBase {
public:
    uint8_t Pad_00[0x30]; // 0x0770(0x0030)
    UCapsuleComponent* BulletCollisionComp; // 0x07A0(0x0008)
    UGPWeaponProjectileMovementComponent* BulletMovementComp; // 0x07A8(0x0008)
    TSubclassOf<UGPWeaponProjectileMovementComponent> BulletMovementCompBP; // 0x07B0(0x0008)
    FVector StickTargetImpactNormal; // 0x07B8(0x000C)
    float CatchupTimeFactor; // 0x07C4(0x0004)
    UGPProjectileRotatingMovementComponent* BulletRotatingComp; // 0x07C8(0x0008)
    UStaticMeshComponent* BulletMeshComp; // 0x07D0(0x0008)
    bool bMoveCollideWithPawn; // 0x07D8(0x0001)
    bool bTraceCharacterMesh; // 0x07D9(0x0001)
    bool bNeedHideActorWhenExplode; // 0x07DA(0x0001)
    bool bMoveCollideWithVehicle; // 0x07DB(0x0001)
    bool bFixedMoveEnable; // 0x07DC(0x0001)
    bool bEnableThrowablePool; // 0x07DD(0x0001)
    uint8_t Pad_01[0x2]; // 0x07DE(0x0002)
    AActor* WeaponOwnerActor; // 0x07E0(0x0008)
    AActor* OwnerActor; // 0x07E8(0x0008)
    uint8_t Pad_02[0xD]; // 0x07F0(0x000D)
    EWeaponThrowableExplosionType ExplosionType; // 0x07FD(0x0001)
    EWeaponThrowableUnderWaterExplosionType WaterExplosionType; // 0x07FE(0x0001)
    EWeaponThrowableEffectType EffectType; // 0x07FF(0x0001)
    float PreExplosionPredictBeginTime; // 0x0800(0x0004)
    float ExplosionPredictBeginTime; // 0x0804(0x0004)
    float ExplosionSeconds; // 0x0808(0x0004)
    float ExplosionDurationSeconds; // 0x080C(0x0004)
    uint32_t WeaponUniqueID; // 0x0810(0x0004)
    bool bCheckBulletDetectorIntercept; // 0x0814(0x0001)
    bool bShouldBounceOnCharacter; // 0x0815(0x0001)
    bool bSetFakeLifeSpan; // 0x0816(0x0001)
    uint8_t Pad_03[0x1]; // 0x0817(0x0001)
    float FakeLifeSpan; // 0x0818(0x0004)
    bool bInteruptToDestroy; // 0x081C(0x0001)
    bool bIsPassSafeExplosionCheck; // 0x081D(0x0001)
    uint8_t Pad_04[0x6]; // 0x081E(0x0006)
    float BounceResetExplosionSeconds; // 0x0824(0x0004)
    uint8_t Pad_05[0x29]; // 0x0828(0x0029)
    bool bEnableSpawnPhysWaterCheck; // 0x0851(0x0001)
    uint8_t Pad_06[0x2]; // 0x0852(0x0002)
    FGPWeaponBulletThrowableProjectileInfo ProjectileInfo; // 0x0854(0x007C)
    uint8_t Pad_07[0x32]; // 0x08D0(0x0032)
    bool bSpawnedByHeavyAttack; // 0x0902(0x0001)
    uint8_t Pad_08[0x95]; // 0x0903(0x0095)
    FStickyInfo StickyInfo; // 0x0998(0x00D8)
    uint8_t Pad_09[0xE4]; // 0x0A70(0x00E4)
    bool bStickyToTargetKeepRotation; // 0x0B54(0x0001)
    bool bStickyToTargetKeepRotationOnBone; // 0x0B55(0x0001)
    uint8_t Pad_0A[0x12]; // 0x0B56(0x0012)
    float MaxLifeTimeSeconds; // 0x0B68(0x0004)
    EGPThrowableWeaponTypeForADS ThrowableWeaponTypeForAds; // 0x0B6C(0x0001)
    uint8_t Pad_0B[0x7]; // 0x0B6D(0x0007)
    bool bIsNeedLerpClientMesh; // 0x0B74(0x0001)
    uint8_t Pad_0C[0x3]; // 0x0B75(0x0003)
    FVector LerpClientMeshOffset; // 0x0B78(0x000C)
    float LerpClientMeshStartTime; // 0x0B84(0x0004)
    float LerpClientMeshDuration; // 0x0B88(0x0004)
    int32_t SkillID; // 0x0B8C(0x0004)
    int32_t SkillEntityID; // 0x0B90(0x0004)
    uint8_t Pad_0D[0xC]; // 0x0B94(0x000C)

    void BP_FirstMoveIntoWater(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E6263C
    void BP_MoveOnWaterSurface(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E6267C
    void CheckExplodeThrowWall(FVector& ExplodeLocation); // Flags=0x00C80400, ParamsSize=0xC, Z_Construct=0x12E626BC
    bool CheckMaxLifeTimeSeconds(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E626FC
    bool CheckSafeMoveDistance(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E6273C
    void CountLerpClientMeshDuration(const float MinClientFakeLerpTime, const float MaxClientFakeLerpTime); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E6277C
    TArray<AActor*> GetAllOwnerWeaponActors(); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12E627BC
    FVector GetProjectileInitVelocity(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E627FC
    void InitMaxLifeTimeSeconds(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6283C
    void InitMomentComponent(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6287C
    void InitOptimizeProjectileTick(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E628BC
    bool IsExplosionNeedStop(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E628FC
    bool IsHitEnemy(const FHitResult& ImpactResult); // Flags=0x40480400, ParamsSize=0x8C, Z_Construct=0x12E6293C
    bool IsHitGround(const FHitResult& ImpactResult); // Flags=0x40480400, ParamsSize=0x8C, Z_Construct=0x12E6297C
    bool IsHitVehicle(const FHitResult& ImpactResult); // Flags=0x40480400, ParamsSize=0x8C, Z_Construct=0x12E629BC
    void OnExplosionHideFakeProjectile(AGPProjectile* FakeProjectile); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E629FC
    void OnProjectileHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80400, ParamsSize=0xB0, Z_Construct=0x12E62A3C
    void OnProjectileOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x12E62A7C
    void OnRep_OwnerActor(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62ABC
    void OnRep_StickyInfo(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E62AFC
    void OnRep_WeaponOwnerActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E62B3C
    void ResetMeshTransform(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E62B7C
    void SetLerpClientMeshOffset(FVector Offset); // Flags=0x00880401, ParamsSize=0xC, Z_Construct=0x12E62BBC
    bool ShouldCheckMoveIgnoreTag(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E62BFC
    void StopLerpClientMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E62C3C
    void TickLerpClientMesh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E62C7C
    void TryStartLerpClientMesh(UGPWeaponFireModeParamsThrowable* FireModeParams); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E62CBC
    void TryStartLerpClientMesh3P(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E62CFC
};

// Class /Script/GPWeaponRuntime.GPWeaponChangeClipExecution (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBC810)
class UGPWeaponChangeClipExecution : public UGameplayEffectExecutionCalculation {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponComponentBase (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D3E44)
class UGPWeaponComponentBase : public UInterface {
public:

    void DumpDebugMsg(FString& OutDebugMsg); // Flags=0x00420400, ParamsSize=0x10, Z_Construct=0x12E62D7C
    ACharacter* GetCharacterOwner(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E62DBC
    void OnPostComponentChanged(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62DFC
    void OnPostInitWeapon(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62E3C
    void OnPostNetInit(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62E7C
    void OnPostReadWeaponDynamicAttribute(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62EBC
    void OnWeaponAdd(ACharacter* InCharacterOwner); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E62EFC
    void OnWeaponModeChanged(EGPWeaponMode OldWeaponMode, EGPWeaponMode NewWeaponMode); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E62F3C
    void OnWeaponRemove(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62F7C
    void RefreshComponent(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E62FBC
    void SetWeaponInteractive(bool InterActive); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E62FFC
    void WeaponAttaching(bool bLastWeaponReserved, EWeaponSwitchType SwitchType); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6303C
    void WeaponDetaching(bool bHangToBack, EWeaponSwitchType SwitchType); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6307C
};

// Class /Script/GPWeaponRuntime.GPWeaponComponentImplement (Size=0x1C8, Align=0x8, Flags=0x00B000A5, StaticClass=0x9D9F3A8)
// Interfaces: GPWeaponComponentBase(+0xF8), GPWeaponTickInterface(+0x100), WeaponLogInterface(+0x118), WeaponObInterface(+0x120), ObjectPoolableInterface(+0x128)
class UGPWeaponComponentImplement : public UActorComponent {
public:
    uint8_t Pad_00[0x40]; // 0x00F8(0x0040)
    ACharacter* CharacterOwner; // 0x0138(0x0008)
    TScriptInterface<IGPWeaponInterface> WeaponOwner; // 0x0140(0x0010)
    uint8_t Pad_01[0x68]; // 0x0150(0x0068)
    TScriptInterface<IWeaponObInterface> WeaponOwnerOb; // 0x01B8(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponCostAmmoExecution (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBC8C0)
class UGPWeaponCostAmmoExecution : public UGameplayEffectExecutionCalculation {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponDamageSettings (Size=0x80, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98968)
class UGPWeaponDamageSettings : public UObject {
public:
    TArray<FGPWeaponDamageBodyPartInfo> RadiusDamageBodyParts; // 0x0028(0x0010)
    TArray<FGPWeaponDamageBodyPartInfo> RadiusDamageBodyPartsForVehicle; // 0x0038(0x0010)
    float RadiusDamageOffsetAloneWithNormal; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    int64_t KillDamagePhysicalValueId; // 0x0050(0x0008)
    int64_t PointDamageValidationRuleId; // 0x0058(0x0008)
    int64_t RadialDamageValidationRuleId; // 0x0060(0x0008)
    int64_t PhysicsDamageValidationRuleId; // 0x0068(0x0008)
    TArray<TSoftClassPtr<APawn>> GodPawns; // 0x0070(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentBase (Size=0x470, Align=0x8, Flags=0x00B000A5, StaticClass=0x9D9F5A8)
class UGPWeaponDataComponentBase : public UGPWeaponComponentImplement {
public:
    TArray<FName> ReplicatedNameArray; // 0x01C8(0x0010)
    TMap<FName, EWeaponRepCondition> RepConditions; // 0x01D8(0x0050)
    TSet<FName> CacheRepBlackboards; // 0x0228(0x0050)
    uint8_t Pad_00[0x1F8]; // 0x0278(0x01F8)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentAdapter (Size=0x470, Align=0x8, Flags=0x00B000A4, StaticClass=0x9D9F4F0)
class UGPWeaponDataComponentAdapter : public UGPWeaponDataComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponViewComponentBase (Size=0x1C0, Align=0x8, Flags=0x00B000A5, StaticClass=0x9D9F77C)
// Interfaces: GPWeaponComponentBase(+0xF8), WeaponLogInterface(+0x100), WeaponObInterface(+0x108), ObjectPoolableInterface(+0x110)
class UGPWeaponViewComponentBase : public UActorComponent {
public:
    uint8_t Pad_00[0x98]; // 0x00F8(0x0098)
    TScriptInterface<IGPWeaponProxyInterface> GPWeaponProxy; // 0x0190(0x0010)
    EGPComponentSpawnCondition CompSpawnCondition; // 0x01A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x01A1(0x0007)
    ACharacter* CharacterOwner; // 0x01A8(0x0008)
    TScriptInterface<IWeaponObInterface> WeaponObInterface; // 0x01B0(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentAnim (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x9D9F6C4)
// Interfaces: GPWeaponDataComponentAnimInterface(+0x1C0)
class UGPWeaponDataComponentAnim : public UGPWeaponViewComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x01C0(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentAnimInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9D9F82C)
class UGPWeaponDataComponentAnimInterface : public UInterface {
public:

    float GetAnimOperationMontageSectionTime(FName MontageName, int32_t SectionIndex); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E633BC
    UAnimMontage* GetSingleReloadMontageC(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E633FC
    bool HasWeaponPartAnim(uint64_t PartItemId); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6343C
    bool IsZooming(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6347C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentAppearance (Size=0x5D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x1211D028)
// Interfaces: GPWeaponDataComponentAppearanceInterface(+0x1C0)
class UGPWeaponDataComponentAppearance : public UGPWeaponViewComponentBase {
public:
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)
    FGPWeaponMesh MeshForFirstPerson; // 0x01D0(0x00B0)
    FGPWeaponMesh MeshForThirdPerson; // 0x0280(0x00B0)
    FGPWeaponMesh MeshSecondaryForFirstPerson; // 0x0330(0x00B0)
    FGPWeaponMesh MeshSecondaryForThirdPerson; // 0x03E0(0x00B0)
    bool bAttachWeaponToCharacter; // 0x0490(0x0001)
    EWeaponOverrideUseAttachParentBound OverrideUseAttachParentBound; // 0x0491(0x0001)
    bool bSpawn3P; // 0x0492(0x0001)
    uint8_t Pad_01[0x1]; // 0x0493(0x0001)
    FRotator MeshRotator; // 0x0494(0x000C)
    FVector MeshLocation; // 0x04A0(0x000C)
    FVector2D CollisionSize; // 0x04AC(0x0008)
    float WeaponScale; // 0x04B4(0x0004)
    USkeletalMeshComponent* WeaponMainMeshComp; // 0x04B8(0x0008)
    USkeletalMeshComponent* WeaponSecondaryMeshComp; // 0x04C0(0x0008)
    UMeshComponent* WeaponBaseMeshComp; // 0x04C8(0x0008)
    UMeshComponent* WeaponSecondaryBaseMeshComp; // 0x04D0(0x0008)
    uint8_t Pad_02[0x38]; // 0x04D8(0x0038)
    bool bReloadAttachPointToIKGun; // 0x0510(0x0001)
    uint8_t Pad_03[0x7]; // 0x0511(0x0007)
    UAnimSequence* IKHandPose; // 0x0518(0x0008)
    UAnimSequence* IKRightHandPose; // 0x0520(0x0008)
    bool bEnableFppMeshDetachOnHidden; // 0x0528(0x0001)
    uint8_t Pad_04[0x7]; // 0x0529(0x0007)
    TMap<USkeletalMeshComponent*, FGPWeaponBitTag> HiddenMap; // 0x0530(0x0050)
    uint8_t Pad_05[0x8]; // 0x0580(0x0008)
    TScriptInterface<IGPWeaponFireSocketInterface> IGPWeaponFireSocket; // 0x0588(0x0010)
    uint8_t Pad_06[0x38]; // 0x0598(0x0038)

    bool IsMeshHiddenPropagateToChildren(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E634FC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentAppearanceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D3FF4)
class UGPWeaponDataComponentAppearanceInterface : public UInterface {
public:

    FBoxSphereBounds CalcWeaponLocalBounds(); // Flags=0x00820400, ParamsSize=0x1C, Z_Construct=0x12E6353C
    void CustomModifyFireSocketNames(TArray<FName>& OutBasicFireSocketNames, TArray<FName>& OutExtraFireSocketNames); // Flags=0x00420400, ParamsSize=0x20, Z_Construct=0x12E6357C
    bool FirstEquipAttachPointToIKGun(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E635BC
    FName GetAttachBackSocketName(bool bMainMesh); // Flags=0x00020400, ParamsSize=0xC, Z_Construct=0x12E635FC
    USkeletalMeshComponent* GetAttachMeshComponent(bool bAttachBack); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6363C
    FName GetEquipSocketName(bool bMainMesh); // Flags=0x00020400, ParamsSize=0xC, Z_Construct=0x12E6367C
    FGPWeaponBitTag GetHiddenTag(); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x12E636BC
    FVector GetIKGripLocation(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E636FC
    UAnimSequence* GetIKGripPose(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6373C
    FRotator GetIKGripRotation(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E6377C
    FVector2D GetMeshCollisionSize(); // Flags=0x00820400, ParamsSize=0x8, Z_Construct=0x12E637BC
    FVector GetMeshLocation(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E637FC
    FRotator GetMeshRotator(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E6383C
    float GetMeshScale(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6387C
    FVector GetSocketLocation(FName SocketName); // Flags=0x00820400, ParamsSize=0x14, Z_Construct=0x12E638BC
    FTransform GetSocketTransform(FName SocketName); // Flags=0x00820400, ParamsSize=0x40, Z_Construct=0x12E638FC
    UMeshComponent* GetWeaponBaseMeshComp(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6393C
    TScriptInterface<IGPWeaponFireSocketInterface> GetWeaponFireSocketInterface(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6397C
    USkeletalMeshComponent* GetWeaponMainMeshComp(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E639BC
    USkeletalMeshComponent* GetWeaponMeshComponent(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E639FC
    FGPWeaponMesh GetWeaponMeshMain(); // Flags=0x00020400, ParamsSize=0xB0, Z_Construct=0x12E63A3C
    FGPWeaponMesh GetWeaponMeshSecondary(); // Flags=0x00020400, ParamsSize=0xB0, Z_Construct=0x12E63A7C
    UMeshComponent* GetWeaponSecondaryBaseMeshComp(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E63ABC
    USkeletalMeshComponent* GetWeaponSecondaryMeshComp(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E63AFC
    bool IsWeaponMeshHidden(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63B3C
    bool ReloadAttachPointToIKGun(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63B7C
    void SetCustomDepthStencilValue(int32_t Value); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E63BBC
    void SetMeshScale(float InScale); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E63BFC
    void SetRenderCustomDepth(uint8_t BitTag, bool bEnableCustomDepth); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E63C3C
    void SetWeaponMeshCastShadow(bool bCastShadow); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63C7C
    void SetWeaponMeshHidden(bool Hidden, EWeaponMeshHideReason HideReason, USkeletalMeshComponent* SpecialMesh, bool bForceRefreshMeshStatus); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E63CBC
    bool ShouldAttachWeaponToCharacter(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63CFC
    bool ShouldSpawn3P(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63D3C
    FName TranslateAttachBackSocketName(EGPWeaponAttachBackSocket Socket); // Flags=0x00020400, ParamsSize=0xC, Z_Construct=0x12E63D7C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentCore (Size=0x5D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA0E04)
// Interfaces: GPWeaponDataInterface(+0x470)
class UGPWeaponDataComponentCore : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0xC]; // 0x0470(0x000C)
    float FireInterval_Sync; // 0x047C(0x0004)
    float FireCD_Sync; // 0x0480(0x0004)
    uint8_t Pad_01[0x74]; // 0x0484(0x0074)
    TScriptInterface<IGPASC_AttributeSet_Minimal> WeaponAscCache; // 0x04F8(0x0010)
    UGPWeaponAttributeSetWeaponChangeClip* AttributeSetWeaponChangeClip; // 0x0508(0x0008)
    UGPWeaponAttributeSetFireMode* AttributeSetFireMode; // 0x0510(0x0008)
    UGPWeaponAttributeSetEquip* AttributeSetEquip; // 0x0518(0x0008)
    uint8_t Pad_02[0xB8]; // 0x0520(0x00B8)

    void OnAttributeSetDirty(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E63DBC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentDamage (Size=0x518, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC488)
class UGPWeaponDataComponentDamage : public UGPWeaponDataComponentBase {
public:
    int32_t HitWallNum; // 0x0470(0x0004)
    uint8_t Pad_00[0x4]; // 0x0474(0x0004)
    TArray<FGPWeaponPenetrationModifier> HitPawnModifier; // 0x0478(0x0010)
    TMap<UPhysicalMaterial*, FGPWeaponPenetrationModifier> MaterialModifier; // 0x0488(0x0050)
    TArray<TSubclassOf<UGameplayEffect>> WeaponEffects; // 0x04D8(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> WeaponEffectsToTeammates; // 0x04E8(0x0010)
    TArray<FName> HitHelmetBoneNameArray; // 0x04F8(0x0010)
    TArray<FName> HitBreastPlateBoneNameArray; // 0x0508(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentFiring (Size=0xA08, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA2558)
// Interfaces: GPWeaponDataComponentFiringInterface(+0x470)
class UGPWeaponDataComponentFiring : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0470(0x0008)
    TArray<FName> FireSockets; // 0x0478(0x0010)
    uint8_t Pad_01[0x18]; // 0x0488(0x0018)
    EGPWeaponFireSocketMode FireSocketMode; // 0x04A0(0x0001)
    uint8_t Pad_02[0x7]; // 0x04A1(0x0007)
    FWeaponFireRepInfo FireInfo; // 0x04A8(0x00B8)
    bool bNeedSendFireInfo; // 0x0560(0x0001)
    uint8_t Pad_03[0x13]; // 0x0561(0x0013)
    float BulletRadius; // 0x0574(0x0004)
    UGPWeaponFireRecoilBase* FireRecoilMethod; // 0x0578(0x0008)
    UGPWeaponAimAssistorBase* FireAimAssistor; // 0x0580(0x0008)
    FBulletHitInfo BulletHitInfo; // 0x0588(0x00D0)
    int32_t BulletIndex; // 0x0658(0x0004)
    int32_t ProjectileIndex; // 0x065C(0x0004)
    uint8_t ContinueFireCount; // 0x0660(0x0001)
    uint8_t Pad_04[0x1]; // 0x0661(0x0001)
    uint8_t ContinueSingleFireCount; // 0x0662(0x0001)
    uint8_t Pad_05[0x265]; // 0x0663(0x0265)
    TMap<uint64_t, FGPVariableDamageShotSnapshot> FireIdToBulletIndexSnapshot; // 0x08C8(0x0050)
    uint8_t Pad_06[0x11]; // 0x0918(0x0011)
    bool bHasChambered; // 0x0929(0x0001)
    uint8_t Pad_07[0x9E]; // 0x092A(0x009E)
    int32_t CurrentFireModeSlot; // 0x09C8(0x0004)
    uint8_t Pad_08[0x4]; // 0x09CC(0x0004)
    TArray<FGPWeaponFireModeSlot> FireModeSlots; // 0x09D0(0x0010)
    TArray<FGPWeaponFireModeInfo> FireModeSlotConfigs; // 0x09E0(0x0010)
    uint8_t Pad_09[0x18]; // 0x09F0(0x0018)

    void OnRep_FireModeSlot(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E63EBC
    void ServerReportDrawState(uint64_t WeaponGuid, bool bDraw); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12E63EFC
    void ServerSetChambered(bool Value); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x12E63F3C
    void ServerSwitchFireModeSlot(uint8_t SlotIndex, uint8_t SubMode); // Flags=0x80280CC0, ParamsSize=0x2, Z_Construct=0x12E63F7C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentFiringInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x11BE27B4)
class UGPWeaponDataComponentFiringInterface : public UInterface {
public:

    bool AutoReloadWhenEmpty(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E63FBC
    FName GetAutoFireTargetState(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E63FFC
    int32_t GetBulletIndex(bool AddIndex); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6403C
    float GetChamberMaxTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E640BC
    float GetChamberingTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6407C
    float GetChargeWPBulletSpeedPercent(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E640FC
    uint8_t GetContinueFiringCount(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6413C
    uint8_t GetContinueSingleFireCount(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6417C
    EGPWeaponFiringMode GetCurrentFiringMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E641BC
    void GetDamageDebugInfo(FString& Result); // Flags=0x00420400, ParamsSize=0x10, Z_Construct=0x12E641FC
    FWeaponFireRepInfo GetFireInfo(); // Flags=0x00020400, ParamsSize=0xB8, Z_Construct=0x12E6423C
    TScriptInterface<IGPWeaponFireModeInterface> GetFireModeBySlotChecked(uint8_t SlotIndex); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E6427C
    TScriptInterface<IGPWeaponFireModeInterface> GetFireModeCurrent(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E642BC
    UGPWeaponFireModeParamsBase* GetFireModeParams(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E642FC
    EGPWeaponFireSocketMode GetFireSocketMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6433C
    FBulletHitInfo GetLastHitInfo(); // Flags=0x00020400, ParamsSize=0xD0, Z_Construct=0x12E6437C
    float GetLastHitTime(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E643BC
    float GetMovementTimeStamp(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E643FC
    void GetOrUpdateAutoFireInfo(bool& OutAutoFire, float& OutAutoFireInterval, int32_t& OutDesiredFireTimes); // Flags=0x00420400, ParamsSize=0xC, Z_Construct=0x12E6443C
    void GetOrUpdateSprintAutoDelayFireOnceInfo(bool& OutAutoFire, float& OutAutoFireInterval); // Flags=0x00420400, ParamsSize=0x8, Z_Construct=0x12E6447C
    TSubclassOf<AGPWeaponBulletBase> GetProjectileClass(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E644BC
    int32_t GetProjectileIndex(bool AddIndex); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E644FC
    TArray<EGPWeaponFiringMode> GetSupportSubFiringModes(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6453C
    bool HasChambered(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6457C
    bool IsChamberWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E645FC
    bool IsChambering(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E645BC
    bool IsIgnorePreFire(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6463C
    bool IsRequireChambering(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6467C
    bool IsWeaponEnableSprintAutoDelayFireOnce(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E646BC
    bool IsWeaponSupportFireStartRotFromView(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E646FC
    bool NeedSendFireInfo(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6473C
    void SetChambered(bool Value); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6477C
    void SetChamberingBegin(float BeginTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E647BC
    void SetChargeTime(float ChargeTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E647FC
    void SetFireInfo(FWeaponFireRepInfo InRepInfo, bool InNeedSendFireInfo); // Flags=0x00020400, ParamsSize=0xC0, Z_Construct=0x12E6483C
    void SetIsChamberWeapon(bool Value); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6487C
    void SetLastHitInfo(const FBulletHitInfo& InHitInfo); // Flags=0x00420400, ParamsSize=0xD0, Z_Construct=0x12E648BC
    void SetNeedSendFireInfo(bool bNeed); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E648FC
    void SetRequireChambering(bool Value, float ChamberFinishTime); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6493C
    void SetSupportAnimShellDrop(bool bZoom, bool bValue); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6497C
    void SetSupportHangUpBolt(bool bZoom, bool bValue); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E649BC
    bool SupportAnimShellDrop(bool bZoom); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E649FC
    bool SupportHangUpBolt(bool bZoom); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E64A3C
    void UpdateSprintAutoDelayFireOnceInfo(const bool InAutoFire); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64A7C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentImpact (Size=0x470, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C4299C)
class UGPWeaponDataComponentImpact : public UGPWeaponDataComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentOverHeat (Size=0x4B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA443C)
// Interfaces: GPWeaponDataComponentOverHeatInterface(+0x470)
class UGPWeaponDataComponentOverHeat : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0xC]; // 0x0470(0x000C)
    float TotalHeat; // 0x047C(0x0004)
    uint8_t Pad_01[0x10]; // 0x0480(0x0010)
    bool bUseLastDecreaseHeatTime; // 0x0490(0x0001)
    uint8_t Pad_02[0x3]; // 0x0491(0x0003)
    float HeatIncreasePerFire; // 0x0494(0x0004)
    float HeatDecreasePerSecond; // 0x0498(0x0004)
    float OverHeatCDSeconds; // 0x049C(0x0004)
    uint8_t Pad_03[0x10]; // 0x04A0(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentOverHeatInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D40CC)
class UGPWeaponDataComponentOverHeatInterface : public UInterface {
public:

    bool CanFire(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64B3C
    float GetHeatIncreasePerFire(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E64B7C
    float GetOverHeatAlpha(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E64BBC
    float GetOverHeatTimeLeft(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E64BFC
    void SetHeatDeCreasePerSecond(float Heat); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64C3C
    void SetHeatInCreasePerFire(float Heat); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64C7C
    void SetNeedUpdateOverHeat(bool bNeedUpate); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64CBC
    void SetOverHeatCDSeconds(float Seconds); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64CFC
    void SetOverHeatTimeLeft(float Seconds); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64D3C
    void WeaponTickHeat(float DeltaTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64D7C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentProxy (Size=0x6F8, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA4AD4)
// Interfaces: GPWeaponProxyInterface(+0x470)
class UGPWeaponDataComponentProxy : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0470(0x0008)
    bool bViewEnable; // 0x0478(0x0001)
    uint8_t Pad_01[0x77]; // 0x0479(0x0077)
    TScriptInterface<IGPASC_AttributeSet_Minimal> ASC; // 0x04F0(0x0010)
    UGPWeaponBlackboard* GPWeaponBlackboard; // 0x0500(0x0008)
    int32_t Rep_CurrentStateStep; // 0x0508(0x0004)
    EGPWeaponStateType Rep_CurrentStateType; // 0x050C(0x0001)
    EGPWeaponStateType Rep_LastStateType; // 0x050D(0x0001)
    bool bIsZooming; // 0x050E(0x0001)
    uint8_t Pad_02[0x1]; // 0x050F(0x0001)
    int32_t CurrentFireModeSlot; // 0x0510(0x0004)
    float FiringMode; // 0x0514(0x0004)
    float ChangeClipMode; // 0x0518(0x0004)
    int32_t MeleeComboNumber; // 0x051C(0x0004)
    bool IsComboBreak; // 0x0520(0x0001)
    bool bDrawState; // 0x0521(0x0001)
    bool IsFirstActive; // 0x0522(0x0001)
    bool IsFirstEmptyInspect; // 0x0523(0x0001)
    float OverHeatValue; // 0x0524(0x0004)
    EGPWeaponFireSocketMode FireSocketMode; // 0x0528(0x0001)
    EWeaponSwitchType SwitchType; // 0x0529(0x0001)
    ESwitchWeaponContext SwitchWeaponContext; // 0x052A(0x0001)
    uint8_t Pad_03[0x5]; // 0x052B(0x0005)
    FWeaponFireMulticastInfo ReplicatedFireInfo; // 0x0530(0x0078)
    uint8_t Pad_04[0x8]; // 0x05A8(0x0008)
    bool IsWeaponInInteractive; // 0x05B0(0x0001)
    uint8_t Pad_05[0x3]; // 0x05B1(0x0003)
    int32_t BulletIndex; // 0x05B4(0x0004)
    FName SkillInspectID; // 0x05B8(0x0008)
    int32_t SkillID; // 0x05C0(0x0004)
    int32_t Rep_StageReloadIndex; // 0x05C4(0x0004)
    float PredictHit_X; // 0x05C8(0x0004)
    float PredictHit_Y; // 0x05CC(0x0004)
    float PredictHit_Z; // 0x05D0(0x0004)
    uint8_t Pad_06[0x124]; // 0x05D4(0x0124)

    uint8_t BP_GetNetModeGPWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64DBC
    void BP_ProcessGPWeaponInnerEvent(EGPWeaponInnerEvent EventType); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64DFC
    bool EnableCommonLog(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64E3C
    bool EnableLastActive(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64E7C
    int32_t GetBulletIndex(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E64EBC
    FName GetCharacterName(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E64EFC
    ACharacter* GetCharacterOwner(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E64F3C
    USkeletalMeshComponent* GetCharacterSkeletalMeshComponent(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E64F7C
    uint8_t GetContinueFiringCount(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64FBC
    EGPWeaponStateType GetCurrentStateType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E64FFC
    bool GetEnablePoseModify(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6503C
    EGPWeaponFireSocketMode GetFireSocketMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6507C
    USkeletalMeshComponent* GetFirstPersonCharacterMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E650BC
    TScriptInterface<IGPWeaponInterface> GetFirstPersonGPWeapon(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E650FC
    TScriptInterface<IGPWeaponInterface> GetFppObGPWeapon(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6513C
    bool GetIsFirstEmptyInspect(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6517C
    bool GetIsFirstWeaponEquip(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E651BC
    EGPWeaponStateType GetLastStateType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E651FC
    float GetMovementTimeStamp(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6523C
    FVector GetPredictHitLocation(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E6527C
    USkeletalMeshComponent* GetThirdPersonCharacterMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E652BC
    TScriptInterface<IGPWeaponInterface> GetThirdPersonGPWeapon(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E652FC
    uint8_t GetThrowMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6533C
    TScriptInterface<IGPASC_AttributeSet_Minimal> GetWeaponASC(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E653BC
    AActor* GetWeaponActor(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6537C
    EGPWeaponAttachBackConflict GetWeaponAttachBackConflict(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E653FC
    FTransform GetWeaponAttachBackRelativeTransform(); // Flags=0x00820400, ParamsSize=0x30, Z_Construct=0x12E6543C
    EGPWeaponAttachBackSocket GetWeaponAttachBackSocket(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6547C
    EGPWeaponAppearanceAttachType GetWeaponAttachType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E654BC
    UMeshComponent* GetWeaponBaseMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E654FC
    USkeletalMeshComponent* GetWeaponDisplayMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6553C
    uint64_t GetWeaponEquipPosition(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6557C
    uint64_t GetWeaponGuid(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E655BC
    uint64_t GetWeaponId(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E655FC
    USkeletalMeshComponent* GetWeaponMainMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6563C
    EGPWeaponMode GetWeaponMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6567C
    UMeshComponent* GetWeaponSecondaryBaseMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E656BC
    USkeletalMeshComponent* GetWeaponSecondaryMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E656FC
    uint8_t GetWeaponSlot(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6573C
    uint8_t GetWeaponTypeValue(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6577C
    bool HasActivateBefore(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E657BC
    bool HasNetModeOnServer(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E657FC
    void InitComponentReferences(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6583C
    void InitializeComponent(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6587C
    bool IsCBowWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E658BC
    bool IsCharacterOwnerAI(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E658FC
    bool IsCharacterOwnerOnDefaultFPPMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6593C
    bool IsCharacterOwnerOnFPPMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6597C
    bool IsEmptyHand(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E659BC
    bool IsEnableZoomOnReloading(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E659FC
    bool IsFppView(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65A3C
    bool IsHideAllWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65A7C
    bool IsHideAllWeapon_RetIsContainExactTag(bool& bContainExactTag); // Flags=0x00420400, ParamsSize=0x2, Z_Construct=0x12E65ABC
    bool IsInPending(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65AFC
    bool IsMainAttachWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65B3C
    bool IsMainWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65B7C
    bool IsMeleeWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65BBC
    bool IsModularWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65BFC
    bool IsSceneWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65C3C
    bool IsSecondaryWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65C7C
    bool IsTestFullWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65CBC
    bool IsThrowableWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65CFC
    bool IsViewEnable(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65D3C
    bool IsVisible(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65D7C
    bool IsWeaponActive(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65DBC
    bool IsWeaponActorVisibleInDPVS(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65DFC
    bool IsWeaponUnderCurrentXPP(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65E3C
    bool IsWeaponUsed(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65E7C
    bool IsZooming(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E65EBC
    void OnASCChangeClipChanged(const FGameplayAttribute& Attribute, float NewValue); // Flags=0x00420400, ParamsSize=0x40, Z_Construct=0x12E65EFC
    void OnFiringModeChanged(const FGameplayAttribute& Attribute, float NewValue); // Flags=0x00420400, ParamsSize=0x40, Z_Construct=0x12E65F3C
    void OnRep_ChangeClipMode(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E65F7C
    void OnRep_CurrentStateType(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E65FBC
    void OnRep_DrawState(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E65FFC
    void OnRep_FiringMode(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6603C
    void OnRep_IsZooming(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6607C
    void OnRep_SkillID(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E660BC
    void OnRep_SkillInspectID(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E660FC
    void OnRep_StageReloadIndex(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6613C
    void OnWeaponAttributeSetReady(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6617C
    void PostRepNotifies(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E661BC
    void RefreshComponent(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E661FC
    void ReplicateToLocalWeapon(TScriptInterface<IGPWeaponInterface> LocalWeapon, uint32_t InDataComponentNameHash); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E6623C
    void SetIsFirstEmptyInspect(bool InIsFirstEmptyInspect); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6627C
    void SetIsFirstWeaponEquip(bool InIsFirstActive); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E662BC
    void SetSupportAnimShellDrop(bool bZoom, bool bValue); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E662FC
    void SetViewEnable(bool IsEnable); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6633C
    bool SupportAnimShellDrop(bool bZoom); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6637C
    void UpdateCarriedAmmo(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E663BC
    void UpdateComponentData(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E663FC
    void UpdateDataFiring(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6643C
    void UpdateDataState(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6647C
    void UpdateDataZoom(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E664BC
    void UpdatePreWindupExtraDelay(float NewDelay); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E664FC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentState (Size=0x628, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA795C)
// Interfaces: GPWeaponDataComponentStateInterface(+0x470), WeaponStateTimeLineOwnerInterface(+0x478)
class UGPWeaponDataComponentState : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0x58]; // 0x0470(0x0058)
    FRepWeaponStateTimeLine RepStateInfo; // 0x04C8(0x0020)
    EGPWeaponStateType Rep_CurStateType; // 0x04E8(0x0001)
    uint8_t Pad_01[0x137]; // 0x04E9(0x0137)
    UGPWeaponDataComponentFiring* GPDCFiring; // 0x0620(0x0008)

    void OnRep_CurStateType(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6653C
    void OnRep_StateInfo(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6657C
    void RPC_ClientNotifyStateFrameInValid(int32_t ClientStateNo); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x12E665FC
    void RPC_ClientRevertToRemoteTimeline(const FRepWeaponStateTimeLine& RemoteStateTimeline); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x12E6663C
    void RequestServerVerifyStateFrame(const FStateFrame& WSFrame, float InCheckCode); // Flags=0x00220CC0, ParamsSize=0x30, Z_Construct=0x12E665BC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentStateAbility (Size=0x6A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D41A4)
class UGPWeaponDataComponentStateAbility : public UGPWeaponDataComponentState {
public:
    TArray<TSubclassOf<UGPWeaponStateBase>> StateAbilities; // 0x0628(0x0010)
    TSubclassOf<UGPWeaponStateBase> InitStateAbility; // 0x0638(0x0008)
    TMap<EGPWeaponStateType, FGameplayTagContainer> StateGameplayTagMap; // 0x0640(0x0050)
    UGPWeaponStateBase* CurrentStateAbility; // 0x0690(0x0008)
    uint8_t Pad_00[0x8]; // 0x0698(0x0008)

    FGameplayTagContainer GetAbilityTagByStateType(EGPWeaponStateType StateType); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x12E6667C
    EGPWeaponStateType GetStateTypeByAbility(UGPWeaponStateBase* Ability); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E666BC
    bool SwitchToWeaponStateAbilityByClass(UAbilitySystemComponent* ASC, TSubclassOf<UGPWeaponStateBase> Ability); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E666FC
    bool SwitchToWeaponStateAbilityInner(UAbilitySystemComponent* ASC, EGPWeaponStateType StateType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E6673C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentStateFSM (Size=0x650, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA8028)
class UGPWeaponDataComponentStateFSM : public UGPWeaponDataComponentState {
public:
    TSubclassOf<UGPWeaponFSM> FSMClass; // 0x0628(0x0008)
    UGPWeaponFSM* FSMInstance; // 0x0630(0x0008)
    uint8_t Pad_00[0x18]; // 0x0638(0x0018)
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentStateInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x11BC2E04)
class UGPWeaponDataComponentStateInterface : public UInterface {
public:

    float GetCurrentStatePredictDuration(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E667BC
    float GetCurrentStatePredictLeftTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E667FC
    EGPWeaponStateType GetCurrentStateType(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6683C
    EGPWeaponStateType GetLastStateType(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6687C
    EGPWeaponStateType GetRepCurrentStateType(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E668BC
    EGPWeaponStateType GetRepLastStateType(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E668FC
    int32_t GetRepStateStep(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E6693C
    int32_t GetStateStep(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E6697C
    bool IsFiring(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E669BC
    bool IsInContinueFire(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E669FC
    bool IsInState(EGPWeaponStateType StateType); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E66A3C
    bool IsReveringState(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E66A7C
    void ProcessRecoverActiveState(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E66ABC
    void SetCurrentStateType(EGPWeaponStateType InStateType); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E66AFC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentZoom (Size=0x490, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DA8538)
// Interfaces: GPWeaponDataComponentZoomInterface(+0x470)
class UGPWeaponDataComponentZoom : public UGPWeaponDataComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0470(0x0008)
    bool bEnableZoom; // 0x0478(0x0001)
    bool bEnableEquipZoom; // 0x0479(0x0001)
    uint8_t Pad_01[0xE]; // 0x047A(0x000E)
    bool bIsZooming; // 0x0488(0x0001)
    uint8_t Pad_02[0x7]; // 0x0489(0x0007)

    void OnRep_IsZooming(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E66B3C
    bool ToggleZoom(int8_t ForceZoom, bool IsQuickZoom); // Flags=0x00020400, ParamsSize=0x3, Z_Construct=0x12E66B7C
};

// Class /Script/GPWeaponRuntime.GPWeaponDataComponentZoomInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9DA8744)
class UGPWeaponDataComponentZoomInterface : public UInterface {
public:

    bool IsEnableZoomOnReloading(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E66BBC
    bool IsZooming(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E66BFC
};

// Class /Script/GPWeaponRuntime.GPWeaponDataInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12187E50)
class UGPWeaponDataInterface : public UInterface {
public:

    int32_t GetMeleeComboMaxTimes(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E66C7C
    FGPWeaponMeleeComboData GetWeaponMeleeComboData(int32_t InComboDataIndex); // Flags=0x00020400, ParamsSize=0x48, Z_Construct=0x12E66CBC
    bool IsSupportComboMeleeAttack(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E66CFC
};

// Class /Script/GPWeaponRuntime.GPWeaponDelegates (Size=0x138, Align=0x8, Flags=0x009000A0, StaticClass=0x12C42A50)
class UGPWeaponDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnServerBeforeMakeDamageGlobal; // 0x0030(0x0010)
    uint8_t Pad_00[0xF8]; // 0x0040(0x00F8)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSM (Size=0x390, Align=0x8, Flags=0x009000A0, StaticClass=0x12C42C6C)
class UGPWeaponFSM : public UGPFSMBase {
public:
    uint8_t Pad_00[0x68]; // 0x02D0(0x0068)
    TMap<EGPWeaponStateType, UGPFSMStateBase*> StateTypeAndInstanceMap; // 0x0338(0x0050)
    UGPWeaponDataComponentStateFSM* DCState; // 0x0388(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateBase (Size=0xA8, Align=0x8, Flags=0x001010A0, StaticClass=0x9DAC0C4)
class UGPWeaponFSMStateBase : public UGPFSMStateBase {
public:
    FName BeginEventName; // 0x0060(0x0008)
    FName FinishEventName; // 0x0068(0x0008)
    FName SkipEventName; // 0x0070(0x0008)
    UGPWeaponFSM* FSMWeapon; // 0x0078(0x0008)
    TScriptInterface<IGPWeaponInterface> WeaponOwner; // 0x0080(0x0010)
    TScriptInterface<IGPWeaponDataInterface> DCData; // 0x0090(0x0010)
    uint8_t Pad_00[0x8]; // 0x00A0(0x0008)

    void OnPredictFinishTimeReach(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6793C
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMSSawAttackState (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCAD0)
class UGPWeaponFSMSSawAttackState : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0xC]; // 0x00A8(0x000C)
    float EnterSawAttackLogicTime; // 0x00B4(0x0004)
    float SawAttackInteralTime; // 0x00B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateActive (Size=0x140, Align=0x8, Flags=0x001010A0, StaticClass=0x9DAC174)
class UGPWeaponFSMStateActive : public UGPWeaponFSMStateBase {
public:
    bool bEnableAutoFire; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00B0(0x0010)
    UGPWeaponFSM* WeaponFSM; // 0x00C0(0x0008)
    uint8_t Pad_01[0x78]; // 0x00C8(0x0078)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateActive_Bow (Size=0x140, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCB80)
class UGPWeaponFSMStateActive_Bow : public UGPWeaponFSMStateActive {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateAutoFireActive (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCC30)
class UGPWeaponFSMStateAutoFireActive : public UGPWeaponFSMStateBase {
public:
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00A8(0x0010)
    int32_t AutoFireCount; // 0x00B8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00BC(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateBreakableEquip (Size=0xB8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCCE0)
class UGPWeaponFSMStateBreakableEquip : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x2]; // 0x00A8(0x0002)
    bool EndStateGotoFireState; // 0x00AA(0x0001)
    uint8_t Pad_01[0x1]; // 0x00AB(0x0001)
    FName BreakToFireStateName; // 0x00AC(0x0008)
    bool BreakImmediately; // 0x00B4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00B5(0x0003)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateCancelPreFire (Size=0xB0, Align=0x8, Flags=0x001010A0, StaticClass=0x1369901C)
class UGPWeaponFSMStateCancelPreFire : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)

    void OnCancelPreFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E679BC
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateCancelPreFire_Throw (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCD90)
class UGPWeaponFSMStateCancelPreFire_Throw : public UGPWeaponFSMStateCancelPreFire {
public:
    FName RegularCancelPreFireFinishEvent; // 0x00B0(0x0008)
    FName FastCancelPreFireFinishEvent; // 0x00B8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateChamber (Size=0xC8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCE40)
class UGPWeaponFSMStateChamber : public UGPWeaponFSMStateBase {
public:
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00A8(0x0010)
    uint8_t Pad_00[0x10]; // 0x00B8(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateChangeClip (Size=0x250, Align=0x10, Flags=0x001010A0, StaticClass=0x1284CD68)
class UGPWeaponFSMStateChangeClip : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x10]; // 0x00A8(0x0010)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00B8(0x0010)
    uint8_t Pad_01[0x188]; // 0x00C8(0x0188)

    void ReloadAmmoDelay(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E67ABC
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFiring (Size=0xE0, Align=0x8, Flags=0x001010A0, StaticClass=0x12028AB8)
class UGPWeaponFSMStateFiring : public UGPWeaponFSMStateBase {
public:
    UGPFireModeProxy* FireModeProxy; // 0x00A8(0x0008)
    uint8_t Pad_00[0x18]; // 0x00B0(0x0018)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00C8(0x0010)
    uint8_t Pad_01[0x8]; // 0x00D8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateChargeFiring (Size=0xF0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCEF0)
class UGPWeaponFSMStateChargeFiring : public UGPWeaponFSMStateFiring {
public:
    UFireModeProxy_Charge* FireModeProxy_Charge; // 0x00E0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00E8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateConditionEquip (Size=0xC8, Align=0x8, Flags=0x001010A0, StaticClass=0x136990C8)
class UGPWeaponFSMStateConditionEquip : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x4]; // 0x00A8(0x0004)
    FName EndFireEvent; // 0x00AC(0x0008)
    bool bNeedSetFireEndBlackBoard; // 0x00B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B5(0x0003)
    FName EndFire_BreakEvent_GotoStateName; // 0x00B8(0x0008)
    FName ManualExitGoToStateNameIfStopFire; // 0x00C0(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateConditionEquip_Bow (Size=0xC8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBCFA0)
class UGPWeaponFSMStateConditionEquip_Bow : public UGPWeaponFSMStateConditionEquip {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateConditionEquip_Throw (Size=0xD8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD050)
class UGPWeaponFSMStateConditionEquip_Throw : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x3]; // 0x00A8(0x0003)
    bool EndStateGoToFireState; // 0x00AB(0x0001)
    bool NeedSetFireEndBlackBoard; // 0x00AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00AD(0x0003)
    FName FastThrowNextStateName; // 0x00B0(0x0008)
    FName FastThrowEndStateName; // 0x00B8(0x0008)
    bool BreakImmediately; // 0x00C0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C1(0x0003)
    FName RegularThrowNextStateName; // 0x00C4(0x0008)
    FName RegularThrowEndStateName; // 0x00CC(0x0008)
    uint8_t Pad_03[0x4]; // 0x00D4(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFiring_Bow (Size=0xF0, Align=0x8, Flags=0x001010A0, StaticClass=0x128BAA70)
class UGPWeaponFSMStateFiring_Bow : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    UBowFireModeProxy* FireModeProxy; // 0x00B0(0x0008)
    uint8_t Pad_01[0x18]; // 0x00B8(0x0018)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00D0(0x0010)
    uint8_t Pad_02[0x10]; // 0x00E0(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFiring_CBow (Size=0xE8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD100)
class UGPWeaponFSMStateFiring_CBow : public UGPWeaponFSMStateFiring {
public:
    UFireModeProxy_CBow* FireModeProxy_CompoundBow; // 0x00E0(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFiring_ChargeGun (Size=0xE0, Align=0x8, Flags=0x001010A0, StaticClass=0x128BABE0)
class UGPWeaponFSMStateFiring_ChargeGun : public UGPWeaponFSMStateBase {
public:
    UChargeFireModeProxy* FireModeProxy; // 0x00A8(0x0008)
    uint8_t Pad_00[0x10]; // 0x00B0(0x0010)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00C0(0x0010)
    uint8_t Pad_01[0x10]; // 0x00D0(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFiring_Launcher (Size=0x110, Align=0x8, Flags=0x001010A0, StaticClass=0x128BAC98)
class UGPWeaponFSMStateFiring_Launcher : public UGPWeaponFSMStateBase {
public:
    TArray<float> FireAnimTimeList; // 0x00A8(0x0010)
    TArray<float> FireDelayTimeList; // 0x00B8(0x0010)
    float TimerTickRate; // 0x00C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00CC(0x0004)
    ULauncherFireModeProxy* FireModeProxy; // 0x00D0(0x0008)
    uint8_t Pad_01[0x18]; // 0x00D8(0x0018)
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00F0(0x0010)
    uint8_t Pad_02[0x4]; // 0x0100(0x0004)
    float Timer; // 0x0104(0x0004)
    FTimerHandle TimerTickHandle; // 0x0108(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateFlamethrowerPrefire (Size=0xB0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD1B0)
class UGPWeaponFSMStateFlamethrowerPrefire : public UGPWeaponFSMStateBase {
public:
    float StateDuration; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateKeepPreFire_Throw (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD260)
class UGPWeaponFSMStateKeepPreFire_Throw : public UGPWeaponFSMStateBase {
public:
    FName IllegalDirectThrowEndFireName; // 0x00A8(0x0008)
    FName LegalDirectThrowEndFireName; // 0x00B0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00B8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateMeleeFiring (Size=0xF0, Align=0x8, Flags=0x001010A0, StaticClass=0x1284CE3C)
class UGPWeaponFSMStateMeleeFiring : public UGPWeaponFSMStateFiring {
public:
    uint8_t Pad_00[0x10]; // 0x00E0(0x0010)

    void RefreshMeleeComboAttack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E67EFC
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStatePostFire (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD310)
class UGPWeaponFSMStatePostFire : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x18]; // 0x00A8(0x0018)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStatePrefire (Size=0x100, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD3C0)
class UGPWeaponFSMStatePrefire : public UGPWeaponFSMStateBase {
public:
    TScriptInterface<IGPWeaponDataComponentFiringInterface> DCFiring; // 0x00A8(0x0010)
    uint8_t Pad_00[0x2B]; // 0x00B8(0x002B)
    bool bCheckCanFire; // 0x00E3(0x0001)
    bool bCheckInputAutoFire; // 0x00E4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E5(0x0003)
    FName ManualExitGoToStateNameIfStopFire; // 0x00E8(0x0008)
    FName ManualExitGoToStateNameIfCancelFire; // 0x00F0(0x0008)
    bool bBreakablePrefire; // 0x00F8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00F9(0x0007)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateThrow (Size=0xD0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD470)
class UGPWeaponFSMStateThrow : public UGPWeaponFSMStateBase {
public:
    bool bCheckCanFire; // 0x00A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A9(0x0003)
    float FireIntervalFactor; // 0x00AC(0x0004)
    FName PutWeaponToStateLater; // 0x00B0(0x0008)
    FName InavtiveEventName; // 0x00B8(0x0008)
    FName PutBackEventName; // 0x00C0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateThrowActive (Size=0x140, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD520)
class UGPWeaponFSMStateThrowActive : public UGPWeaponFSMStateActive {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateThrowFiring_C103Smoke (Size=0xF0, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD5D0)
class UGPWeaponFSMStateThrowFiring_C103Smoke : public UGPWeaponFSMStateBase {
public:
    bool bCheckCanFire; // 0x00A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A9(0x0003)
    float FireIntervalFactor; // 0x00AC(0x0004)
    FName PutWeaponToStateLater; // 0x00B0(0x0008)
    FName InavtiveEventName; // 0x00B8(0x0008)
    FName PutBackEventName; // 0x00C0(0x0008)
    uint8_t Pad_01[0x28]; // 0x00C8(0x0028)
};

// Class /Script/GPWeaponRuntime.GPWeaponFSMStateTimeOut (Size=0xC8, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD680)
class UGPWeaponFSMStateTimeOut : public UGPWeaponFSMStateBase {
public:
    FWeaponEventData_TimeOut CacheEventObject; // 0x00A8(0x0018)
    uint8_t Pad_00[0x8]; // 0x00C0(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireAssistedAimingBase (Size=0x40, Align=0x8, Flags=0x009010A1, StaticClass=0x1368CB74)
// Interfaces: WeaponLogInterface(+0x28)
class UGPWeaponFireAssistedAimingBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UGPWeaponDataComponentFiring* DCFiring; // 0x0030(0x0008)
    UGPWeaponFuncComponentFiring* FCFiring; // 0x0038(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeBase (Size=0xE8, Align=0x8, Flags=0x009000A1, StaticClass=0x9DA8D68)
// Interfaces: GPWeaponFireModeInterface(+0x28), WeaponLogInterface(+0x30)
class UGPWeaponFireModeBase : public UObject {
public:
    uint8_t Pad_00[0x80]; // 0x0028(0x0080)
    TScriptInterface<IGPWeaponInterface> WeaponOwner; // 0x00A8(0x0010)
    UGPWeaponDataComponentFiring* DCFiring; // 0x00B8(0x0008)
    UGPWeaponFuncComponentFiring* FCFiring; // 0x00C0(0x0008)
    UGPWeaponFireModeParamsBase* Params; // 0x00C8(0x0008)
    UGPWeaponAttributeSetWeaponDamage* GPWeaponAttributeSetWeaponDamage; // 0x00D0(0x0008)
    uint8_t Pad_01[0x10]; // 0x00D8(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeInstantHit (Size=0x170, Align=0x8, Flags=0x009000A0, StaticClass=0x9DA9104)
class UGPWeaponFireModeInstantHit : public UGPWeaponFireModeBase {
public:
    UGPWeaponFireModeParamsInstantHit* FireModeParams; // 0x00E8(0x0008)
    uint8_t Pad_00[0x78]; // 0x00F0(0x0078)
    bool bEnableADSCheck; // 0x0168(0x0001)
    uint8_t Pad_01[0x7]; // 0x0169(0x0007)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D427C)
class UGPWeaponFireModeInterface : public UInterface {
public:

    bool CheckPlacementValidAndRestoreCD(const FHitResult& HitResult); // Flags=0x00420400, ParamsSize=0x8C, Z_Construct=0x12E6727C
    bool EnableImpactDebugger(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E672BC
    bool EnableProjectileDebugger(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E672FC
    void GetDamageDebugInfo(FString& Result); // Flags=0x00420400, ParamsSize=0x10, Z_Construct=0x12E6733C
    float GetDamageRateByDistance(float Distance, bool& bOutIsModifyBaseDamage, const FHitResult& HitResult); // Flags=0x00420400, ParamsSize=0x94, Z_Construct=0x12E6737C
    UGPWeaponFireModeParamsBase* GetFireModeParams(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E673BC
    float GetProjectileInitSpeed(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E673FC
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeParamsBase (Size=0x178, Align=0x8, Flags=0x009010A0, StaticClass=0x13678BB0)
class UGPWeaponFireModeParamsBase : public UObject {
public:
    uint8_t ShotsInOneBullet; // 0x0028(0x0001)
    uint8_t AmmoCost; // 0x0029(0x0001)
    uint8_t MaxValidBulletNumPerShot; // 0x002A(0x0001)
    uint8_t Pad_00[0x1]; // 0x002B(0x0001)
    FBulletModeConfig BulletModeConfig; // 0x002C(0x0018)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FWeaponBulletBaseInitParam BulletBaseParam; // 0x0048(0x0130)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeParamsInstantHit (Size=0x188, Align=0x8, Flags=0x009010A0, StaticClass=0x128BA848)
class UGPWeaponFireModeParamsInstantHit : public UGPWeaponFireModeParamsBase {
public:
    float BulletBeginDropDistance; // 0x0178(0x0004)
    float DistanceBulletDropZ; // 0x017C(0x0004)
    float WeaponTraceRange; // 0x0180(0x0004)
    uint8_t Pad_00[0x4]; // 0x0184(0x0004)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeParamsPhysicSimulate (Size=0x200, Align=0x8, Flags=0x009010A0, StaticClass=0x9DA9600)
class UGPWeaponFireModeParamsPhysicSimulate : public UGPWeaponFireModeParamsBase {
public:
    TSubclassOf<AGPWeaponBulletProjectile> ProjectileClass; // 0x0178(0x0008)
    TSubclassOf<AGPWeaponBulletProjectile> LaserPointerProjectileClass; // 0x0180(0x0008)
    FWeaponBulletProjectileInitParam BulletProjectileParam; // 0x0188(0x0060)
    FVector FixedStartFireDir; // 0x01E8(0x000C)
    int32_t BulletSpawnLocOption; // 0x01F4(0x0004)
    uint8_t Pad_00[0x8]; // 0x01F8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeParamsThrowable (Size=0x2D0, Align=0x8, Flags=0x009010A0, StaticClass=0x9DA9CEC)
class UGPWeaponFireModeParamsThrowable : public UGPWeaponFireModeParamsBase {
public:
    TSubclassOf<AGPWeaponBulletThrowableProjectile> ProjectileClass; // 0x0178(0x0008)
    TSoftClassPtr<AGPWeaponBulletThrowableProjectile> ProjectileClassBP; // 0x0180(0x0028)
    FSoftObjectPath ProjectileMesh; // 0x01A8(0x0018)
    TSoftClassPtr<UAnimInstance> ProjectileAnimationBP; // 0x01C0(0x0028)
    float VelocityThrowHigh; // 0x01E8(0x0004)
    float VelocityThrowLow; // 0x01EC(0x0004)
    float GravityScale; // 0x01F0(0x0004)
    bool bUseScreenPosFire; // 0x01F4(0x0001)
    bool bShouldBounce; // 0x01F5(0x0001)
    uint8_t Pad_00[0x2]; // 0x01F6(0x0002)
    FRotator RotationRate; // 0x01F8(0x000C)
    float Bounciness; // 0x0204(0x0004)
    float WallBounciness; // 0x0208(0x0004)
    float CeilingBounciness; // 0x020C(0x0004)
    float Friction; // 0x0210(0x0004)
    float BounceVelocityStopLimited; // 0x0214(0x0004)
    EWeaponThrowableEffectType EffectType; // 0x0218(0x0001)
    EWeaponThrowableExplosionType ExplosionType; // 0x0219(0x0001)
    uint8_t Pad_01[0x2]; // 0x021A(0x0002)
    float ExplosionSeconds; // 0x021C(0x0004)
    float ExplosionDurationSeconds; // 0x0220(0x0004)
    float DamageDistance; // 0x0224(0x0004)
    float FullExplodeDamageDistance; // 0x0228(0x0004)
    bool KeepFireExcludeExplosionTime; // 0x022C(0x0001)
    uint8_t Pad_02[0x3]; // 0x022D(0x0003)
    float KeepFireExcludeExplosionDelayTime; // 0x0230(0x0004)
    float FadeOutTime; // 0x0234(0x0004)
    bool bIsClientOnlyThrowConfig; // 0x0238(0x0001)
    uint8_t Pad_03[0x3]; // 0x0239(0x0003)
    float MinClientFakeLerpTime; // 0x023C(0x0004)
    float MaxClientFakeLerpTime; // 0x0240(0x0004)
    bool bIsClientFakeProjectileUseSocket; // 0x0244(0x0001)
    bool bIsClientFakePreviewUseSocket; // 0x0245(0x0001)
    uint8_t Pad_04[0x2]; // 0x0246(0x0002)
    FName ClientFakeSocketName; // 0x0248(0x0008)
    float ThrowRotationPitchAddition; // 0x0250(0x0004)
    float ThrowLocationHorizontalAddition; // 0x0254(0x0004)
    float ThrowLocationVerticalAddition; // 0x0258(0x0004)
    float ThrowLocationDepthAddition; // 0x025C(0x0004)
    float ThrowLowRotationPitchAddition; // 0x0260(0x0004)
    float ThrowLowLocationHorizontalAddition; // 0x0264(0x0004)
    float ThrowLowLocationVerticalAddition; // 0x0268(0x0004)
    float ThrowPlusCharacterOwnerVelcoityFactor; // 0x026C(0x0004)
    float ThrowVelocityOwnerFactorForward; // 0x0270(0x0004)
    float ThrowVelocityOwnerFactorBack; // 0x0274(0x0004)
    float ThrowVelocityOwnerFactorRight; // 0x0278(0x0004)
    float ThrowVelocityOwnerFactorLeft; // 0x027C(0x0004)
    float ThrowVelocityOwnerFactorUp; // 0x0280(0x0004)
    float ThrowVelocityOwnerFactorDown; // 0x0284(0x0004)
    bool bReEquipInFireEnd; // 0x0288(0x0001)
    bool bEnablePreviewLine; // 0x0289(0x0001)
    uint8_t Pad_05[0x6]; // 0x028A(0x0006)
    TSubclassOf<UObject> DrawActorClass; // 0x0290(0x0008)
    FVector LenScale; // 0x0298(0x000C)
    uint8_t Pad_06[0x4]; // 0x02A4(0x0004)
    TSubclassOf<AActor> PerviewActorClass; // 0x02A8(0x0008)
    float PreviewNearDistance; // 0x02B0(0x0004)
    float PreviewFarDistance; // 0x02B4(0x0004)
    float PreviewNearScale; // 0x02B8(0x0004)
    float PreviewFarScale; // 0x02BC(0x0004)
    bool DrawPreviewLine; // 0x02C0(0x0001)
    bool DSValidateStartPos; // 0x02C1(0x0001)
    uint8_t Pad_07[0x2]; // 0x02C2(0x0002)
    float DSValidateDSDistance; // 0x02C4(0x0004)
    bool ShowCancelFireButton; // 0x02C8(0x0001)
    uint8_t Pad_08[0x7]; // 0x02C9(0x0007)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModePhysicSimulate (Size=0x100, Align=0x8, Flags=0x009000A0, StaticClass=0x9DA9948)
class UGPWeaponFireModePhysicSimulate : public UGPWeaponFireModeBase {
public:
    UGPWeaponFireModeParamsPhysicSimulate* FireModeParams; // 0x00E8(0x0008)
    TWeakObjectPtr<AActor> ServerHomingTarget; // 0x00F0(0x0008)
    bool bApplyCharacterVelocityToFireTrace; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeSpawnable (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x1284CBC0)
class UGPWeaponFireModeSpawnable : public UGPWeaponFireModeBase {
public:
    UWeaponFireModeParamsSpawnable* FireModeParams; // 0x00E8(0x0008)
    TSubclassOf<UObject> SpawnAbleAsset; // 0x00F0(0x0008)
    bool bEnableCheckSpawnActor; // 0x00F8(0x0001)
    bool bEnableCheckUsedWeapon; // 0x00F9(0x0001)
    uint8_t Pad_00[0x2]; // 0x00FA(0x0002)
    float ActiveTime; // 0x00FC(0x0004)
    uint8_t Pad_01[0x8]; // 0x0100(0x0008)

    void DelaySpawnActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6747C
    void DoFire(EGPWeaponInnerEvent EventType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E674BC
    void OnActiveFinish(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E674FC
    void OnLoadAssetCompleted(FSoftObjectPath AssetPat); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12E6753C
    void OnPreKeep(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6757C
};

// Class /Script/GPWeaponRuntime.GPWeaponFireModeThrowable (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x9DA9E24)
class UGPWeaponFireModeThrowable : public UGPWeaponFireModeBase {
public:
    FVector OverrideFireLocation; // 0x00E8(0x000C)
    uint8_t Pad_00[0x1C]; // 0x00F4(0x001C)
    UGPWeaponFireModeParamsThrowable* FireModeParams; // 0x0110(0x0008)
    uint8_t Pad_01[0xE0]; // 0x0118(0x00E0)
    TArray<AActor*> DrawActorPool; // 0x01F8(0x0010)
    uint8_t Pad_02[0x20]; // 0x0208(0x0020)
    AActor* PreviewActor; // 0x0228(0x0008)

    bool ValidateFirePos(const FVector& FireLocation, FVector& OutLocation); // Flags=0x00C80400, ParamsSize=0x1C, Z_Construct=0x12E675FC
};

// Class /Script/GPWeaponRuntime.GPWeaponFireRecoilBase (Size=0x48, Align=0x8, Flags=0x009010A1, StaticClass=0x1368CC1C)
// Interfaces: WeaponLogInterface(+0x28)
class UGPWeaponFireRecoilBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UGPWeaponDataComponentFiring* DCFiring; // 0x0030(0x0008)
    UGPWeaponFuncComponentFiring* FCFiring; // 0x0038(0x0008)
    uint8_t Pad_01[0x8]; // 0x0040(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireSocket (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x9DAB8FC)
// Interfaces: GPWeaponFireSocketInterface(+0x28), WeaponLogInterface(+0x30)
class UGPWeaponFireSocket : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TScriptInterface<IGPWeaponProxyInterface> GPWeaponProxy; // 0x0038(0x0010)
    TScriptInterface<IGPWeaponDataComponentAppearanceInterface> GPWeaponAppearance; // 0x0048(0x0010)
    uint8_t Pad_01[0x10]; // 0x0058(0x0010)
    bool bFireSocketInfoDirty; // 0x0068(0x0001)
    uint8_t Pad_02[0xF]; // 0x0069(0x000F)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireSocketInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D4354)
class UGPWeaponFireSocketInterface : public UInterface {
public:

    FFireSocketInfo GetFireSocketInfo(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6763C
    TArray<FFireSocketInfo> GetFireSocketInfos(EGPWeaponFireSocketMode FireSocketMode, int32_t BulletIndex, int32_t RequireSocketNum); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x12E6767C
    FVector GetFireSocketPosition(); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E676BC
    TArray<FVector> GetFireSocketPositions(EGPWeaponFireSocketMode FireSocketMode, int32_t BulletIndex, int32_t RequireSocketNum); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x12E676FC
    FTransform GetFireSocketTransform(); // Flags=0x00820400, ParamsSize=0x30, Z_Construct=0x12E6773C
    void InitWeaponFireSocket(TScriptInterface<IGPWeaponDataComponentAppearanceInterface> InGPWeaponAppearance, TScriptInterface<IGPWeaponProxyInterface> InGPWeaponProxy); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x12E6777C
    void MarkFireSocketInfoDirty(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E677BC
};

// Class /Script/GPWeaponRuntime.GPWeaponFireSpreadBase (Size=0x40, Align=0x8, Flags=0x001010A1, StaticClass=0x1368CCC4)
// Interfaces: WeaponLogInterface(+0x28)
class UGPWeaponFireSpreadBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    TScriptInterface<IGPWeaponFireSpreadOwnerInterface> GPWeaponFireSpreadOwnerInterface; // 0x0030(0x0010)
};

// Class /Script/GPWeaponRuntime.GPWeaponFireSpreadOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9DABF3C)
class UGPWeaponFireSpreadOwnerInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentBase (Size=0x1D0, Align=0x8, Flags=0x00B000A5, StaticClass=0x9DAC838)
class UGPWeaponFuncComponentBase : public UGPWeaponComponentImplement {
public:
    EGPComponentSpawnCondition CompSpawnCondition; // 0x01C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x01C9(0x0007)
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentAdapter (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC538)
class UGPWeaponFuncComponentAdapter : public UGPWeaponFuncComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentAnim (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC5E8)
class UGPWeaponFuncComponentAnim : public UGPWeaponViewComponentBase {
public:
    UGPWeaponDataComponentAnim* DCAnim; // 0x01C0(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentAppearance (Size=0x300, Align=0x10, Flags=0x00B000A4, StaticClass=0x9DAC95C)
// Interfaces: GPWeaponFuncComponentAppearanceInterface(+0x1C0), GPWeaponAttachBackInterface(+0x1C8)
class UGPWeaponFuncComponentAppearance : public UGPWeaponViewComponentBase {
public:
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)
    TScriptInterface<IGPWeaponDataComponentAppearanceInterface> DCAppearance; // 0x01D0(0x0010)
    uint8_t Pad_01[0x10C]; // 0x01E0(0x010C)
    bool bEnableFirstPersonThrowableWeaponTextureFullMipLevel; // 0x02EC(0x0001)
    uint8_t Pad_02[0x3]; // 0x02ED(0x0003)
    TArray<UTexture*> CacheForceKeepFullMipLevels; // 0x02F0(0x0010)

    void OnCameraModeChanged(bool bNewFpp); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E6817C
    void OnCharacterEquipmentVisibleChanged(bool bVisible, const FName& ItemId); // Flags=0x00480400, ParamsSize=0xC, Z_Construct=0x12E681BC
    void OnCharacterMeshLoaded(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E681FC
    void OnWeaponMeshAnimInstLoaded(USkeletalMeshComponent* MeshComp, FGPWeaponMesh MeshInfo); // Flags=0x00080400, ParamsSize=0xC0, Z_Construct=0x12E6823C
    void OnWeaponMeshLoaded(USkeletalMeshComponent* MeshComp, FGPWeaponMesh WeaponMesh); // Flags=0x00080400, ParamsSize=0xC0, Z_Construct=0x12E6827C
    void ProcessNoneSocket(bool bAttachToHand, USkeletalMeshComponent* MeshComp); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12E682BC
    void RefreshWeaponLod(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E682FC
    void SetForceKeepFullMipLevels(USkeletalMeshComponent* InMeshComponent); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E6833C
    void UnSetForceKeepFullMipLevels(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6837C
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentAppearanceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12187E58)
class UGPWeaponFuncComponentAppearanceInterface : public UInterface {
public:

    void ApplyWeaponScale(float InScale); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E683BC
    void AttachMeshToSocket(bool bMainMesh, const FName& TargetSocket); // Flags=0x00420400, ParamsSize=0xC, Z_Construct=0x12E683FC
    EGPWeaponAttachBackSocket GetCurrentAttachBackSocket(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6843C
    void OnWeaponAttachChanged(bool bAttachToHand); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6847C
    void RefreshWeaponAttach(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E684BC
    void RefreshWeaponAttachInternal(bool bAttachToHand); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E684FC
    void SetTickInterval(float TickInterval); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6853C
    void SetWeaponRenderMode(ERenderMatrixMode RenderMatrixMode); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6857C
    uint8_t ShouldHideWeaponMesh(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E685BC
    void UpdateWeaponMeshVisibility(bool bForceRefreshMeshStatus); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E685FC
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentDamage (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC698)
class UGPWeaponFuncComponentDamage : public UGPWeaponFuncComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentFiring (Size=0x1F0, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DAF454)
// Interfaces: GPWeaponFuncComponentFiringInterface(+0x1D0)
class UGPWeaponFuncComponentFiring : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x01D0(0x0008)
    UGPWeaponFireModeBase* CurrentFireMode; // 0x01D8(0x0008)
    UGPWeaponDataComponentFiring* DCFiring; // 0x01E0(0x0008)
    uint8_t Pad_01[0x8]; // 0x01E8(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentFiringInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293187C)
class UGPWeaponFuncComponentFiringInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentState (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC748)
class UGPWeaponFuncComponentState : public UGPWeaponFuncComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponFuncComponentZoom (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BC7F8)
class UGPWeaponFuncComponentZoom : public UGPWeaponFuncComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponGlobals (Size=0x460, Align=0x8, Flags=0x001000A6, StaticClass=0x12A1A758)
class UGPWeaponGlobals : public UObject {
public:
    TEnumAsByte<ECollisionChannel> WeaponTraceChannel; // 0x0028(0x0001)
    TEnumAsByte<ECollisionChannel> WeaponOverlapCharacterTraceChannel; // 0x0029(0x0001)
    TEnumAsByte<ECollisionChannel> ProjectileTraceChannel; // 0x002A(0x0001)
    TEnumAsByte<ECollisionChannel> WeaponAmbientTraceChannel; // 0x002B(0x0001)
    TEnumAsByte<ECollisionChannel> FireFlameTraceChannel; // 0x002C(0x0001)
    TEnumAsByte<ECollisionChannel> RadialDamageChannel; // 0x002D(0x0001)
    uint8_t Pad_00[0x2]; // 0x002E(0x0002)
    FName ProjectileProfileName; // 0x0030(0x0008)
    FName MeleeFireStartBoneName; // 0x0038(0x0008)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> WeaponEquipSockets; // 0x0040(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> WeaponAttachSockets; // 0x0090(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> WeaponAttachSocketsWithBag; // 0x00E0(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> WeaponAttachSocketsWithArmor; // 0x0130(0x0050)
    TMap<uint8_t, FWeaponSocketItem> WeaponAttachSocketsForWeaponType; // 0x0180(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> SecondaryWeaponEquipSockets; // 0x01D0(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> SecondaryWeaponAttachSockets; // 0x0220(0x0050)
    TMap<EGPWeaponAppearanceAttachType, FWeaponSocketInfo> SecondaryWeaponAttachSocketsWithBag; // 0x0270(0x0050)
    TMap<uint8_t, FWeaponSocketItem> SecondaryWeaponAttachSocketsForWeaponType; // 0x02C0(0x0050)
    FWeaponPendantOption WeaponPendantOption; // 0x0310(0x0010)
    bool bAssistedAimingEnable; // 0x0320(0x0001)
    uint8_t Pad_01[0x3]; // 0x0321(0x0003)
    int32_t AssistedAimingTargetCapsuleHalfHeight; // 0x0324(0x0004)
    int32_t AssistedAimingTargetCapsuleRadius; // 0x0328(0x0004)
    bool bAimAssistorEnable; // 0x032C(0x0001)
    uint8_t Pad_02[0x3]; // 0x032D(0x0003)
    int32_t AimAssistorLineTraceMaxNum; // 0x0330(0x0004)
    TEnumAsByte<ECollisionChannel> WeaponAimAssistorTraceChannel; // 0x0334(0x0001)
    uint8_t Pad_03[0x3]; // 0x0335(0x0003)
    FName AimAssistorAimCapsuleCollisionProfile; // 0x0338(0x0008)
    float AimAssistorAimCapsuleRadius; // 0x0340(0x0004)
    float AimAssistorAimCapsuleHalfHeight; // 0x0344(0x0004)
    float AimAssistorAimCapsuleCrouchedHalfHeight; // 0x0348(0x0004)
    float AimAssistorAimCapsuleLieDownHalfHeight; // 0x034C(0x0004)
    float AimAssistorAimCapsuleSwimHalfHeight; // 0x0350(0x0004)
    uint8_t Pad_04[0x4]; // 0x0354(0x0004)
    TArray<FName> BasicFireSocketNames; // 0x0358(0x0010)
    TArray<FName> ExtraFireSocketNames; // 0x0368(0x0010)
    TSubclassOf<UAnimInstance> BulletHideAnimationBPClass; // 0x0378(0x0008)
    uint8_t BulletHideBulletVisibleCount; // 0x0380(0x0001)
    uint8_t Pad_05[0x7]; // 0x0381(0x0007)
    TArray<EGPWeaponInnerEvent> ShouldBlendOutEventList; // 0x0388(0x0010)
    float BlendOutAnimTimeSeconds; // 0x0398(0x0004)
    uint8_t Pad_06[0x4]; // 0x039C(0x0004)
    uint64_t EmptyHandRecId; // 0x03A0(0x0008)
    uint64_t TestFullWeaponRecId; // 0x03A8(0x0008)
    TArray<TSubclassOf<UObject>> ObjectPoolPreloadProjectileClasss; // 0x03B0(0x0010)
    TArray<TSubclassOf<UObject>> ObjectPoolPreloadProjectileEffectClasss; // 0x03C0(0x0010)
    int32_t ObjectPoolNum; // 0x03D0(0x0004)
    uint8_t Pad_07[0x4]; // 0x03D4(0x0004)
    TArray<TSubclassOf<UObject>> ObjectPoolPreload3PSimulateProjectileClasss; // 0x03D8(0x0010)
    int32_t ObjectPoolNumOf3PSimulateProjectile; // 0x03E8(0x0004)
    float FakeBulletFitDistanceSquared; // 0x03EC(0x0004)
    float FakeBulletFitDirectionDot; // 0x03F0(0x0004)
    float FakeBulletFitLerpTime; // 0x03F4(0x0004)
    float PredictionFudgeFactor; // 0x03F8(0x0004)
    float MaxPredictionPing; // 0x03FC(0x0004)
    FName ThrowAttachableTag; // 0x0400(0x0008)
    FName ForbidThrowWeaponAttachTag; // 0x0408(0x0008)
    TMap<uint64_t, TSoftClassPtr<AActor>> CommonWeaponBPClassMap; // 0x0410(0x0050)

    bool GetAssistedAimingEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E6877C
    void SetAssistedAimingEnable(bool Enable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E687BC
};

// Class /Script/GPWeaponRuntime.GPWeaponImpactSettings (Size=0x150, Align=0x8, Flags=0x001000A6, StaticClass=0x12BBD75C)
class UGPWeaponImpactSettings : public UObject {
public:
    TArray<TSoftClassPtr<AActor>> AttachImpactActors; // 0x0028(0x0010)
    TArray<FString> AttachImpactActorsName; // 0x0038(0x0010)
    TArray<FGPPhysicalSurfaceGroupInfo> SurfaceGroups; // 0x0048(0x0010)
    TArray<TEnumAsByte<EPhysicalSurface>> NoRotateSurfaces; // 0x0058(0x0010)
    TMap<TEnumAsByte<EPhysicalSurface>, FGPPhysicalSurfaceAtlasInfo> SurfaceAtlasMap; // 0x0068(0x0050)
    TSet<TEnumAsByte<EPhysicalSurface>> ForceUseMeshTypeDecalSurfaces; // 0x00B8(0x0050)
    FSoftObjectPath DecalMeshPath; // 0x0108(0x0018)
    TSoftClassPtr<UStaticMeshComponent> DecalComponentClass; // 0x0120(0x0028)
    FName OverlapImpactEffectTag; // 0x0148(0x0008)
};

// Class /Script/GPWeaponRuntime.GPWeaponInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9DAF800)
class UGPWeaponInterface : public UInterface {
public:

    bool CanAutoChangeClip(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68BBC
    bool CanChangeWeaponMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68BFC
    bool CanReload(bool bCheckCharacter); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E68C3C
    bool CanWeaponBipodDeploy(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68C7C
    bool CanWeaponBolt(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68CBC
    int32_t GetAnimNotifyLogicalBreakType(UAnimNotify* InAnimNotify); // Flags=0x40020400, ParamsSize=0x10, Z_Construct=0x12E68CFC
    FName GetDefaultAttachSocketName(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E68D3C
    FTransform GetDefaultAttachSocketTransform(); // Flags=0x00820400, ParamsSize=0x30, Z_Construct=0x12E68D7C
    int32_t GetDepFrameNo(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E68DBC
    float GetLockIncreaseValue(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E68DFC
    float GetLockProgress(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E68E3C
    bool GetNeedDefaultAttach(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68E7C
    bool GetPlaceLocationValid(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68EBC
    uint8_t GetThrowMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68EFC
    bool IsAllow1pWeaponMeshTick(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68F3C
    bool IsAnimBreak(UAnimNotify* InAnimNotify); // Flags=0x40020400, ParamsSize=0x10, Z_Construct=0x12E68F7C
    bool IsDepFrameNoValid(int32_t InDepFrameNo, EStateDepFrameCheckMode InCheckMode); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E68FBC
    bool IsRodWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E68FFC
    bool IsSceneWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6903C
    bool IsSkillWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6907C
    void SetDepFrameNo(int32_t InDepFrameNo); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E690BC
    void SetSkillInspectItemKey(FName InKey); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E690FC
    void SetSkillInspectItemKeyToProxyData(FName InKey); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6913C
    void SetWeaponBipodDeploy(bool IsCanWeaponBipodDeploy); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6917C
};

// Class /Script/GPWeaponRuntime.GPWeaponManagerComponent (Size=0x110, Align=0x8, Flags=0x00B000A5, StaticClass=0x9DB0418)
// Interfaces: GPWeaponManagerInterface(+0xF8), ObjectPoolableInterface(+0x100)
class UGPWeaponManagerComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
};

// Class /Script/GPWeaponRuntime.GPWeaponManagerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9DB04D0)
class UGPWeaponManagerInterface : public UInterface {
public:

    TScriptInterface<IGPWeaponInterface> GetWeaponByIdentity(const FWeaponIdentity& InWeaponIdentity); // Flags=0x00420400, ParamsSize=0x18, Z_Construct=0x12E691FC
    bool IsWeaponExist(const FWeaponIdentity& InWeaponIdentity); // Flags=0x00420400, ParamsSize=0x8, Z_Construct=0x12E6923C
};

// Class /Script/GPWeaponRuntime.GPWeaponOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12931938)
class UGPWeaponOwnerInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponPhysicsInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x127553EC)
class UGPWeaponPhysicsInterface : public UInterface {
public:

    bool GetBoneTransform(FName BoneName, FTransform& OutTransform); // Flags=0x00C20400, ParamsSize=0x50, Z_Construct=0x12E692FC
    USkeletalMeshComponent* GetWeaponTraceCharacterMesh(bool bIngoreHideen); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6933C
    bool IsPhysicsAssetValidateForWeaponTrace(UPhysicsAsset* PhysicsAsset); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6937C
};

// Class /Script/GPWeaponRuntime.GPWeaponProxyInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12187E60)
class UGPWeaponProxyInterface : public UInterface {
public:

    void ClearStageReloadProgress(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E694FC
    bool EnableCommonLog(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6953C
    bool EnableLastActive(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6957C
    bool EnableProjectileDebugger(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E695BC
    void EndStageReloadResume(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E695FC
    int32_t GetBulletIndex(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6963C
    FName GetCharacterName(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6967C
    ACharacter* GetCharacterOwner(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E696BC
    USkeletalMeshComponent* GetCharacterSkeletalMeshComponent(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E696FC
    uint8_t GetContinueFiringCount(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6973C
    EGPWeaponStateType GetCurrentStateType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6977C
    FName GetDefaultAttachSocketName(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E697BC
    FTransform GetDefaultAttachSocketTransform(); // Flags=0x00820400, ParamsSize=0x30, Z_Construct=0x12E697FC
    bool GetEnablePoseModify(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6983C
    EGPWeaponFireSocketMode GetFireSocketMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6987C
    USkeletalMeshComponent* GetFirstPersonCharacterMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E698BC
    TScriptInterface<IGPWeaponDataInterface> GetGPWeaponData(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E698FC
    TScriptInterface<IGPWeaponDataComponentAppearanceInterface> GetGPWeaponDataAppearance(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6993C
    TScriptInterface<IGPWeaponFuncComponentAppearanceInterface> GetGPWeaponFuncAppearance(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6997C
    bool GetIsFirstEmptyInspect(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E699BC
    bool GetIsFirstWeaponEquip(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E699FC
    FBulletHitInfo GetLastHitInfo(); // Flags=0x00020400, ParamsSize=0xD0, Z_Construct=0x12E69A3C
    EGPWeaponStateType GetLastStateType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69A7C
    bool GetNeedDefaultAttach(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69ABC
    EWeaponSwitchType GetSwitchType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69AFC
    ESwitchWeaponContext GetSwitchWeaponContext(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69B3C
    USkeletalMeshComponent* GetThirdPersonCharacterMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69B7C
    TScriptInterface<IGPASC_AttributeSet_Minimal> GetWeaponASC(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E69BFC
    AActor* GetWeaponActor(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69BBC
    EGPWeaponAttachBackConflict GetWeaponAttachBackConflict(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69C3C
    FTransform GetWeaponAttachBackRelativeTransform(); // Flags=0x00820400, ParamsSize=0x30, Z_Construct=0x12E69C7C
    EGPWeaponAttachBackSocket GetWeaponAttachBackSocket(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69CBC
    EGPWeaponAppearanceAttachType GetWeaponAttachType(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69CFC
    UMeshComponent* GetWeaponBaseMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69D3C
    USkeletalMeshComponent* GetWeaponDisplayMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69D7C
    uint64_t GetWeaponEquipPosition(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69DBC
    uint64_t GetWeaponGuid(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69DFC
    uint64_t GetWeaponId(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69E3C
    bool GetWeaponInteractive(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69E7C
    USkeletalMeshComponent* GetWeaponMainMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69EBC
    EGPWeaponMode GetWeaponMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69EFC
    UMeshComponent* GetWeaponSecondaryBaseMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69F3C
    USkeletalMeshComponent* GetWeaponSecondaryMesh(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E69F7C
    uint8_t GetWeaponSlot(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69FBC
    uint8_t GetWeaponTypeValue(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E69FFC
    bool HasActivateBefore(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A03C
    bool HasNetModeOnServer(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A07C
    bool HasStageReloadProgress(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A0BC
    bool IsAllow1pWeaponMeshTick(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A0FC
    bool IsCharacterOwnerAI(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6A13C
    bool IsCharacterOwnerOnDefaultFPPMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A17C
    bool IsCharacterOwnerOnFPPMode(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A1BC
    bool IsCharacterOwnerPlayerAI(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6A1FC
    bool IsEmptyHand(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A23C
    bool IsEnableZoomOnReloading(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A27C
    bool IsFppView(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A2BC
    bool IsHideAllWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A2FC
    bool IsHideAllWeapon_RetIsContainExactTag(bool& bContainExactTag); // Flags=0x00420400, ParamsSize=0x2, Z_Construct=0x12E6A33C
    bool IsIgnorePreFire(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A37C
    bool IsInPending(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A3BC
    bool IsInStageReloadResume(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A3FC
    bool IsInState(EGPWeaponStateType InStateType); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6A43C
    bool IsInStateChangeClip(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A47C
    bool IsInStateFiring(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A4BC
    bool IsInStateInteract(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A4FC
    bool IsMainAttachWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A53C
    bool IsMainWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A57C
    bool IsMeleeWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A5BC
    bool IsModularWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A5FC
    bool IsRunningLogic(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6A63C
    bool IsSceneWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A67C
    bool IsSecondaryWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A6BC
    bool IsTestFullWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A6FC
    bool IsThrowableWeapon(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A73C
    bool IsViewEnable(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A77C
    bool IsVisible(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A7BC
    bool IsWeaponActive(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A7FC
    bool IsWeaponActorVisibleInDPVS(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A83C
    bool IsWeaponUnderCurrentXPP(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A87C
    bool IsWeaponUsed(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A8BC
    bool IsZooming(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A8FC
    void OnAllSkeletalMeshReady(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6A93C
    void OnSkeletalMeshReady(USkeletalMeshComponent* Mesh); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E6A97C
    void SetIsFirstEmptyInspect(bool IsFirstEmptyInspect); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A9BC
    void SetIsFirstWeaponEquip(bool IsFirstWeapon); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6A9FC
    void SetLastHitInfo(FBulletHitInfo& HitInfo); // Flags=0x00420400, ParamsSize=0xD0, Z_Construct=0x12E6AA3C
    void SetSupportAnimShellDrop(bool bZoom, bool bValue); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6AA7C
    void SetSwitchType(EWeaponSwitchType InSwitchType); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6AABC
    void SetSwitchWeaponContext(ESwitchWeaponContext InSwitchWeaponContext); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6AAFC
    void SetViewEnable(bool IsEnable); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6AB3C
    void SetWeaponInteractive(bool InterActive); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6AB7C
    bool SupportAnimShellDrop(bool bZoom); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x12E6ABBC
    void ThirdPersonStateGuard(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6ABFC
};

// Class /Script/GPWeaponRuntime.GPWeaponReplicateComponent (Size=0x648, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DB5630)
// Interfaces: ObjectPoolableInterface(+0xF8), WeaponLogInterface(+0x108)
class UGPWeaponReplicateComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    ACharacter* CharacterOwner; // 0x0110(0x0008)
    FGPWeaponRepDataArray WeaponReplicatedDataArray; // 0x0118(0x0010)
    TArray<FGPWeaponRepInfoPair> CurrActiveWeapInfoArr; // 0x0128(0x0010)
    FGPWeaponRepInfoPairFastArray WeapInfoArray; // 0x0138(0x0118)
    FGPWeaponEventRepInfoFastArray WeapEventArray; // 0x0250(0x0010)
    TMap<uint8_t, FSlotActiveWeaponInfo> SlotActiveWeaponInfoMap; // 0x0260(0x0050)
    TScriptInterface<IGPWeaponInterface> EmptyHandAttachment; // 0x02B0(0x0010)
    FWeaponFrameNumber WeaponFrameNumber; // 0x02C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x02D0(0x0008)
    TMap<FWeaponIdentity, TScriptInterface<IGPWeaponInterface>> WeaponAttachmentMap; // 0x02D8(0x0050)
    TArray<TScriptInterface<IGPWeaponInterface>> GPWeaponAttachmentList; // 0x0328(0x0010)
    TMap<FWeaponIdentity, uint32_t> WeaponRepEventLastFrameMap; // 0x0338(0x0050)
    uint8_t Pad_02[0x10]; // 0x0388(0x0010)
    TArray<UObject*> WeaponAttachmentRefHolderList; // 0x0398(0x0010)
    TArray<FGPWeaponHitImpactRepInfo> CachedHitInfos; // 0x03A8(0x0010)
    uint8_t Pad_03[0x18]; // 0x03B8(0x0018)
    TArray<FGPWeaponHitImpactRepInfo> RepHitInfoList; // 0x03D0(0x0010)
    uint8_t Pad_04[0x8]; // 0x03E0(0x0008)
    TArray<FGPWeaponEventRepInfo> NextFrameWeaponRepInfo; // 0x03E8(0x0010)
    TMap<FWeaponIdentity, TScriptInterface<IGPWeaponInterface>> FppWeaponMap; // 0x03F8(0x0050)
    uint8_t Pad_05[0x200]; // 0x0448(0x0200)

    void ClearAttachment(const FWeaponIdentity& RemoveWeaponIdentity); // Flags=0x00420400, ParamsSize=0x4, Z_Construct=0x12E6AD3C
    void DestroyAllLocalAttachment(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6AD7C
    void DestroyWeapon(const TScriptInterface<IGPWeaponInterface>& Weapon); // Flags=0x00420400, ParamsSize=0x10, Z_Construct=0x12E6ADBC
    TScriptInterface<IGPWeaponInterface> GetCurrentThirdPersonWeapon(uint8_t WeaponSlot); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E6ADFC
    FString GetDebugString(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6AE3C
    TScriptInterface<IGPWeaponInterface> GetEmptyHandWeapon(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6AE7C
    TScriptInterface<IGPWeaponInterface> GetFirstPersonWeapon(const FWeaponIdentity& WeaponIdentity); // Flags=0x00480401, ParamsSize=0x18, Z_Construct=0x12E6AEBC
    TScriptInterface<IGPWeaponInterface> GetLastThirdPersonWeapon(uint8_t WeaponSlot); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E6AEFC
    TScriptInterface<IGPWeaponInterface> GetOrCreateWeaponAttachment(const FWeaponIdentity& WeaponIdentity, const TSoftClassPtr<AActor>& WeaponAttachmentType, bool bSkip3PEmptyHand, bool b3PCanDelayCreateWeapon); // Flags=0x00420400, ParamsSize=0x48, Z_Construct=0x12E6AF3C
    TScriptInterface<IGPWeaponInterface> GetThirdPersponWeaponByIdentity(const FWeaponIdentity& ServerWeaponIdentity); // Flags=0x00420400, ParamsSize=0x18, Z_Construct=0x12E6AF7C
    uint64_t GetWeaponEquipPosition(const FWeaponIdentity& WeaponIdentity); // Flags=0x00480400, ParamsSize=0x10, Z_Construct=0x12E6AFBC
    uint64_t GetWeaponId(const FWeaponIdentity& WeaponIdentity); // Flags=0x00480400, ParamsSize=0x10, Z_Construct=0x12E6AFFC
    void MulticastFireEvent(const FWeaponIdentity& WeaponIdentity, const FWeaponFireMulticastInfo& FireInfo); // Flags=0x00024C40, ParamsSize=0x80, Z_Construct=0x12E6B03C
    void MulticastFireEventForAudio(const FWeaponIdentity& WeaponIdentity, const FWeaponFireMulticastInfo& FireInfo); // Flags=0x00024C40, ParamsSize=0x80, Z_Construct=0x12E6B07C
    void MulticastFireEventReliable(const FWeaponIdentity& WeaponIdentity, const FWeaponFireMulticastInfo& FireInfo); // Flags=0x00024CC0, ParamsSize=0x80, Z_Construct=0x12E6B0BC
    void MulticastMergedFireEvent(const TArray<UObject*>& ObjectReferences, const TArray<FWeaponIdentity>& WeaponIdentities, const TArray<FWeaponFireMulticastInfo>& FireInfos); // Flags=0x00024C40, ParamsSize=0x30, Z_Construct=0x12E6B0FC
    void MulticastMergedFireEventReliable(const TArray<UObject*>& ObjectReferences, const TArray<FWeaponIdentity>& WeaponIdentities, const TArray<FWeaponFireMulticastInfo>& FireInfos); // Flags=0x00024CC0, ParamsSize=0x30, Z_Construct=0x12E6B13C
    void MulticastMergedHitInfo(const TArray<FGPWeaponHitImpactRepInfo>& HitInfos); // Flags=0x00024C40, ParamsSize=0x10, Z_Construct=0x12E6B17C
    void MulticastReliableEndFireEventForAudio(const FWeaponIdentity& WeaponIdentity); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12E6B1BC
    void MulticastReliableOnComboDecayStart(const FWeaponIdentity& WeaponIdentity, const TArray<float>& IntervalStack, float Multiplier); // Flags=0x00024CC0, ParamsSize=0x20, Z_Construct=0x12E6B1FC
    void MulticastReliableOnComboReset(const FWeaponIdentity& WeaponIdentity, uint64_t LastFireId); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x9DB6B74
    void MulticastReliableWeaponEvent(const FWeaponIdentity& WeaponIdentity, uint8_t EventType); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12E6B23C
    void OnRep_CurrentActiveWeapon(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6B27C
    void OnRep_DisplayRepHitInfos(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6B2BC
    void OnRep_RefreshWeaponData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6B2FC
    void OnRep_WeaponEventList(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6B33C
    void OnRep_WeaponInfoList(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6B37C
    void RemoveInventoryFromPlayer(const FWeaponIdentity& RemoveWeaponIdentity); // Flags=0x00420400, ParamsSize=0x4, Z_Construct=0x12E6B3BC
    void RepHitInfo(FGPWeaponHitImpactRepInfo RepInfo); // Flags=0x00024C40, ParamsSize=0xB8, Z_Construct=0x12E6B3FC
    void SwitchToWeapon(uint8_t WeaponSlot, const FWeaponIdentity& InWeaponIdentity, TSoftClassPtr<AActor> InWeapClass, bool bReserveLastWeapon, EWeaponSwitchType SwitchType); // Flags=0x00420400, ParamsSize=0x38, Z_Construct=0x12E6B43C
    void UpdateOwnerClientAttachments(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E6B47C
};

// Class /Script/GPWeaponRuntime.GPWeaponStateBase (Size=0x4A0, Align=0x8, Flags=0x001000A0, StaticClass=0x9DB6CD0)
// Interfaces: WeaponLogInterface(+0x488)
class UGPWeaponStateBase : public UGPAbilityBase {
public:
    uint8_t Pad_00[0x18]; // 0x0488(0x0018)

    bool ActivateGPState(EGPWeaponStateType StateType); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E6B87C
    float GetAttributeSetFloatValue(FGameplayAttribute Attribute, bool& bFoundAttribute); // Flags=0x54420401, ParamsSize=0x40, Z_Construct=0x12E6B8BC
    float GetAttributeSetFloatValueBase(FGameplayAttribute Attribute, bool& bFoundAttribute); // Flags=0x54420401, ParamsSize=0x40, Z_Construct=0x12E6B8FC
    EGPWeaponFiringMode GetFiringMode(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E6B93C
    EGPWeaponStateType GetGPStateType(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E6B97C
    TScriptInterface<IGPWeaponInterface> GetWeapon(); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E6B9BC
    bool IsMeetAnyAbilityExecCond(bool ExecInServer, bool ExecInStandAlone, bool ExecInAutonomousProxy, bool ExecInAI); // Flags=0x04080401, ParamsSize=0x5, Z_Construct=0x12E6B9FC
    bool IsWeaponAvailable(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E6BA3C
    void OnAutoEndState(bool bIsTimeout); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E6BA7C
    void ProcessWeaponEvent(EGPWeaponStateEvent RepInfo); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E6BABC
    void ProcessWeaponEventToState(EGPWeaponStateEvent RepInfo); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E6BAFC
    bool SetAttributeSetFloatValue(FGameplayAttribute Attribute, float Value); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x12E6BB3C
};

// Class /Script/GPWeaponRuntime.GPWeaponThrowableProjectileMovementComponent (Size=0x210, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C42DD4)
class UGPWeaponThrowableProjectileMovementComponent : public UProjectileMovementComponent {
public:
};

// Class /Script/GPWeaponRuntime.GPWeaponTickActorInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x127554C8)
class UGPWeaponTickActorInterface : public UInterface {
public:

    void AddWeaponTickObject(UObject* WorldContext, TScriptInterface<IGPWeaponTickInterface> WeaponTickObj); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E6BD3C
    TArray<TScriptInterface<IGPWeaponTickInterface>> GetWeaponTickObjects(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6BD7C
    void RemWeaponTickObject(TScriptInterface<IGPWeaponTickInterface> WeaponTickObj); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6BDBC
    void ResetWeaponTick(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E6BDFC
    void WeaponTick(float DeltaSecond); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6BE3C
};

// Class /Script/GPWeaponRuntime.GPWeaponTickInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D4504)
class UGPWeaponTickInterface : public UInterface {
public:

    bool CanEverWeaponTick(UObject* WorldContext); // Flags=0x40020400, ParamsSize=0x10, Z_Construct=0x12E6BBBC
    float GetTickInterval(); // Flags=0x40020400, ParamsSize=0x4, Z_Construct=0x12E6BBFC
    bool IsWeaponTickEnabled(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E6BC3C
    void SetWeaponTickEnabled(UObject* WorldContext, bool bEnable); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E6BC7C
    void SetWeaponTickInterval(float InTickInterval); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6BCBC
    void WeaponTick(float DeltaSecond); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6BCFC
};

// Class /Script/GPWeaponRuntime.GPWeaponViewComponentImpact (Size=0x1C0, Align=0x8, Flags=0x00B000A4, StaticClass=0x9DBBD60)
class UGPWeaponViewComponentImpact : public UGPWeaponViewComponentBase {
public:
};

// Class /Script/GPWeaponRuntime.LauncherFireModeProxy (Size=0xC0, Align=0x8, Flags=0x000000A0, StaticClass=0x127BC518)
class ULauncherFireModeProxy : public UObject {
public:
    uint8_t Pad_00[0x90]; // 0x0028(0x0090)
    UGPWeaponFSMStateFiring_Launcher* StateFiring; // 0x00B8(0x0008)
};

// Class /Script/GPWeaponRuntime.PreViewTimeLineOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x9DBBE84)
class UPreViewTimeLineOwnerInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.ProjectileViewMovementComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x9D94DFC)
class UProjectileViewMovementComponent : public UActorComponent {
public:
    USceneComponent* UpdatedComponent; // 0x00F8(0x0008)
    float LerpDuration; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
};

// Class /Script/GPWeaponRuntime.WeaponFireModeParamsSpawnable (Size=0x198, Align=0x8, Flags=0x009010A0, StaticClass=0x128BA900)
class UWeaponFireModeParamsSpawnable : public UGPWeaponFireModeParamsBase {
public:
    FSoftObjectPath SpwanBPPath; // 0x0178(0x0018)
    float ActiveTime; // 0x0190(0x0004)
    bool SpawnActorInEndFire; // 0x0194(0x0001)
    bool HideWeaponMeshInFire; // 0x0195(0x0001)
    bool HideWeaponMeshInKeep; // 0x0196(0x0001)
    uint8_t Pad_00[0x1]; // 0x0197(0x0001)
};

// Class /Script/GPWeaponRuntime.WeaponLogInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C98CB8)
class UWeaponLogInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.WeaponObInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C98D70)
class UWeaponObInterface : public UInterface {
public:
};

// Class /Script/GPWeaponRuntime.WeaponStateTimeLineOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D46B4)
class UWeaponStateTimeLineOwnerInterface : public UPreViewTimeLineOwnerInterface {
public:

    void AddStateFrame(const FStateFrame& WSFrame); // Flags=0x00420400, ParamsSize=0x28, Z_Construct=0x12E6BFFC
    void ClientNotifyStateFrameInValidImp(int32_t FrameNo); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E6C03C
    bool DoAntiCheatCheck(const FStateFrame& WSFrame, float InCheckCode); // Flags=0x00420400, ParamsSize=0x30, Z_Construct=0x12E6C07C
    bool DoVerifyStateFrame(EGPWeaponStateType OriginState, const FStateFrame& WSFrame); // Flags=0x00420400, ParamsSize=0x38, Z_Construct=0x12E6C0BC
    void OnReceiveRemoteStateInfo(const FRepWeaponStateTimeLine& RepStateInfo); // Flags=0x00420400, ParamsSize=0x20, Z_Construct=0x12E6C0FC
    bool ServerVerifyStateFrameImp(const FStateFrame& WSFrame, float InCheckCode); // Flags=0x00420400, ParamsSize=0x30, Z_Construct=0x12E6C13C
};

} // namespace SDK
