#pragma once
// Package: /Script/GPWeaponRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ACharacter;
class AGPProjectile;
class AGPWeaponBulletProjectile;
class AGameStateBase;
class UCurveFloat;
class UGPWeaponDataComponentFiring;
class UGPWeaponFireModeBase;
class UGPWeaponFireModeParamsBase;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class UProjectileViewMovementComponent;
class USceneComponent;
class UWorld;
struct FBulletHitRepInfo;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FHitResult;
struct FPredictProjectilePathParams;
struct FRotator;
struct FSoftObjectPath;
struct FVector;
struct FWeaponFireMulticastInfo;
struct FWeaponIdentity;
enum class EGPWeaponFiringMode : uint8_t;
enum class EGPWeaponStateEvent : uint8_t;
enum class EGPWeaponStateType : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EProjectileMedium : uint8_t;
enum class EWeaponSwitchType : uint8_t;

// Enum /Script/GPWeaponRuntime.EActorPoolMethod (Form=2)
enum class EActorPoolMethod : uint8_t {
    None = 0,
    AutoRelease = 1,
    ManualRelease = 2,
    ManualRelease_OnComplete = 3,
};

// Enum /Script/GPWeaponRuntime.ECharacterOwnerObserveState (Form=2)
enum class ECharacterOwnerObserveState : uint8_t {
    ObState_None = 0,
    ObState_PendingOb = 1,
    ObState_Observed = 2,
};

// Enum /Script/GPWeaponRuntime.EFakeBulletRole (Form=2)
enum class EFakeBulletRole : uint8_t {
    FBRoleNone = 0,
    FBRoleFake = 1,
    FBRoleMaster = 2,
};

// Enum /Script/GPWeaponRuntime.EFireInputHandle (Form=2)
enum class EFireInputHandle : uint8_t {
    PassThrough = 0,
    Handled = 1,
};

// Enum /Script/GPWeaponRuntime.EFireModeRole (Form=2)
enum class EFireModeRole : uint8_t {
    FireModeROLE_SimulatedProxy = 0,
    FireModeROLE_AutonomousProxy = 1,
    FireModeROLE_Authority = 2,
};

// Enum /Script/GPWeaponRuntime.EFiringModeContext (Form=2)
enum class EFiringModeContext : uint8_t {
    Blueprint = 0,
    DataTable = 1,
    WeaponDesc = 2,
    Input = 3,
    Max = 4,
};

// Enum /Script/GPWeaponRuntime.EGPPhysicalSurfaceGroup (Form=2)
enum class EGPPhysicalSurfaceGroup : uint8_t {
    Default = 0,
    Cement = 1,
    Soil = 2,
    Water = 3,
    Grass = 4,
    Glass = 5,
    Wood = 6,
    NoSurfaceEffect = 7,
};

// Enum /Script/GPWeaponRuntime.EGPReplicatedDataOperation (Form=2)
enum class EGPReplicatedDataOperation : uint8_t {
    EGPReplicatedDataOperation_Add = 0,
    EGPReplicatedDataOperation_Delete = 1,
    EGPReplicatedDataOperation_Modify = 2,
};

// Enum /Script/GPWeaponRuntime.EGPWeaponAnimHandIKType (Form=2)
enum class EGPWeaponAnimHandIKType : uint8_t {
    None = 0,
    Primary = 1,
    Pistol = 2,
    LongWeapon = 3,
};

// Enum /Script/GPWeaponRuntime.EGPWeaponEasingType (Form=2)
enum class EGPWeaponEasingType : uint8_t {
    Linear = 0,
    EaseInSine = 1,
    EaseOutSine = 2,
    EaseInOutSine = 3,
    EaseInQuad = 4,
    EaseOutQuad = 5,
    EaseInOutQuad = 6,
    EaseInCubic = 7,
    EaseOutCubic = 8,
    EaseInOutCubic = 9,
    EaseInQuart = 10,
    EaseOutQuart = 11,
    EaseInOutQuart = 12,
    EaseInQuint = 13,
    EaseOutQuint = 14,
    EaseInOutQuint = 15,
    EaseInExpo = 16,
    EaseOutExpo = 17,
    EaseInOutExpo = 18,
    EaseInCirc = 19,
    EaseOutCirc = 20,
    EaseInOutCirc = 21,
    EaseInBack = 22,
    EaseOutBack = 23,
    EaseInOutBack = 24,
    EaseInElastic = 25,
    EaseOutElastic = 26,
    EaseInOutElastic = 27,
    EaseInBounce = 28,
    EaseOutBounce = 29,
    EaseInOutBounce = 30,
};

// Enum /Script/GPWeaponRuntime.EMediumBorderType (Form=2)
enum class EMediumBorderType : uint8_t {
    BorderIn = 0,
    BorderInner = 1,
    BorderOut = 2,
    BorderInOut = 3,
};

// Enum /Script/GPWeaponRuntime.EPreViewRole (Form=2)
enum class EPreViewRole : uint8_t {
    ROLE_None = 0,
    ROLE_SimulatedProxy = 1,
    ROLE_AutonomousProxy = 2,
    ROLE_Authority = 3,
};

// Enum /Script/GPWeaponRuntime.EProjectileCustomReplicateRole (Form=2)
enum class EProjectileCustomReplicateRole : uint8_t {
    None = 0,
    Publisher = 1,
    Subscriber = 2,
};

// Enum /Script/GPWeaponRuntime.EProjectileEvent (Form=2)
enum class EProjectileEvent : uint8_t {
    EVENT_STOP = 0,
    EVENT_BOUNCE = 1,
    EVENT_EXPLOSION = 2,
    EVENT_PenetratingMedium = 3,
};

// Enum /Script/GPWeaponRuntime.EProjectileTrajectoryFlag (Form=2)
enum class EProjectileTrajectoryFlag : uint8_t {
    TrajectoryFlagNone = 0,
    TrajectoryFlagStart = 1,
    TrajectoryFlagBounce = 2,
    TrajectoryFlagStop = 3,
    TrajectoryFlagForce = 4,
    TrajectoryFlagMedium = 5,
    TrajectoryFlagZeroGravityEnd = 6,
};

// Enum /Script/GPWeaponRuntime.EWeaponFuncAppearanceHideReason (Form=2)
enum class EWeaponFuncAppearanceHideReason : uint8_t {
    None = 0,
    HideAllWeapon = 1,
    AttachParentHidden = 2,
    StateHidden = 3,
    XPPHidden = 4,
    FPPAttachBack = 5,
    ErrorSocket = 6,
    FPPInteraction = 8,
    InPending = 9,
    WeaponFeatureChange = 10,
    Inactive = 11,
    DelayVisible = 12,
    ReplayWorld = 13,
    HideAllWeapon_ByExtraTag = 14,
    SocketOccupied = 15,
    UseLeftHand = 16,
    SocketNotExist = 17,
    ShieldSpecialCase = 18,
};

// Enum /Script/GPWeaponRuntime.EWeaponOverrideUseAttachParentBound (Form=2)
enum class EWeaponOverrideUseAttachParentBound : uint8_t {
    Dont_Override = 0,
    Force_Dont_UseAttachParentBound = 1,
    Force_UseAttachParentBound = 2,
};

// Enum /Script/GPWeaponRuntime.EWeaponRefreshConfigReason (Form=2)
enum class EWeaponRefreshConfigReason : uint8_t {
    Full = 0,
    ApplyDynamicAttribute = 1,
};

// Enum /Script/GPWeaponRuntime.EWeaponRepCondition (Form=2)
enum class EWeaponRepCondition : uint8_t {
    None = 0,
    Ob = 1,
};

// Enum /Script/GPWeaponRuntime.EWeaponThrowableEffectType (Form=2)
enum class EWeaponThrowableEffectType : uint8_t {
    None = 0,
    Damage = 1,
    Smoke = 2,
    Flash = 3,
    Incendiary = 4,
    Interference = 5,
};

// Enum /Script/GPWeaponRuntime.EWeaponThrowableExplosionType (Form=2)
enum class EWeaponThrowableExplosionType : uint8_t {
    None = 0,
    Hit = 1,
    Timer = 2,
    Stop = 3,
    Interval = 4,
    Manual = 5,
    HitGround = 6,
    HitEnemy = 7,
    HitVehicle = 8,
    HitOrTimer = 9,
    BounceResetTimer = 10,
};

// Enum /Script/GPWeaponRuntime.EWeaponThrowableUnderWaterExplosionType (Form=2)
enum class EWeaponThrowableUnderWaterExplosionType : uint8_t {
    None = 0,
    IntoWaterStartPreExp = 1,
    OutFromWaterStartExp = 2,
};

// ScriptStruct /Script/GPWeaponRuntime.ActorPoolElem (Size=0x10, Align=0x8)
struct FActorPoolElem {
    AActor* Actor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.ActorPool (Size=0x58, Align=0x8)
struct FActorPool {
    TArray<FActorPoolElem> PropertyFreeActors; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
    TArray<AActor*> InUseActors_Auto; // 0x0020(0x0010)
    TArray<AActor*> InUseActors_Manual; // 0x0030(0x0010)
    uint8_t Pad_01[0x18]; // 0x0040(0x0018)
};

// ScriptStruct /Script/GPWeaponRuntime.BasePreViewFrame (Size=0x28, Align=0x8)
struct FBasePreViewFrame {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    int32_t LocalFrameNo; // 0x0008(0x0004)
    int32_t RemoteFrameNo; // 0x000C(0x0004)
    int32_t DepFrameNo; // 0x0010(0x0004)
    uint8_t Pad_01[0xC]; // 0x0014(0x000C)
    float WorldTime; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.BulletInfo (Size=0x48, Align=0x8)
struct FBulletInfo {
    int32_t BulletIndex; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FRotator Rotation; // 0x0010(0x000C)
    float Speed; // 0x001C(0x0004)
    bool bServerCheck; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    AActor* Instigator; // 0x0028(0x0008)
    bool bClientCheck; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    AGPWeaponBulletProjectile* Bullet; // 0x0038(0x0008)
    bool bSpawnBullet; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/GPWeaponRuntime.BulletPath (Size=0x20, Align=0x8)
struct FBulletPath {
    FSoftObjectPath Path; // 0x0000(0x0018)
    TSubclassOf<UObject> BulletClass; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.BulletSpawnParam (Size=0x20, Align=0x8)
struct FBulletSpawnParam {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/GPWeaponRuntime.FireCacheEvent (Size=0x8, Align=0x4)
struct FFireCacheEvent {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.FireSocketInfo (Size=0x10, Align=0x4)
struct FFireSocketInfo {
    TWeakObjectPtr<UMeshComponent> MeshComponent; // 0x0000(0x0008)
    FName SocketName; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedBoolWeaponData (Size=0x2, Align=0x1)
struct FGPReplicatedBoolWeaponData {
    uint8_t DataIndex; // 0x0000(0x0001)
    bool DataValue; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPWeaponRuntime.GPBoolWeaponDataOperation (Size=0x3, Align=0x1)
struct FGPBoolWeaponDataOperation {
    EGPReplicatedDataOperation Operation; // 0x0000(0x0001)
    FGPReplicatedBoolWeaponData WeaponData; // 0x0001(0x0002)
};

// ScriptStruct /Script/GPWeaponRuntime.GPCircleArrayDataBase (Size=0xC, Align=0x4)
struct FGPCircleArrayDataBase {
    int32_t Front; // 0x0000(0x0004)
    int32_t Rear; // 0x0004(0x0004)
    int32_t Size; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedFNameWeaponData (Size=0xC, Align=0x4)
struct FGPReplicatedFNameWeaponData {
    uint8_t DataIndex; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName DataValue; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPFNameWeaponDataOperation (Size=0x10, Align=0x4)
struct FGPFNameWeaponDataOperation {
    EGPReplicatedDataOperation Operation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FGPReplicatedFNameWeaponData WeaponData; // 0x0004(0x000C)
};

// ScriptStruct /Script/GPWeaponRuntime.GPFastWeaponBPClassPath (Size=0x38, Align=0x8)
struct FGPFastWeaponBPClassPath {
    uint8_t FastWeaponBPClassPathType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t FastWeaponBPClassId; // 0x0008(0x0008)
    TSoftClassPtr<AActor> WeaponClassPath; // 0x0010(0x0028)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedFloatWeaponData (Size=0x8, Align=0x4)
struct FGPReplicatedFloatWeaponData {
    uint8_t DataIndex; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DataValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPFloatWeaponDataOperation (Size=0xC, Align=0x4)
struct FGPFloatWeaponDataOperation {
    EGPReplicatedDataOperation Operation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FGPReplicatedFloatWeaponData WeaponData; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedIntWeaponData (Size=0x8, Align=0x4)
struct FGPReplicatedIntWeaponData {
    uint8_t DataIndex; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t DataValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPIntWeaponDataOperation (Size=0xC, Align=0x4)
struct FGPIntWeaponDataOperation {
    EGPReplicatedDataOperation Operation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FGPReplicatedIntWeaponData WeaponData; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPPhysicalSurfaceAtlasInfo (Size=0x2, Align=0x1)
struct FGPPhysicalSurfaceAtlasInfo {
    TEnumAsByte<EPhysicalSurface> TargetSurfaceType; // 0x0000(0x0001)
    uint8_t bHideDecal : 1; // 0x0001 (bit 0, mask 0x01)
};

// ScriptStruct /Script/GPWeaponRuntime.GPPhysicalSurfaceGroupInfo (Size=0x18, Align=0x8)
struct FGPPhysicalSurfaceGroupInfo {
    EGPPhysicalSurfaceGroup GroupType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<TEnumAsByte<EPhysicalSurface>> SurfaceTypeList; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPProjectileInfo (Size=0x4, Align=0x4)
struct FGPProjectileInfo {
    float ReplicatedTime; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPProjectileMovementHitInfo (Size=0x1C, Align=0x4)
struct FGPProjectileMovementHitInfo {
    FVector HitLocation; // 0x0000(0x000C)
    FVector HitNormal; // 0x000C(0x000C)
    float MoveTime; // 0x0018(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPRepBoolPropertyValue (Size=0x8, Align=0x4)
struct FGPRepBoolPropertyValue {
    int32_t Index; // 0x0000(0x0004)
    bool OldValue; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.GPRepFNamePropertyValue (Size=0xC, Align=0x4)
struct FGPRepFNamePropertyValue {
    int32_t Index; // 0x0000(0x0004)
    FName OldValue; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPRepFloatPropertyValue (Size=0x8, Align=0x4)
struct FGPRepFloatPropertyValue {
    int32_t Index; // 0x0000(0x0004)
    float OldValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPRepIntPropertyValue (Size=0x8, Align=0x4)
struct FGPRepIntPropertyValue {
    int32_t Index; // 0x0000(0x0004)
    int32_t OldValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedBoolWeaponDataArray (Size=0x10, Align=0x8)
struct FGPReplicatedBoolWeaponDataArray {
    TArray<FGPReplicatedBoolWeaponData> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedFNameWeaponDataArray (Size=0x10, Align=0x8)
struct FGPReplicatedFNameWeaponDataArray {
    TArray<FGPReplicatedFNameWeaponData> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedFloatWeaponDataArray (Size=0x10, Align=0x8)
struct FGPReplicatedFloatWeaponDataArray {
    TArray<FGPReplicatedFloatWeaponData> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedIntWeaponDataArray (Size=0x10, Align=0x8)
struct FGPReplicatedIntWeaponDataArray {
    TArray<FGPReplicatedIntWeaponData> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPReplicatedWeaponData (Size=0x50, Align=0x8)
struct FGPReplicatedWeaponData {
    FWeaponIdentity WeaponIdentity; // 0x0000(0x0004)
    uint32_t DataCompNameHash; // 0x0004(0x0004)
    bool bDataValid; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<FGPReplicatedIntWeaponData> IntItems; // 0x0010(0x0010)
    TArray<FGPReplicatedFloatWeaponData> FloatItems; // 0x0020(0x0010)
    TArray<FGPReplicatedIntWeaponData> EnumItems; // 0x0030(0x0010)
    TArray<FGPReplicatedBoolWeaponData> BoolItems; // 0x0040(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPVariableDamageShotSnapshot (Size=0x8, Align=0x4)
struct FGPVariableDamageShotSnapshot {
    uint32_t RawBulletIndex; // 0x0000(0x0004)
    float PointDamageBaseScale; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponAttachmentGenerateInfo (Size=0x10, Align=0x8)
struct FGPWeaponAttachmentGenerateInfo {
    FName AttachmentKeyName; // 0x0000(0x0008)
    TSubclassOf<AActor> AttachmentClassType; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponBitTag (Size=0x20, Align=0x8)
struct FGPWeaponBitTag {
    uint64_t Value; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponBulletOnHitParams (Size=0x4, Align=0x1)
struct FGPWeaponBulletOnHitParams {
    bool bMakeDamage; // 0x0000(0x0001)
    bool bMakeHitVfx; // 0x0001(0x0001)
    bool bMakeExplosionInAirVfx; // 0x0002(0x0001)
    EProjectileMedium Medium; // 0x0003(0x0001)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponBulletThrowableProjectileInfo (Size=0x7C, Align=0x4)
struct FGPWeaponBulletThrowableProjectileInfo {
    FVector InitLocation; // 0x0000(0x000C)
    FVector InitVelocity; // 0x000C(0x000C)
    FVector RotationRate; // 0x0018(0x000C)
    float MaxLifeTime; // 0x0024(0x0004)
    float GravityScale; // 0x0028(0x0004)
    bool bShouldBounce; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    float Bounciness; // 0x0030(0x0004)
    float WallBounciness; // 0x0034(0x0004)
    float CeilingBounciness; // 0x0038(0x0004)
    float CharacterBounciness; // 0x003C(0x0004)
    float Friction; // 0x0040(0x0004)
    float CharacterFriction; // 0x0044(0x0004)
    float SafeMoveDistance; // 0x0048(0x0004)
    float BounceVelocityStopLimited; // 0x004C(0x0004)
    float DamageDistance; // 0x0050(0x0004)
    float FullExplodeDamageDistance; // 0x0054(0x0004)
    float FadeOutTime; // 0x0058(0x0004)
    int32_t FixedMoveFrame; // 0x005C(0x0004)
    float WaterDragFactorLow; // 0x0060(0x0004)
    float WaterDragFactorHigh; // 0x0064(0x0004)
    float WaterDragChangeVelocity; // 0x0068(0x0004)
    float UnderWaterMinHorizontalVelocity; // 0x006C(0x0004)
    float WaterBuoyancyScale; // 0x0070(0x0004)
    float ZeroGravityDistance; // 0x0074(0x0004)
    bool bClearVelocityOnZeroGravityEnd; // 0x0078(0x0001)
    uint8_t Pad_01[0x3]; // 0x0079(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponDamageBodyPartInfo (Size=0x14, Align=0x4)
struct FGPWeaponDamageBodyPartInfo {
    FName BoneName; // 0x0000(0x0008)
    FName DamageBoneName; // 0x0008(0x0008)
    float DamageShare; // 0x0010(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponDamageHitInfo (Size=0x20, Align=0x8)
struct FGPWeaponDamageHitInfo {
    AActor* FromActor; // 0x0000(0x0008)
    AActor* ToActor; // 0x0008(0x0008)
    FVector HitLocation; // 0x0010(0x000C)
    float DamgeAmount; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponDamageValidationData (Size=0x10, Align=0x4)
struct FGPWeaponDamageValidationData {
    FVector StartPos; // 0x0000(0x000C)
    float ClientTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponDataOperationInfo (Size=0x58, Align=0x8)
struct FGPWeaponDataOperationInfo {
    uint32_t DataCompNameHash; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FGPIntWeaponDataOperation> IntDataArray; // 0x0008(0x0010)
    TArray<FGPFloatWeaponDataOperation> FloatDataArray; // 0x0018(0x0010)
    TArray<FGPFNameWeaponDataOperation> FNameDataArray; // 0x0028(0x0010)
    TArray<FGPIntWeaponDataOperation> EnumDataArray; // 0x0038(0x0010)
    TArray<FGPBoolWeaponDataOperation> BoolDataArray; // 0x0048(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponEventRepInfo (Size=0x10, Align=0x4)
struct FGPWeaponEventRepInfo {
    FWeaponIdentity WeaponIdentity; // 0x0000(0x0004)
    uint8_t WeaponRepStateEventType; // 0x0004(0x0001)
    uint8_t WeapRepContTimes; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    uint32_t WeapRepFrameNumber; // 0x0008(0x0004)
    uint8_t WeapRepInWeaponIndex; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponEventRepInfoFastArray (Size=0x10, Align=0x8)
struct FGPWeaponEventRepInfoFastArray {
    TArray<FGPWeaponEventRepInfo> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponFireModeInfo (Size=0x28, Align=0x8)
struct FGPWeaponFireModeInfo {
    TSubclassOf<UGPWeaponFireModeBase> FireModeClass; // 0x0000(0x0008)
    TArray<EGPWeaponFiringMode> SupportFiringModes; // 0x0008(0x0010)
    EGPWeaponFiringMode DefaultFiringMode; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    UGPWeaponFireModeParamsBase* FireModeParam; // 0x0020(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponFireModeSlot (Size=0x10, Align=0x8)
struct FGPWeaponFireModeSlot {
    uint8_t SlotIndex; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UGPWeaponFireModeBase* Instance; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponFireRecordHitInfo (Size=0xB0, Align=0x4)
struct FGPWeaponFireRecordHitInfo {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponHitImpactRepInfo (Size=0xB8, Align=0x8)
struct FGPWeaponHitImpactRepInfo {
    bool bFppPlay; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FWeaponIdentity WeaponIdentity; // 0x0004(0x0004)
    FBulletHitRepInfo BulletHitRepInfo; // 0x0008(0x00B0)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponMessageIndirectObjectRef (Size=0x8, Align=0x8)
struct FGPWeaponMessageIndirectObjectRef {
    UObject* Obj; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponRepDataArray (Size=0x10, Align=0x8)
struct FGPWeaponRepDataArray {
    TArray<FGPReplicatedWeaponData> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponRepInfoPair (Size=0x58, Align=0x8)
struct FGPWeaponRepInfoPair : public FFastArraySerializerItem {
    bool bShouldReserveLastWeapon; // 0x000C(0x0001)
    EWeaponSwitchType SwitchType; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    FWeaponIdentity WeaponIdentity; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FGPFastWeaponBPClassPath WeaponBPClassPath; // 0x0018(0x0038)
    uint32_t LastActiveFrame; // 0x0050(0x0004)
    uint8_t WeaponSlot; // 0x0054(0x0001)
    uint8_t Pad_02[0x3]; // 0x0055(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.GPWeaponRepInfoPairFastArray (Size=0x118, Align=0x8)
struct FGPWeaponRepInfoPairFastArray : public FFastArraySerializer {
    TArray<FGPWeaponRepInfoPair> Items; // 0x0108(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.MediumBorder (Size=0x9C, Align=0x4)
struct FMediumBorder {
    int32_t BorderIndex; // 0x0000(0x0004)
    EProjectileMedium Medium; // 0x0004(0x0001)
    EMediumBorderType BorderType; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FVector BorderLoc; // 0x0008(0x000C)
    FHitResult HitResult; // 0x0014(0x0088)
};

// ScriptStruct /Script/GPWeaponRuntime.MediumSection (Size=0x68, Align=0x8)
struct FMediumSection {
    uint16_t SecIndex; // 0x0000(0x0002)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector BorderIn; // 0x0004(0x000C)
    int32_t BorderInIndex; // 0x0010(0x0004)
    int32_t BorderOutIndex; // 0x0014(0x0004)
    EProjectileMedium Medium; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    TArray<int32_t> MainBorderIndices; // 0x0020(0x0010)
    TArray<int32_t> CandidateBorderIndices; // 0x0030(0x0010)
    TArray<float> PenePowers; // 0x0040(0x0010)
    bool bBorderOutValid; // 0x0050(0x0001)
    uint8_t Pad_02[0x3]; // 0x0051(0x0003)
    FVector BorderOut; // 0x0054(0x000C)
    uint8_t Pad_03[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.PredictProjectilePathFixStepParams (Size=0x68, Align=0x8)
struct FPredictProjectilePathFixStepParams : public FPredictProjectilePathParams {
    float AirDragFactor; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileACInfo (Size=0x5C, Align=0x4)
struct FProjectileACInfo {
    float SpawnTime; // 0x0000(0x0004)
    FVector CharDir; // 0x0004(0x000C)
    FVector AimStartLoc; // 0x0010(0x000C)
    FVector AimDir; // 0x001C(0x000C)
    FVector AimDir_PostSpread; // 0x0028(0x000C)
    FVector AimTargetLoc; // 0x0034(0x000C)
    FVector ProjSpawnLoc; // 0x0040(0x000C)
    FVector ProjMoveDir; // 0x004C(0x000C)
    bool bRebased; // 0x0058(0x0001)
    uint8_t Pad_00[0x3]; // 0x0059(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileConfig (Size=0x38, Align=0x8)
struct FProjectileConfig {
    TSubclassOf<USceneComponent> ViewComponentClass; // 0x0000(0x0008)
    TSubclassOf<UProjectileViewMovementComponent> ViewMovementClass; // 0x0008(0x0008)
    float LifeSpanOnStop; // 0x0010(0x0004)
    float LifeSpan; // 0x0014(0x0004)
    bool bEnableTimeModify; // 0x0018(0x0001)
    bool bEnableNetJitterBuffer; // 0x0019(0x0001)
    bool bEnableTimeModifyOnSpawn; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    float NetJitterTolerant; // 0x001C(0x0004)
    bool bSupportCustomReplicate; // 0x0020(0x0001)
    bool bEnableCustomReplicate; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    float NetRelevantDistance; // 0x0024(0x0004)
    bool bEnableStableMovement; // 0x0028(0x0001)
    uint8_t Pad_02[0x3]; // 0x0029(0x0003)
    float StableMoveStep; // 0x002C(0x0004)
    bool bEnableAccurateOptimize; // 0x0030(0x0001)
    uint8_t Pad_03[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileEvent (Size=0x28, Align=0x4)
struct FProjectileEvent {
    float Time; // 0x0000(0x0004)
    EProjectileEvent Event; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FVector Position; // 0x0008(0x000C)
    bool bMakeHitVfx; // 0x0014(0x0001)
    bool bMakeExplosionInAirVfx; // 0x0015(0x0001)
    bool bLocalRebased; // 0x0016(0x0001)
    EProjectileMedium Medium; // 0x0017(0x0001)
    FVector MediumNormal; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileMediumInfoBase (Size=0x30, Align=0x8)
struct FProjectileMediumInfoBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FMediumBorder> MediumBorders; // 0x0008(0x0010)
    FVector InitMoveDir; // 0x0018(0x000C)
    FVector OriginLocation; // 0x0024(0x000C)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileMediumInfo (Size=0x58, Align=0x8)
struct FProjectileMediumInfo : public FProjectileMediumInfoBase {
    FVector DetectStartLoc; // 0x0030(0x000C)
    FVector DetectEndLoc; // 0x003C(0x000C)
    TArray<FMediumSection> MediumSections; // 0x0048(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileMediumProxy (Size=0x60, Align=0x8)
struct FProjectileMediumProxy : public FProjectileMediumInfo {
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectilePoolState (Size=0x4, Align=0x4)
struct FProjectilePoolState {
    uint32_t PoolStateValue; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileRuntimeContext (Size=0x120, Align=0x8)
struct FProjectileRuntimeContext {
    AGPProjectile* FakeProjectile; // 0x0000(0x0008)
    AGPProjectile* MasterProjectile; // 0x0008(0x0008)
    bool bHasFakeProjectileReleased; // 0x0010(0x0001)
    uint8_t Pad_00[0x32]; // 0x0011(0x0032)
    EProjectileMedium Medium; // 0x0043(0x0001)
    FVector MediumBorderLoc; // 0x0044(0x000C)
    uint8_t Pad_01[0xD0]; // 0x0050(0x00D0)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileTimeProxyBase (Size=0x10, Align=0x8)
struct FProjectileTimeProxyBase {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileTimeProxy (Size=0x78, Align=0x8)
struct FProjectileTimeProxy : public FProjectileTimeProxyBase {
    uint8_t Pad_00[0x68]; // 0x0010(0x0068)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileTimeProxy_FixTickInterval (Size=0x18, Align=0x8)
struct FProjectileTimeProxy_FixTickInterval : public FProjectileTimeProxyBase {
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileTrajectory (Size=0x48, Align=0x8)
struct FProjectileTrajectory {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/GPWeaponRuntime.ProjectileTrajectoryItem (Size=0x30, Align=0x4)
struct FProjectileTrajectoryItem {
    EProjectileTrajectoryFlag Flag; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Time; // 0x0004(0x0004)
    FVector Position; // 0x0008(0x000C)
    FVector Velocity; // 0x0014(0x000C)
    FRotator Rotator; // 0x0020(0x000C)
    EProjectileMedium Medium; // 0x002C(0x0001)
    bool bRebased; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/GPWeaponRuntime.RPGExplosionInfo (Size=0x28, Align=0x4)
struct FRPGExplosionInfo {
    TEnumAsByte<EPhysicalSurface> ProjectileHitSurface; // 0x0000(0x0001)
    bool bHitLandscape; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector ExplosionPlane; // 0x0004(0x000C)
    FVector Position; // 0x0010(0x000C)
    bool bMakeHitVfx; // 0x001C(0x0001)
    bool bMakeExplosionInAirVfx; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    TWeakObjectPtr<AActor> Actor; // 0x0020(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.RepBulletInfo (Size=0x48, Align=0x8)
struct FRepBulletInfo : public FFastArraySerializerItem {
    int32_t BulletIndex; // 0x000C(0x0004)
    FVector Location; // 0x0010(0x000C)
    FRotator Rotation; // 0x001C(0x000C)
    float Speed; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    AActor* Instigator; // 0x0030(0x0008)
    AGPWeaponBulletProjectile* Bullet; // 0x0038(0x0008)
    bool bSpawnBullet; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/GPWeaponRuntime.RepBulletInfoArray (Size=0x118, Align=0x8)
struct FRepBulletInfoArray : public FFastArraySerializer {
    TArray<FRepBulletInfo> Items; // 0x0108(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.RepProjectileEvent (Size=0x30, Align=0x8)
struct FRepProjectileEvent {
    uint64_t Guid; // 0x0000(0x0008)
    FProjectileEvent Event; // 0x0008(0x0028)
};

// ScriptStruct /Script/GPWeaponRuntime.RepProjectileTrajectory (Size=0x20, Align=0x8)
struct FRepProjectileTrajectory {
    TArray<FProjectileTrajectoryItem> Data; // 0x0000(0x0010)
    int32_t Front; // 0x0010(0x0004)
    int32_t Rear; // 0x0014(0x0004)
    int32_t MaxSize; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.RepProjectileTrajectoryItem (Size=0x38, Align=0x8)
struct FRepProjectileTrajectoryItem {
    uint64_t Guid; // 0x0000(0x0008)
    FProjectileTrajectoryItem TrajectoryItem; // 0x0008(0x0030)
};

// ScriptStruct /Script/GPWeaponRuntime.RepRPGExplosionInfo (Size=0x30, Align=0x8)
struct FRepRPGExplosionInfo {
    uint64_t Guid; // 0x0000(0x0008)
    FRPGExplosionInfo RPGExplosionInfo; // 0x0008(0x0028)
};

// ScriptStruct /Script/GPWeaponRuntime.StateFrame (Size=0x28, Align=0x8)
struct FStateFrame : public FBasePreViewFrame {
};

// ScriptStruct /Script/GPWeaponRuntime.RepWeaponStateTimeLine (Size=0x20, Align=0x8)
struct FRepWeaponStateTimeLine {
    TArray<FStateFrame> Data; // 0x0000(0x0010)
    int32_t Front; // 0x0010(0x0004)
    int32_t Rear; // 0x0014(0x0004)
    int32_t MaxSize; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.SlotActiveWeaponInfo (Size=0x20, Align=0x8)
struct FSlotActiveWeaponInfo {
    TScriptInterface<IGPWeaponInterface> CurrActiveWeaponAttachment; // 0x0000(0x0010)
    FWeaponIdentity CurActiveWeaponIdentity; // 0x0010(0x0004)
    uint8_t Pad_00[0xC]; // 0x0014(0x000C)
};

// ScriptStruct /Script/GPWeaponRuntime.StickyInfo (Size=0xD8, Align=0x8)
struct FStickyInfo {
    FVector CachedRelativeLocToBone; // 0x0000(0x000C)
    FVector Normal; // 0x000C(0x000C)
    FWeaponIdentity CachedWeaponIdentity; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    AActor* CachedWeaponCharOwner; // 0x0020(0x0008)
    FName BoneName; // 0x0028(0x0008)
    bool bIsSticky; // 0x0030(0x0001)
    bool MarkInvalid; // 0x0031(0x0001)
    uint8_t Pad_01[0x2]; // 0x0032(0x0002)
    FHitResult StickyHitResult; // 0x0034(0x0088)
    uint8_t Pad_02[0x4]; // 0x00BC(0x0004)
    AActor* LocalAttachOwner; // 0x00C0(0x0008)
    FRotator CachedRelativeRot; // 0x00C8(0x000C)
    uint8_t Pad_03[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponBulletBaseInitParam (Size=0x130, Align=0x8)
struct FWeaponBulletBaseInitParam {
    FVector BulletSpawnLoc; // 0x0000(0x000C)
    FRotator BulletSpawnRot; // 0x000C(0x000C)
    FVector InitVelocity; // 0x0018(0x000C)
    float InitSpeed; // 0x0024(0x0004)
    float InitSpeedFor3P; // 0x0028(0x0004)
    float Gravity; // 0x002C(0x0004)
    float SpeedInWaterFactor; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    uint64_t FireId; // 0x0038(0x0008)
    uint64_t BulletIndex; // 0x0040(0x0008)
    float FireTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    uint64_t BulletId; // 0x0050(0x0008)
    EFakeBulletRole FakeBulletRole; // 0x0058(0x0001)
    bool bMakeDamage; // 0x0059(0x0001)
    bool bReplicateTo1P; // 0x005A(0x0001)
    bool bReplicateTo3P; // 0x005B(0x0001)
    bool bEnableCustomReplication; // 0x005C(0x0001)
    uint8_t Pad_02[0x3]; // 0x005D(0x0003)
    float NetRelevantDistance; // 0x0060(0x0004)
    bool bEnableStableMovement; // 0x0064(0x0001)
    uint8_t Pad_03[0x3]; // 0x0065(0x0003)
    float StableMoveStep; // 0x0068(0x0004)
    bool bEnableLinearMove; // 0x006C(0x0001)
    uint8_t Pad_04[0x3]; // 0x006D(0x0003)
    AActor* WeaponOwner; // 0x0070(0x0008)
    ACharacter* CharacterOwner; // 0x0078(0x0008)
    UGPWeaponFireModeBase* FireMode; // 0x0080(0x0008)
    int64_t ExplodeAttackerValueId; // 0x0088(0x0008)
    uint64_t WeaponOwnerId; // 0x0090(0x0008)
    uint8_t FireInfoCustomValue; // 0x0098(0x0001)
    uint8_t Pad_05[0x3]; // 0x0099(0x0003)
    uint32_t VehicleId; // 0x009C(0x0004)
    bool bIsInVehicleLeanOut; // 0x00A0(0x0001)
    bool bPenetratedLimbs; // 0x00A1(0x0001)
    uint8_t Pad_06[0x2]; // 0x00A2(0x0002)
    FHitResult LimbsHitResult; // 0x00A4(0x0088)
    uint8_t Pad_07[0x4]; // 0x012C(0x0004)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponBulletProjectileInitParam (Size=0x60, Align=0x8)
struct FWeaponBulletProjectileInitParam {
    float ReleaseDelayOnHit; // 0x0000(0x0004)
    float ViewHiddenDelayOnStop; // 0x0004(0x0004)
    bool bMoveByOwner; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    int64_t ProjectileMaxDamageDistance; // 0x0010(0x0008)
    float ProjectileViewFadeoutDistance; // 0x0018(0x0004)
    float BulletRadius; // 0x001C(0x0004)
    float MinColCheckDistSq; // 0x0020(0x0004)
    bool bEnableDynamicTickInterval; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    TSoftObjectPtr<UCurveFloat> TickIntervalCurve; // 0x0028(0x0028)
    float ProjectileExplosionInAirTime; // 0x0050(0x0004)
    bool ProjectileExplosionInAirAlwaysPreview; // 0x0054(0x0001)
    EActorPoolMethod ActorPoolMethod; // 0x0055(0x0001)
    bool bSupportPenetratingWater; // 0x0056(0x0001)
    bool bSupportPenetrating; // 0x0057(0x0001)
    float PenetratingPow; // 0x0058(0x0004)
    uint8_t MaxPenetrateCharacterNum; // 0x005C(0x0001)
    uint8_t Pad_02[0x3]; // 0x005D(0x0003)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponBulletRuntimeContext (Size=0x98, Align=0x8)
struct FWeaponBulletRuntimeContext {
    UGPWeaponDataComponentFiring* DCFiring; // 0x0000(0x0008)
    FVector LastCheckLocation; // 0x0008(0x000C)
    bool bHasGenerateDamage; // 0x0014(0x0001)
    bool bShouldMakeDamage; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    int64_t ProjectileMaxDamageDistanceSqr; // 0x0018(0x0008)
    float ProjectileViewFadeoutDistanceSqr; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<AActor*> ActorsToIgnore; // 0x0028(0x0010)
    TArray<UPrimitiveComponent*> CompsToIgnore; // 0x0038(0x0010)
    uint8_t Pad_02[0x9]; // 0x0048(0x0009)
    bool bValid; // 0x0051(0x0001)
    uint8_t PenetratedCharacterNum; // 0x0052(0x0001)
    uint8_t Pad_03[0x45]; // 0x0053(0x0045)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponBulletTeleportMovement (Size=0xA0, Align=0x4)
struct FWeaponBulletTeleportMovement {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponDataConfigFixConfig (Size=0x10, Align=0x8)
struct FWeaponDataConfigFixConfig {
    TArray<TSoftClassPtr<UObject>> ForceAlwaysApplyClasses; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponEndFireCacheInfo (Size=0x10, Align=0x4)
struct FWeaponEndFireCacheInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponEventDeferFixConfig (Size=0x10, Align=0x8)
struct FWeaponEventDeferFixConfig {
    TArray<TSoftClassPtr<UObject>> BypassClasses; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponEventFilterFixConfig (Size=0x10, Align=0x8)
struct FWeaponEventFilterFixConfig {
    TArray<TSoftClassPtr<UObject>> BypassClasses; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponFireMulticastInfo_Cache (Size=0x88, Align=0x8)
struct FWeaponFireMulticastInfo_Cache {
    FWeaponFireMulticastInfo FireMulticastInfo; // 0x0000(0x0078)
    uint8_t Pad_00[0x10]; // 0x0078(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponFrameNumber (Size=0x10, Align=0x8)
struct FWeaponFrameNumber {
    AGameStateBase* CacheGS; // 0x0000(0x0008)
    UWorld* World; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponPendantOption (Size=0x10, Align=0x8)
struct FWeaponPendantOption {
    TArray<FName> PrioritySockets; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponReplicateComponentInfo (Size=0x18, Align=0x8)
struct FWeaponReplicateComponentInfo {
    FWeaponIdentity WeaponIdentity; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<uint32_t> DataCompNameHashList; // 0x0008(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponSocketItem (Size=0xC, Align=0x4)
struct FWeaponSocketItem {
    int32_t EquipPosition; // 0x0000(0x0004)
    FName SocketName; // 0x0004(0x0008)
};

// ScriptStruct /Script/GPWeaponRuntime.WeaponSocketInfo (Size=0x10, Align=0x8)
struct FWeaponSocketInfo {
    TArray<FWeaponSocketItem> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponRuntime.WorldActorPool (Size=0x68, Align=0x8)
struct FWorldActorPool {
    TMap<TSubclassOf<UObject>, FActorPool> WorldActorPool; // 0x0000(0x0050)
    UWorld* PoolWorld; // 0x0050(0x0008)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)
};

} // namespace SDK
