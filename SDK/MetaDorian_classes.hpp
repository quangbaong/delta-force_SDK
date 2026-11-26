#pragma once
// Package: /Script/MetaDorian
#include "BasicTypes.hpp"
#include "MetaDorian_structs.hpp"

namespace SDK {

class AActor;
class ABrush;
class ACameraActor;
class ACharacter;
class AController;
class ADefaultPawn;
class AGameModeBase;
class AGameStateBase;
class APawn;
class APlayerCameraManager;
class APlayerController;
class APlayerState;
class ASceneCapture2D;
class AStaticMeshActor;
class ATriggerBase;
class UAISystemBase;
class UActorComponent;
class UAvoidanceManager;
class UBlueprintFunctionLibrary;
class UBrushComponent;
class UCameraComponent;
class UCapsuleComponent;
class UCharacterMovementComponent;
class UEngine;
class UEngineSubsystem;
class UGPToolBase;
class UGameInstance;
class UGameInstanceSubsystem;
class UInputComponent;
class ULevelStreaming;
class UMaterialInterface;
class UMovementComponent;
class UNavigationSystemBase;
class UNetDriver;
class UObject;
class UPanelWidget;
class UPendingNetGame;
class UPrimitiveComponent;
class USceneCaptureComponent2D;
class USceneComponent;
class UShapeComponent;
class USkeletalMeshComponent;
class USphereComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UWidget;
class UWorld;
class UWorldSubsystem;
struct FBasedMovementInfo;
struct FBox;
struct FEncTransform;
struct FGameplayResourceSet;
struct FHitResult;
struct FLinearColor;
struct FPlane;
struct FQuat;
struct FRepMovement;
struct FRotator;
struct FTransform;
struct FURL;
struct FVector;
struct FVector2D;
struct FVector4;
struct FWorldContext;
enum class EComponentReplicationFlags : uint8_t;
enum class ENetRole : uint8_t;
enum class ERenderMatrixMode : uint8_t;
enum class ETeleportType : uint8_t;
enum class ETravelType : uint8_t;

// Class /Script/MetaDorian.GPTMetaDorianNative (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C11E78)
class UGPTMetaDorianNative : public UGPToolBase {
public:
};

// Class /Script/MetaDorian.MTAPI_AActor (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812874)
class UMTAPI_AActor : public UObject {
public:

    FEncTransform ActorToWorld(AActor* Self); // Flags=0x00822401, ParamsSize=0x40, Z_Construct=0x1320FD7C
    bool CanBeDamaged(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FDBC
    bool CanEverTick(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FDFC
    bool GetActorEnableCollision(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FE3C
    FVector GetActorLocation(AActor* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x1320FE7C
    FQuat GetActorQuat(AActor* Self); // Flags=0x00822401, ParamsSize=0x20, Z_Construct=0x1320FEBC
    FRotator GetActorRotation(AActor* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x1320FEFC
    FVector GetActorScale(AActor* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x1320FF3C
    FEncTransform GetActorTransform(AActor* Self); // Flags=0x00822401, ParamsSize=0x40, Z_Construct=0x1320FF7C
    TSet<UActorComponent*> GetComponents(AActor* Self); // Flags=0x00022401, ParamsSize=0x58, Z_Construct=0x1320FFBC
    TArray<UActorComponent*> GetComponentsByClass(AActor* Self, TSubclassOf<UActorComponent> ComponentClass); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1320FFFC
    bool GetIsReplicated(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321003C
    TEnumAsByte<ENetRole> GetLocalRole(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321007C
    int32_t GetNetMode(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132100BC
    AActor* GetOwner(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132100FC
    float GetPlayerViewZoomingFactor(APlayerController* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321013C
    TEnumAsByte<ENetRole> GetRemoteRole(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321017C
    FRepMovement GetReplicatedMovement(AActor* Self); // Flags=0x00022401, ParamsSize=0x40, Z_Construct=0x132101BC
    USceneComponent* GetRootComponent(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132101FC
    float GetSimpleCollisionHalfHeight(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321023C
    float GetSimpleCollisionRadius(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321027C
    bool GetTearOff(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132102BC
    bool HasActorBegunPlay(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132102FC
    bool HasAuthority(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321033C
    bool IsActorInitialized(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321037C
    bool IsHidden(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132103BC
    bool IsNetMode(AActor* Self, int32_t InMode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132103FC
    bool IsOwnedBy(AActor* Self, AActor* TestOwner); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321043C
    bool IsPendingKillPending(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321047C
    bool IsReplicatingMovement(AActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132104BC
    FRotator K2_GetActorRotation(AActor* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x132104FC
    void OnAttachmentChanged(AActor* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321053C
    void OnChildAttached(AActor* Self, USceneComponent* MySourceComponent, USceneComponent* NewChildComponent); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321057C
    void OnConstruction(AActor* Self, const FTransform& Transform); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x132105BC
};

// Class /Script/MetaDorian.MTAPI_ABrush (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812544)
class UMTAPI_ABrush : public UObject {
public:

    UBrushComponent* GetBrushComponent(ABrush* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FBBC
};

// Class /Script/MetaDorian.MTAPI_ACameraActor (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812AD8)
class UMTAPI_ACameraActor : public UObject {
public:

    UCameraComponent* GetCameraComponent(ACameraActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321073C
};

// Class /Script/MetaDorian.MTAPI_ACharacter (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812D3C)
class UMTAPI_ACharacter : public UObject {
public:

    FVector GetBaseTranslationOffset(ACharacter* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x13210A3C
    FBasedMovementInfo GetBasedMovement(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x38, Z_Construct=0x132109FC
    UCapsuleComponent* GetCapsuleComponent(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210A7C
    UCharacterMovementComponent* GetCharacterMovement(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210ABC
    USkeletalMeshComponent* GetMesh(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210AFC
    UPrimitiveComponent* GetMovementBase(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210B3C
    uint8_t GetReplicatedMovementMode(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210B7C
    float GetReplicatedServerLastTransformUpdateTimeStamp(ACharacter* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210BBC
    bool MovementBaseUtility_TransformToWorld(UCharacterMovementComponent* CharacterMovement, UPrimitiveComponent* MovementBase, const FName BoneName, FVector& BaseLocation, FQuat& BaseQuat, const FVector& InLocalLocation, FVector& OutWorldLocation); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x13210BFC
    bool MovementBaseUtility_UseRelativeLocation(UPrimitiveComponent* MovementBase); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210C3C
};

// Class /Script/MetaDorian.MTAPI_AController (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812BA4)
class UMTAPI_AController : public UObject {
public:

    ACharacter* GetCharacter(AController* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321077C
    APawn* GetPawn(AController* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132107BC
    bool IsLocalPlayerController(AController* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132107FC
    bool IsPlayerController(AController* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321083C
};

// Class /Script/MetaDorian.MTAPI_APawn (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812C70)
class UMTAPI_APawn : public UObject {
public:

    USphereComponent* GetCollisionComponent(ADefaultPawn* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321087C
    AController* GetController(APawn* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132108BC
    UStaticMeshComponent* GetMeshComponent(ADefaultPawn* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132108FC
    UPrimitiveComponent* GetMovementBase(APawn* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321093C
    APlayerState* GetPlayerState(APawn* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321097C
    void SetupPlayerInputComponent(APawn* Self, UInputComponent* PlayerInputComponent); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132109BC
};

// Class /Script/MetaDorian.MTAPI_APlayerCameraManager (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812A0C)
class UMTAPI_APlayerCameraManager : public UObject {
public:

    float GetLockedFOV(APlayerCameraManager* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132106BC
};

// Class /Script/MetaDorian.MTAPI_APlayerState (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812940)
class UMTAPI_APlayerState : public UObject {
public:

    APawn* GetPawn(APlayerState* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321063C
};

// Class /Script/MetaDorian.MTAPI_ASceneCapture2D (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812610)
class UMTAPI_ASceneCapture2D : public UObject {
public:

    USceneCaptureComponent2D* GetCaptureComponent2D(ASceneCapture2D* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FC3C
};

// Class /Script/MetaDorian.MTAPI_AStaticMeshActor (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128126DC)
class UMTAPI_AStaticMeshActor : public UObject {
public:

    UStaticMeshComponent* GetStaticMeshComponent(AStaticMeshActor* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FCBC
};

// Class /Script/MetaDorian.MTAPI_ATriggerBase (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128127A8)
class UMTAPI_ATriggerBase : public UObject {
public:

    UShapeComponent* GetCollisionComponent(ATriggerBase* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FD3C
};

// Class /Script/MetaDorian.MTAPI_CoreGlobals (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813AC8)
class UMTAPI_CoreGlobals : public UObject {
public:

    bool GetGAllowActorScriptExecutionInEditor(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132123FC
    bool GetGAreScreenMessagesEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321243C
    uint32_t GetGAudioThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321247C
    uint32_t GetGAuxRHIThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132124BC
    FString GetGCompatIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132124FC
    bool GetGCompilingBlueprint(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321253C
    int32_t GetGCycleStatsShouldEmitNamedEvents(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321257C
    bool GetGEdSelectionLock(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132126FC
    FString GetGEditorIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132125BC
    FString GetGEditorKeyBindingsIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132125FC
    FString GetGEditorLayoutIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321263C
    FString GetGEditorPerProjectIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321267C
    FString GetGEditorSettingsIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132126BC
    bool GetGEnableVREditorHacks(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321273C
    FString GetGEngineIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321277C
    bool GetGEventDrivenLoaderEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132127BC
    bool GetGExitPurge(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132127FC
    bool GetGFMessageDialogUseWarnLogf(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132128BC
    bool GetGFastPathUniqueNameGeneration(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321283C
    bool GetGFirstFrameIntraFrameDebugging(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321287C
    bool GetGForceLoadEditorOnly(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132128FC
    bool GetGForwardCommonToPlatformContent(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321293C
    uint64_t GetGFrameCounter(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321297C
    uint64_t GetGFrameCounterRenderThread(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132129BC
    uint32_t GetGFrameNumber(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132129FC
    uint32_t GetGFrameNumberAuxRHISkipCompile(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13212A3C
    uint32_t GetGFrameNumberRenderThread(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13212A7C
    FString GetGGameIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13212ABC
    uint32_t GetGGameThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13212AFC
    FString GetGGameUserSettingsIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13212B3C
    FString GetGHardwareIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13212B7C
    float GetGHitchThresholdMS(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13212BBC
    FString GetGInputIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13212BFC
    uint64_t GetGInputTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13212C3C
    bool GetGIntraFrameDebuggingGameThread(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212C7C
    bool GetGIsAutomationTesting(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212CBC
    bool GetGIsBuildMachine(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212CFC
    bool GetGIsClient(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212D3C
    bool GetGIsCookerLoadingPackage(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212D7C
    bool GetGIsCriticalError(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212DBC
    bool GetGIsDemoMode(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212DFC
    int32_t GetGIsDumpingMovie(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13212E3C
    bool GetGIsDuplicatingClassForReinstancing(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212E7C
    bool GetGIsEditor(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212EBC
    bool GetGIsEditorLoadingPackage(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212EFC
    bool GetGIsEnableBuildMapsHD(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212F3C
    bool GetGIsFirstInstance(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212F7C
    bool GetGIsGCingAfterBlueprintCompile(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321303C
    bool GetGIsGameAgnosticExe(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212FBC
    bool GetGIsGameThreadIdInitialized(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13212FFC
    bool GetGIsGuarded(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321307C
    bool GetGIsHD(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132130BC
    bool GetGIsHighResScreenshot(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132130FC
    bool GetGIsInitialLoad(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321313C
    bool GetGIsMobileWin(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321317C
    bool GetGIsMultiWorld(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132131BC
    bool GetGIsPIEUsingPlayerStart(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132131FC
    bool GetGIsPlayInEditorWorld(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321323C
    bool GetGIsReconstructingBlueprintInstances(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321327C
    bool GetGIsReinstancing(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132132BC
    bool GetGIsRequestingExit(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132132FC
    bool GetGIsRetrievingVTablePtr(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321333C
    bool GetGIsRunningUnattendedScript(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321337C
    bool GetGIsServer(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132133BC
    bool GetGIsSilent(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132133FC
    bool GetGIsSlowTask(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321343C
    bool GetGIsUCCMakeStandaloneHeaderGenerator(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321347C
    bool GetGIsUsingHDInput(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132134BC
    uint64_t GetGLastGCFrame(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132134FC
    FString GetGLightmassIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321353C
    uint64_t GetGMakeCacheIDIndex(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321357C
    float GetGNearClippingPlane(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132135BC
    bool GetGPlatformNeedsPowerOfTwoTextures(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132135FC
    int32_t GetGPlayInEditorID(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321363C
    bool GetGPrintLogCategory(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321367C
    bool GetGPrintLogVerbosity(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132136BC
    bool GetGPumpingMessages(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132136FC
    bool GetGPumpingMessagesOutsideOfMainLoop(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321373C
    uint64_t GetGRHICurrentFrameCounter(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321383C
    uint64_t GetGRHICurrentFrameCounterInputTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321387C
    uint32_t GetGRHIThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132138BC
    uint64_t GetGRenderThreadCurrentFrameCounter(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321377C
    uint64_t GetGRenderThreadCurrentFrameCounterInputTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132137BC
    uint32_t GetGRenderThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132137FC
    FString GetGRuntimeOptionsIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132138FC
    int32_t GetGSavingCompressionChunkSize(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321393C
    FString GetGScalabilityIni(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321397C
    bool GetGScreenMessagesRestoreState(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132139BC
    uint32_t GetGScreenshotResolutionX(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132139FC
    uint32_t GetGScreenshotResolutionY(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13213A3C
    bool GetGShouldSuspendRenderingThread(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213A7C
    uint32_t GetGSlateLoadingThreadId(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13213ABC
    bool GetGSlowTaskOccurred(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213AFC
    double GetGStartTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13213B3C
    FString GetGSystemStartTime(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13213B7C
    float GetGUITextureAmplifiedRate(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13213BBC
    bool GetGVerifyObjectReferencesOnly(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213BFC
    bool GetPRIVATE_GAllowCommandletAudio(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213C3C
    bool GetPRIVATE_GAllowCommandletRendering(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213C7C
    bool GetPRIVATE_GIsRunningCommandlet(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213CBC
    uint64_t Get_GlobalBudgetCyclesPerFrame(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321237C
    uint64_t Get_GlobalCostCyclesPerFrame(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132123BC
    bool IsInGameThread(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213CFC
    bool IsRunningCommandlet(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13213D3C
};

// Class /Script/MetaDorian.MTAPI_CoreMisc (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813600)
class UMTAPI_CoreMisc : public UObject {
public:

    bool IsRunningDedicatedServer(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321207C
    bool IsRunningGame(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132120BC
};

// Class /Script/MetaDorian.MTAPI_FApp (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813930)
class UMTAPI_FApp : public UObject {
public:

    bool CanEverRender(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321227C
    double GetCurrentTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132122BC
};

// Class /Script/MetaDorian.MTAPI_FGameplayResourceSet (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812214)
class UMTAPI_FGameplayResourceSet : public UObject {
public:

    FGameplayResourceSet AddID(FGameplayResourceSet& Self, uint8_t ResourceID); // Flags=0x00422401, ParamsSize=0x6, Z_Construct=0x1320F2BC
};

// Class /Script/MetaDorian.MTAPI_FGenericPlatformMemory (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813864)
class UMTAPI_FGenericPlatformMemory : public UObject {
public:

    uint64_t GetMemoryUsedFast(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321223C
};

// Class /Script/MetaDorian.MTAPI_FGenericPlatformMisc (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813798)
class UMTAPI_FGenericPlatformMisc : public UObject {
public:

    int32_t GetNetworkConnectionType(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132121BC
};

// Class /Script/MetaDorian.MTAPI_FGenericPlatformTime (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128136CC)
class UMTAPI_FGenericPlatformTime : public UObject {
public:

    float ToMilliseconds(const uint32_t Cycles); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132120FC
    double ToSeconds64(uint64_t Cycles); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321213C
};

// Class /Script/MetaDorian.MTAPI_FScriptInterface (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A66EE8)
class UMTAPI_FScriptInterface : public UObject {
public:
};

// Class /Script/MetaDorian.MTAPI_FUObjectArray (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281339C)
class UMTAPI_FUObjectArray : public UObject {
public:

    int32_t GetObjectArrayNum(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13211D7C
    UObject* IndexToObject(int32_t Index); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211DBC
    UObject* IndexToObjectExtra(int32_t Index, bool bEvenIfPendingKill); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211DFC
    bool IsDisregardForGC(UObject* Object); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211E3C
};

// Class /Script/MetaDorian.MTAPI_Math (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x128AFF44)
class UMTAPI_Math : public UBlueprintFunctionLibrary {
public:

    void ApplyScaleToFloat(float& Dst, const FVector& DeltaScale, float Magnitude); // Flags=0x00C22401, ParamsSize=0x14, Z_Construct=0x13213D7C
    double BiLerp(const double& P00, const double& P10, const double& P01, const double& P11, const double& FracX, const double& FracY); // Flags=0x00422401, ParamsSize=0x38, Z_Construct=0x13213DBC
    FQuat BiLerpQuat(const FQuat& P00, const FQuat& P10, const FQuat& P01, const FQuat& P11, float FracX, float FracY); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x13213DFC
    FLinearColor CInterpTo(const FLinearColor& Current, const FLinearColor& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x38, Z_Construct=0x13213E3C
    double Clamp(const double X, const double Min, const double Max); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13213E7C
    float ClampAngle(float AngleDegrees, float MinAngleDegrees, float MaxAngleDegrees); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13213EBC
    FVector ClosestPointOnInfiniteLine(const FVector& LineStart, const FVector& LineEnd, const FVector& Point); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13213EFC
    FVector ClosestPointOnLine(const FVector& LineStart, const FVector& LineEnd, const FVector& Point); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13213F3C
    FVector ClosestPointOnSegment(const FVector& Point, const FVector& StartPoint, const FVector& EndPoint); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13213F7C
    FVector2D ClosestPointOnSegment2D(const FVector2D& Point, const FVector2D& StartPoint, const FVector2D& EndPoint); // Flags=0x00C22401, ParamsSize=0x20, Z_Construct=0x13213FBC
    FVector ClosestPointOnTetrahedronToPoint(const FVector& Point, const FVector& A, const FVector& B, const FVector& C, const FVector& D); // Flags=0x00C22401, ParamsSize=0x48, Z_Construct=0x13213FFC
    FVector ClosestPointOnTriangleToPoint(const FVector& Point, const FVector& A, const FVector& B, const FVector& C); // Flags=0x00C22401, ParamsSize=0x3C, Z_Construct=0x1321403C
    FVector ComputeBaryCentric2D(const FVector& Point, const FVector& A, const FVector& B, const FVector& C); // Flags=0x00C22401, ParamsSize=0x3C, Z_Construct=0x1321407C
    FVector4 ComputeBaryCentric3D(const FVector& Point, const FVector& A, const FVector& B, const FVector& C, const FVector& D); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x132140BC
    double CubicCRSplineInterp(const double& P0, const double& P1, const double& P2, const double& P3, const float T0, const float T1, const float T2, const float T3, const float T); // Flags=0x00422401, ParamsSize=0x40, Z_Construct=0x132140FC
    double CubicCRSplineInterpSafe(const double& P0, const double& P1, const double& P2, const double& P3, const float T0, const float T1, const float T2, const float T3, const float T); // Flags=0x00422401, ParamsSize=0x40, Z_Construct=0x1321413C
    double CubicInterp(const double& P0, const double& T0, const double& P1, const double& T1, const double& A); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x1321417C
    double CubicInterpDerivative(const double& P0, const double& T0, const double& P1, const double& T1, const double& A); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x132141BC
    FQuat CubicInterpQuat(const FQuat& P0, const FQuat& T0, const FQuat& P1, const FQuat& T1, const double& A); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x132141FC
    double CubicInterpSecondDerivative(const double& P0, const double& T0, const double& P1, const double& T1, const double& A); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x1321423C
    double DegreesToRadians(const double& DegVal); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x1321427C
    double DivideAndRoundDown(double Dividend, double Divisor); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132142BC
    double DivideAndRoundNearest(double Dividend, double Divisor); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132142FC
    double DivideAndRoundUp(double Dividend, double Divisor); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321433C
    float DynamicWeightedMovingAverage(float CurrentSample, float PreviousSample, float MaxDistance, float MinWeight, float MaxWeight); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321437C
    bool Eval(FString Str, float& OutValue); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x132143BC
    float FInterpConstantTo(float Current, float Target, float DeltaTime, float InterpSpeed); // Flags=0x00022401, ParamsSize=0x14, Z_Construct=0x132144BC
    float FInterpTo(float Current, float Target, float DeltaTime, float InterpSpeed); // Flags=0x00022401, ParamsSize=0x14, Z_Construct=0x132144FC
    float FRandRange(float InMin, float InMax); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x132145BC
    float FastAsin(float Value); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132143FC
    float FindDeltaAngleDegrees(float A1, float A2); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x1321443C
    float FindDeltaAngleRadians(float A1, float A2); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x1321447C
    float FixedTurn(float InCurrent, float InDesired, float InDeltaRate); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321453C
    FString FormatIntToHumanReadable(int32_t Val); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321457C
    FVector2D GetAzimuthAndElevation(const FVector& Direction, const FVector& AxisX, const FVector& AxisY, const FVector& AxisZ); // Flags=0x00C22401, ParamsSize=0x38, Z_Construct=0x132145FC
    FVector GetBaryCentric2D(const FVector& Point, const FVector& A, const FVector& B, const FVector& C); // Flags=0x00C22401, ParamsSize=0x3C, Z_Construct=0x1321463C
    bool GetDistanceWithinConeSegment(FVector Point, FVector ConeStartPoint, FVector ConeLine, float RadiusAtStart, float RadiusAtEnd, float& PercentageOut); // Flags=0x00C22401, ParamsSize=0x34, Z_Construct=0x1321467C
    bool GetDotDistance(FVector2D& OutDotDist, const FVector& Direction, const FVector& AxisX, const FVector& AxisY, const FVector& AxisZ); // Flags=0x00C22401, ParamsSize=0x3C, Z_Construct=0x132146BC
    float GetMappedRangeValueClamped(const FVector2D& InputRange, const FVector2D& OutputRange, const float Value); // Flags=0x00C22401, ParamsSize=0x18, Z_Construct=0x132146FC
    float GetMappedRangeValueUnclamped(const FVector2D& InputRange, const FVector2D& OutputRange, const float Value); // Flags=0x00C22401, ParamsSize=0x18, Z_Construct=0x1321473C
    float GetRangePct(float MinValue, float MaxValue, float Value); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321477C
    float GetRangeValue(const FVector2D& Range, float Pct); // Flags=0x00C22401, ParamsSize=0x10, Z_Construct=0x132147BC
    FVector GetReflectionVector(const FVector& Direction, const FVector& SurfaceNormal); // Flags=0x00C22401, ParamsSize=0x24, Z_Construct=0x132147FC
    float GetTForSegmentPlaneIntersect(const FVector& StartPoint, const FVector& EndPoint, const FPlane& Plane); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x1321483C
    int32_t GreatestCommonDivisor(int32_t a, int32_t b); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x1321487C
    double GridSnap(double Location, double Grid); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132148BC
    double InterpCircularIn(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x132148FC
    double InterpCircularInOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x1321493C
    double InterpCircularOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x1321497C
    double InterpEaseIn(const double& A, const double& B, float Alpha, float Exp); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x132149BC
    double InterpEaseInOut(const double& A, const double& B, float Alpha, float Exp); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x132149FC
    double InterpEaseOut(const double& A, const double& B, float Alpha, float Exp); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214A3C
    double InterpExpoIn(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214A7C
    double InterpExpoInOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214ABC
    double InterpExpoOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214AFC
    double InterpSinIn(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214B3C
    double InterpSinInOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214B7C
    double InterpSinOut(const double& A, const double& B, float Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214BBC
    double InterpStep(const double& A, const double& B, float Alpha, int32_t Steps); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214BFC
    bool IntersectPlanes2(FVector& I, FVector& D, const FPlane& P1, const FPlane& P2); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x13214C3C
    bool IntersectPlanes3(FVector& I, const FPlane& P1, const FPlane& P2, const FPlane& P3); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x13214C7C
    bool IsNearlyEqual(double A, double B, double ErrorTolerance); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13214CBC
    bool IsNearlyZero(double Value, double ErrorTolerance); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13214CFC
    bool IsPowerOfTwo(int64_t Value); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13214D3C
    bool IsWithin(const double& TestValue, const double& MinValue, const double& MaxValue); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214D7C
    bool IsWithinInclusive(const double& TestValue, const double& MinValue, const double& MaxValue); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214DBC
    int32_t LeastCommonMultiplier(int32_t a, int32_t b); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x13214DFC
    double Lerp(const double& A, const double& B, const double& Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214E3C
    FQuat LerpQuat(const FQuat& A, const FQuat& B, const double& Alpha); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x13214E7C
    FRotator LerpRange(const FRotator& A, const FRotator& B, const double& Alpha); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13214EBC
    FRotator LerpRotator(const FRotator& A, const FRotator& B, const double& Alpha); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13214EFC
    double LerpStable(const double& A, const double& B, double Alpha); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x13214F3C
    bool LineBoxIntersection(const FBox& Box, const FVector& Start, const FVector& End, const FVector& Direction); // Flags=0x00C22401, ParamsSize=0x44, Z_Construct=0x13214F7C
    bool LineBoxIntersectionExtend(const FBox& Box, const FVector& Start, const FVector& End, const FVector& Direction, const FVector& OneOverDirection); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x13214FBC
    bool LineExtentBoxIntersection(const FBox& inBox, const FVector& Start, const FVector& End, const FVector& Extent, FVector& HitLocation, FVector& HitNormal, float& HitTime); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x13214FFC
    FVector LinePlaneIntersection(const FVector& Point1, const FVector& Point2, const FVector& PlaneOrigin, const FVector& PlaneNormal); // Flags=0x00C22401, ParamsSize=0x3C, Z_Construct=0x1321503C
    FVector LinePlaneIntersection2(const FVector& Point1, const FVector& Point2, const FPlane& Plane); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x1321507C
    bool LineSphereIntersection(const FVector& Start, const FVector& Dir, float Length, const FVector& Origin, float Radius); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x132150BC
    float Log2(float Value); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132150FC
    float MakePulsatingValue(const double InCurrentTime, const float InPulsesPerSecond, const float InPhase); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321513C
    double Max3(const double A, const double B, const double C); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321517C
    double Min3(const double A, const double B, const double C); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x132151BC
    float PerlinNoise1D(float Value); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132151FC
    float PerlinNoise2D(const FVector2D& Location); // Flags=0x00C22401, ParamsSize=0xC, Z_Construct=0x1321523C
    float PerlinNoise3D(const FVector& Location); // Flags=0x00C22401, ParamsSize=0x10, Z_Construct=0x1321527C
    bool PlaneAABBIntersection(const FPlane& P, const FBox& AABB); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x132152BC
    int32_t PlaneAABBRelativePosition(const FPlane& P, const FBox& AABB); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x132152FC
    bool PointBoxIntersection(const FVector& Point, const FBox& Box); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x1321533C
    float PointDistToLine(const FVector& Point, const FVector& Direction, const FVector& Origin); // Flags=0x00C22401, ParamsSize=0x28, Z_Construct=0x1321537C
    float PointDistToLineExtend(const FVector& Point, const FVector& Direction, const FVector& Origin, FVector& OutClosestPoint); // Flags=0x00C22401, ParamsSize=0x34, Z_Construct=0x132153BC
    float PointDistToSegment(const FVector& Point, const FVector& StartPoint, const FVector& EndPoint); // Flags=0x00C22401, ParamsSize=0x28, Z_Construct=0x132153FC
    float PointDistToSegmentSquared(const FVector& Point, const FVector& StartPoint, const FVector& EndPoint); // Flags=0x00C22401, ParamsSize=0x28, Z_Construct=0x1321543C
    bool PointsAreCoplanar(const TArray<FVector>& Points, const float Tolerance); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x1321547C
    FQuat QInterpConstantTo(const FQuat& Current, const FQuat& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x132154BC
    FQuat QInterpTo(const FQuat& Current, const FQuat& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x132154FC
    uint8_t Quantize8SignedByte(float x); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321553C
    uint8_t Quantize8UnsignedByte(float x); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321557C
    FRotator RInterpConstantTo(const FRotator& Current, const FRotator& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x1321583C
    FRotator RInterpTo(const FRotator& Current, const FRotator& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x1321587C
    double RadiansToDegrees(const double& RadVal); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x132155BC
    bool RandBool(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132155FC
    int32_t RandHelper(int32_t A); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321563C
    int64_t RandHelper64(int64_t A); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321567C
    FVector RandPointInBox(const FBox& Box); // Flags=0x00C22401, ParamsSize=0x28, Z_Construct=0x132156BC
    FVector2D RandPointInCircle(float CircleRadius); // Flags=0x00822401, ParamsSize=0xC, Z_Construct=0x132156FC
    int32_t RandRange32(int32_t Min, int32_t Max); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x1321573C
    int64_t RandRange64(int64_t Min, int64_t Max); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321577C
    float RandRangeFloat(float InMin, float InMax); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x132157BC
    FVector RayPlaneIntersection(const FVector& RayOrigin, const FVector& RayDirection, const FPlane& Plane); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x132157FC
    double RoundFromZero(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132158BC
    double RoundHalfFromZero(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132158FC
    double RoundHalfToEven(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321593C
    double RoundHalfToZero(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321597C
    double RoundToNegativeInfinity(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132159BC
    double RoundToPositiveInfinity(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132159FC
    double RoundToZero(double F); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13215A3C
    float Saturate(float x); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13215A7C
    void SegmentDistToSegment(FVector A1, FVector B1, FVector A2, FVector B2, FVector& OutP1, FVector& OutP2); // Flags=0x00C22401, ParamsSize=0x48, Z_Construct=0x13215ABC
    void SegmentDistToSegmentSafe(FVector A1, FVector B1, FVector A2, FVector B2, FVector& OutP1, FVector& OutP2); // Flags=0x00C22401, ParamsSize=0x48, Z_Construct=0x13215AFC
    bool SegmentIntersection2D(const FVector& SegmentStartA, const FVector& SegmentEndA, const FVector& SegmentStartB, const FVector& SegmentEndB, FVector& out_IntersectionPoint); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x13215B3C
    bool SegmentPlaneIntersection(const FVector& StartPoint, const FVector& EndPoint, const FPlane& Plane, FVector& out_IntersectionPoint); // Flags=0x00C22401, ParamsSize=0x40, Z_Construct=0x13215B7C
    bool SegmentTriangleIntersection(const FVector& StartPoint, const FVector& EndPoint, const FVector& A, const FVector& B, const FVector& C, FVector& OutIntersectPoint, FVector& OutTriangleNormal); // Flags=0x00C22401, ParamsSize=0x58, Z_Construct=0x13215BBC
    void SinCos(float& ScalarSin, float& ScalarCos, float Value); // Flags=0x00422401, ParamsSize=0xC, Z_Construct=0x13215BFC
    float SmoothStep(float A, float B, float X); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13215C3C
    bool SphereAABBIntersection(const FVector& SphereCenter, const float RadiusSquared, const FBox& AABB); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x13215C7C
    bool SphereConeIntersection(const FVector& SphereCenter, float SphereRadius, const FVector& ConeAxis, float ConeAngleSin, float ConeAngleCos); // Flags=0x00C22401, ParamsSize=0x28, Z_Construct=0x13215CBC
    void SphereDistToLine(FVector SphereOrigin, float SphereRadius, FVector LineOrigin, FVector LineDir, FVector& OutClosestPoint); // Flags=0x00C22401, ParamsSize=0x34, Z_Construct=0x13215CFC
    double Square(const double A); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13215D3C
    double TruncateToHalfIfClose(double F, double Tolerance); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13215D7C
    float UnwindDegrees(float A); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13215DBC
    float UnwindRadians(float A); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13215DFC
    FVector VInterpConstantTo(const FVector& Current, const FVector& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x13215EBC
    FVector VInterpNormalRotationTo(const FVector& Current, const FVector& Target, float DeltaTime, float RotationSpeedDegrees); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x13215EFC
    FVector VInterpTo(const FVector& Current, const FVector& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x2C, Z_Construct=0x13215F3C
    FVector VRand(); // Flags=0x00822401, ParamsSize=0xC, Z_Construct=0x13215F7C
    FVector VRandCone(const FVector& Dir, float ConeHalfAngleRad); // Flags=0x00C22401, ParamsSize=0x1C, Z_Construct=0x13215FBC
    FVector VRandConeV2(const FVector& Dir, float HorizontalConeHalfAngleRad, float VerticalConeHalfAngleRad); // Flags=0x00C22401, ParamsSize=0x20, Z_Construct=0x13215FFC
    FVector2D Vector2DInterpConstantTo(const FVector2D& Current, const FVector2D& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x20, Z_Construct=0x13215E3C
    FVector2D Vector2DInterpTo(const FVector2D& Current, const FVector2D& Target, float DeltaTime, float InterpSpeed); // Flags=0x00C22401, ParamsSize=0x20, Z_Construct=0x13215E7C
    float WeightedMovingAverage(float CurrentSample, float PreviousSample, float Weight); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321603C
    void WindRelativeAnglesDegrees(float InAngle0, float& InOutAngle1); // Flags=0x00422401, ParamsSize=0x8, Z_Construct=0x1321607C
};

// Class /Script/MetaDorian.MTAPI_NameTypes (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813468)
class UMTAPI_NameTypes : public UObject {
public:

    uint32_t GetTypeHash(FName Name); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x13211EFC
};

// Class /Script/MetaDorian.MTAPI_TypeHash (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813534)
class UMTAPI_TypeHash : public UObject {
public:

    uint32_t GetTypeHashDouble(double Value); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211F3C
    uint32_t GetTypeHashFloat(float Value); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13211F7C
    uint32_t GetTypeHashInt64(const int64_t A); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211FBC
    uint32_t GetTypeHashUInt64(const uint64_t A); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211FFC
    uint32_t HashCombine(uint32_t A, uint32_t C); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x1321203C
};

// Class /Script/MetaDorian.MTAPI_UActorComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281306C)
class UMTAPI_UActorComponent : public UObject {
public:

    void ApplyWorldOffset(UActorComponent* Self, const FVector& InOffset, bool bWorldShift); // Flags=0x00C22401, ParamsSize=0x18, Z_Construct=0x13210F7C
    bool GetIsReplicated(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210FBC
    int32_t GetNetMode(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210FFC
    AActor* GetOwner(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321103C
    EComponentReplicationFlags GetReplicationFlag(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321107C
    UWorld* GetWorld(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132110BC
    bool HasBeenInitialized(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132110FC
    bool HasBegunPlay(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321113C
    bool IsEditorOnly(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321117C
    bool IsNetMode(UActorComponent* Self, int32_t Mode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132111BC
    bool IsPhysicsStateCreated(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132111FC
    bool IsRegisterAsData(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321123C
    bool IsRegistered(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321127C
    void MarkAsEditorOnlySubobject(UActorComponent* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132112BC
};

// Class /Script/MetaDorian.MTAPI_UAssetManager (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A66D98)
class UMTAPI_UAssetManager : public UObject {
public:
};

// Class /Script/MetaDorian.MTAPI_UCharacterMovementComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812ED4)
class UMTAPI_UCharacterMovementComponent : public UObject {
public:

    float GetServerLastTransformUpdateTimeStamp(UCharacterMovementComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210E3C
    bool HasAnimRootMotion(UCharacterMovementComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210E7C
    bool IsWalking(UCharacterMovementComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210EBC
};

// Class /Script/MetaDorian.MTAPI_UEngine (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128122E0)
class UMTAPI_UEngine : public UObject {
public:

    void DumpStackTraceToLog(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1320F2FC
    UWorld* FWorldContext_World(FWorldContext& Self); // Flags=0x00422401, ParamsSize=0x288, Z_Construct=0x1320F33C
    bool GetConsoleVarBoolValue(FString ConsoleName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F37C
    float GetConsoleVarFloatValue(FString ConsoleName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F3BC
    int32_t GetConsoleVarIntValue(FString ConsoleName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F3FC
    FString GetConsoleVarStrValue(FString ConsoleName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1320F43C
    UEngine* GetEngine(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1320F47C
    UEngineSubsystem* GetEngineSubsystemBase(UEngine* Self, TSubclassOf<UEngineSubsystem> SubsystemClass); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F4BC
    FURL GetURL(FURL Base, FString TextURL, TEnumAsByte<ETravelType> Type); // Flags=0x00022401, ParamsSize=0xE8, Z_Construct=0x1320F4FC
    FWorldContext GetWorldContextFromWorldChecked(UEngine* Engine, UWorld* InWorld); // Flags=0x00022401, ParamsSize=0x290, Z_Construct=0x1320F53C
    TArray<FWorldContext> GetWorldContexts(UEngine* Self); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F57C
    UWorld* GetWorldFromContextObject(UEngine* Self, UObject* Object, bool bChecked); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1320F5BC
    bool NetworkRemapPath(UEngine* Self, UPendingNetGame* PendingNetGame, FString& Str, bool bReading); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x1320F5FC
    void SetConsoleVarOrExecuteConsoleCommand(FString ConsoleName, FString ConsoleValue); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1320F63C
    void Tick(UEngine* Self, float DeltaSeconds, bool bIdleMode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F67C
};

// Class /Script/MetaDorian.MTAPI_UGameInstance (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128123AC)
class UMTAPI_UGameInstance : public UObject {
public:

    UGameInstanceSubsystem* GetSubsystemBase(UGameInstance* Self, TSubclassOf<UGameInstanceSubsystem> SubsystemClass); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F6FC
};

// Class /Script/MetaDorian.MTAPI_UMovementComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812E08)
class UMTAPI_UMovementComponent : public UObject {
public:

    float GetMaxSpeed(UMovementComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210CBC
    bool MoveUpdatedComponent(UMovementComponent* Self, const FVector& Delta, const FRotator& NewRotation, bool bSweep, FHitResult& OutHit, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xB0, Z_Construct=0x13210CFC
    bool MoveUpdatedComponent2(UMovementComponent* Self, const FVector& Delta, const FQuat& NewRotation, bool bSweep, FHitResult& OutHit, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xC0, Z_Construct=0x13210D3C
    bool ResolvePenetration(UMovementComponent* Self, const FVector& Adjustment, const FHitResult& Hit, const FQuat& NewRotation); // Flags=0x00C22401, ParamsSize=0xC0, Z_Construct=0x13210D7C
    bool SafeMoveUpdatedComponent(UMovementComponent* Self, const FVector& Delta, const FRotator& NewRotation, bool bSweep, FHitResult& OutHit, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xB0, Z_Construct=0x13210DBC
    void StopMovementImmediately(UMovementComponent* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13210DFC
};

// Class /Script/MetaDorian.MTAPI_UNavMovementComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A66E40)
class UMTAPI_UNavMovementComponent : public UObject {
public:
};

// Class /Script/MetaDorian.MTAPI_UObject (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128132D0)
class UMTAPI_UObject : public UObject {
public:

    void AddToRoot(UObject* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321187C
    void ClearFlags(UObject* Self, int32_t NewFlags); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132118BC
    void ClearPendingKill(UObject* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132118FC
    TSubclassOf<UObject> GetClass(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321193C
    FName GetFName(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321197C
    FString GetName(UObject* Self); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132119BC
    UObject* GetOuter(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132119FC
    uint32_t GetUniqueID(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211A3C
    bool HasAllFlags(UObject* Self, int32_t FlagsToCheck); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211A7C
    bool HasAnyFlags(UObject* Self, int32_t FlagsToCheck); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211ABC
    bool HasAnyInternalFlags(UObject* Self, int32_t FlagsToCheck); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211AFC
    bool IsNative(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211B3C
    bool IsPendingKill(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211B7C
    bool IsPendingKillOrUnreachable(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211BBC
    bool IsRooted(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211BFC
    bool IsUnreachable(UObject* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211C3C
    bool IsValid(UObject* Test); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211C7C
    void MarkPendingKill(UObject* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13211CBC
    void RemoveFromRoot(UObject* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13211CFC
    void SetFlags(UObject* Self, int32_t NewFlags); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13211D3C
};

// Class /Script/MetaDorian.MTAPI_UPanelWidget (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812148)
class UMTAPI_UPanelWidget : public UObject {
public:

    bool CanAddMoreChildren(UPanelWidget* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F23C
};

// Class /Script/MetaDorian.MTAPI_UPrimitiveComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813138)
class UMTAPI_UPrimitiveComponent : public UObject {
public:

    void AddTorqueInDegrees(UPrimitiveComponent* Self, FVector Torque, FName BoneName, bool bAccelChange); // Flags=0x00822401, ParamsSize=0x20, Z_Construct=0x132112FC
    bool GetGenerateOverlapEvents(UPrimitiveComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321133C
    float GetLastRenderTime(UPrimitiveComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321137C
    float GetLastRenderTimeOnScreen(UPrimitiveComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132113BC
    uint8_t GetMoveIgnoreMask(UPrimitiveComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132113FC
    TArray<UMaterialInterface*> GetUsedMaterials(UPrimitiveComponent* Self, bool bGetDebugMaterials); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321143C
    void SetRenderMatrixMode(UPrimitiveComponent* Self, ERenderMatrixMode mode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321147C
};

// Class /Script/MetaDorian.MTAPI_USceneComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813204)
class UMTAPI_USceneComponent : public UObject {
public:

    void AddRelativeRotation(USceneComponent* Self, FRotator DeltaRotation, bool bSweep, FHitResult& OutSweepHitResult, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xA8, Z_Construct=0x132114BC
    void ConditionalUpdateComponentToWorld(USceneComponent* Self); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132114FC
    TArray<USceneComponent*> GetAttachChildren(USceneComponent* Self); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321153C
    USceneComponent* GetAttachParent(USceneComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321157C
    FVector GetComponentLocation(USceneComponent* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x132115BC
    FRotator GetComponentRotation(USceneComponent* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x132115FC
    FTransform GetComponentTransform(USceneComponent* Self); // Flags=0x00822401, ParamsSize=0x40, Z_Construct=0x1321163C
    FVector GetRelativeLocation(USceneComponent* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x1321167C
    FRotator GetRelativeRotation(USceneComponent* Self); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x132116BC
    bool IsCollisionEnabled(USceneComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132116FC
    bool IsQueryCollisionEnabled(USceneComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321173C
    bool MoveComponent(USceneComponent* Self, const FVector& Delta, const FQuat& NewRotation, bool bSweep, FHitResult& Hit, int32_t MoveFlags, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xD0, Z_Construct=0x1321177C
    void SetRelativeLocation(USceneComponent* Self, FVector NewLocation, bool bSweep, FHitResult& OutSweepHitResult, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xA8, Z_Construct=0x132117BC
    void SetRelativeRotation(USceneComponent* Self, const FQuat& NewRotation, bool bSweep, FHitResult& OutSweepHitResult, ETeleportType Teleport); // Flags=0x00C22401, ParamsSize=0xB0, Z_Construct=0x132117FC
    void UpdateComponentToWorld(USceneComponent* Self, int32_t UpdateTransformFlags, ETeleportType Teleport); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321183C
};

// Class /Script/MetaDorian.MTAPI_UStaticMeshComponent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812FA0)
class UMTAPI_UStaticMeshComponent : public UObject {
public:

    UStaticMesh* GetStaticMesh(UStaticMeshComponent* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13210F3C
};

// Class /Script/MetaDorian.MTAPI_UWidget (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281207C)
class UMTAPI_UWidget : public UObject {
public:

    bool CanSafelyRouteEvent(UWidget* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F1BC
};

// Class /Script/MetaDorian.MTAPI_UWorld (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12812478)
class UMTAPI_UWorld : public UObject {
public:

    UAISystemBase* GetAISystem(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F73C
    AGameModeBase* GetAuthGameMode(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F77C
    UAvoidanceManager* GetAvoidanceManager(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F7BC
    float GetDeltaSeconds(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F7FC
    UGameInstance* GetGameInstance(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F83C
    AGameStateBase* GetGameState(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F87C
    UNavigationSystemBase* GetNavigationSystem(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F8BC
    UNetDriver* GetNetDriver(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F8FC
    int32_t GetNetMode(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F93C
    float GetRealTimeSeconds(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F97C
    TArray<ULevelStreaming*> GetStreamingLevels(UWorld* Self); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F9BC
    UWorldSubsystem* GetSubsystemBase(UWorld* Self, TSubclassOf<UWorldSubsystem> SubsystemClass); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320F9FC
    float GetTimeSeconds(UWorld* Self); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FA3C
    bool IsNetMode(UWorld* Self, int32_t Mode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FA7C
    void SetGameInstance(UWorld* Self, UGameInstance* NewGI); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FABC
    float TimeSince(UWorld* Self, float Time); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320FAFC
};

// Class /Script/MetaDorian.MTAPI_UnrealString (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128139FC)
class UMTAPI_UnrealString : public UObject {
public:

    uint32_t GetTypeHash(FString s); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321233C
};

// Class /Script/MetaDorian.MTAndroidJNI (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811FB0)
class UMTAndroidJNI : public UObject {
public:

    FString GetAPKFilename(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320EF7C
    FString GetExternalFilePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320EFBC
    FString GetFilePathBase(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320EFFC
    FString GetFontPathBase(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F03C
    FString GetInternalFilePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F07C
    FString GetOBBFilePathBase(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320F0BC
    bool IsOBBinAPK(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1320F0FC
    bool IsOverrideAndroidLogDir(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1320F13C
};

// Class /Script/MetaDorian.MTAppUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813B94)
class UMTAppUtils : public UObject {
public:

    int32_t GetBuildConfiguration(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132160BC
    FString GetBuildDate(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132160FC
    int32_t GetBuildTargetType(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321613C
    FString GetBuildVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321617C
    double GetCurrentTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132161BC
    float GetCyclesMilliseconds(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132161FC
    double GetCyclesMilliseconds64(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321623C
    double GetDeltaTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321627C
    int32_t GetEngineIsPromotedBuild(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132162BC
    FString GetEpicProductIdentifier(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132162FC
    FString GetGraphicsRHI(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321633C
    double GetLastTime(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1321637C
    FString GetName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132163BC
    FString GetProjectName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x132163FC
    FString GetTimecode(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321643C
    float GetUnfocusedVolumeMultiplier(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x1321647C
    double GetUnixTimestamp(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x132164BC
    float GetVolumeMultiplier(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132164FC
    bool IsGame(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1321653C
    void PrintStartupLogMessages(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1321657C
    void SetUnfocusedVolumeMultiplier(float InVolumeMultiplier); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132165BC
    void SetVolumeMultiplier(float InVolumeMultiplier); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x132165FC
};

// Class /Script/MetaDorian.MTDorianSOUpdater (Size=0x88, Align=0x8, Flags=0x008000A0, StaticClass=0x12700794)
class UMTDorianSOUpdater : public UObject {
public:
    UMTDorianSOVerInfo* VerInfo; // 0x0028(0x0008)
    FString LibPath; // 0x0030(0x0010)
    FString StubPath; // 0x0040(0x0010)
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)
    FMulticastInlineDelegate OnComplete; // 0x0068(0x0010)
    bool bDone; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
    UMTHttpLoader* Loader; // 0x0080(0x0008)

    bool Download(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132166BC
    FString GetUnzipTempOutDir(FString InZipFilePath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x132166FC
    void Init(UMTDorianSOVerInfo* InVerInfo, FString InLibPath, FString InStubPath); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1321673C
    bool Install(FString InZipPath, FString InLibPath, FString InStubPath, FString InHashValue); // Flags=0x00022401, ParamsSize=0x48, Z_Construct=0x1321677C
    bool IsDoing(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132167BC
    bool IsDone(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132167FC
};

// Class /Script/MetaDorian.MTDorianSOVerInfo (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12813C60)
class UMTDorianSOVerInfo : public UObject {
public:
    FString TargetUrl; // 0x0028(0x0010)
    FString HashValue; // 0x0038(0x0010)
    FString Timestamp; // 0x0048(0x0010)
    FString Version; // 0x0058(0x0010)

    UMTDorianSOVerInfo* Create(FString JsonText); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321667C
};

// Class /Script/MetaDorian.MTFileUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813D2C)
class UMTFileUtils : public UObject {
public:

    FString ConvertRelativePathToFull(FString InPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321683C
    FString ConvertToAbsolutePathForExternalAppForRead(FString AbsolutePath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1321687C
    FString ConvertToAbsolutePathForExternalAppForWrite(FString AbsolutePath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x132168BC
    FString ConvertToRelativePath(FString Filename); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x132168FC
    uint32_t Copy(FString Dest, FString Src, bool Replace, bool EvenIfReadOnly, bool Attributes, int32_t ReadFlags, int32_t WriteFlags); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x1321693C
    bool Delete(FString Filename, bool RequireExists, bool EvenReadOnly, bool Quiet); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1321697C
    bool DeleteDirectory(FString Path, bool RequireExists, bool Tree); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x132169BC
    TArray<FString> FindFileOrDirs(FString Filename, bool bFiles, bool bDirectories); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x132169FC
    TArray<FString> FindFiles(FString Directory, FString FileExtension); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x13216A3C
    TArray<FString> FindFilesRecursive(FString StartDirectory, FString Filename, bool bFiles, bool bDirectories, bool bClearFileNames); // Flags=0x00022401, ParamsSize=0x38, Z_Construct=0x13216A7C
    double GetFileAgeSeconds(FString Filename); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216ABC
    FString GetFileMD5(FString InPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13216AFC
    int64_t GetFileSize(FString Filename); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216B7C
    FString GetFilenameOnDisk(FString Filename); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13216B3C
    bool IsDirectory(FString InPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216BBC
    bool IsDirectoryExists(FString InPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216BFC
    bool IsFile(FString InPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216C3C
    bool IsFileExists(FString InPath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216C7C
    bool IsReadOnly(FString Filename); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216CBC
    bool IsSandboxEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13216CFC
    bool MakeDirectory(FString Path, bool Tree); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x13216D3C
    void MakeSureDir(FString InDirPath); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13216D7C
    void MakeSureParentDir(FString InPath); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13216DBC
    bool Move(FString Dest, FString Src, bool Replace, bool EvenIfReadOnly, bool Attributes, bool bDoNotRetryOrError); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x13216DFC
    void SetSandboxEnabled(bool bInEnabled); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x13216E3C
    bool UnzipFileSimpleSync(FString ZipFilePath, FString TargetLocation); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x13216E7C
    bool UnzipFileSync(FString ZipFilePath, FString TargetLocation, FString Password, bool bForce); // Flags=0x00022401, ParamsSize=0x38, Z_Construct=0x13216EBC
};

// Class /Script/MetaDorian.MTHttpLoader (Size=0x78, Align=0x8, Flags=0x008000A0, StaticClass=0x12813DF8)
class UMTHttpLoader : public UObject {
public:
    FString URL; // 0x0028(0x0010)
    FString ContentType; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)
    FScriptDelegate OnComplete; // 0x0068(0x0010)

    bool Load(FString InURL, FString InContentType); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x13216F7C
};

// Class /Script/MetaDorian.MTOpenHarmony (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12813EC4)
class UMTOpenHarmony : public UObject {
public:

    FString GetExternalFilePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13216FBC
    FString GetFilePathBase(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13216FFC
    FString GetInternalFilePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321703C
    FString GetProjectName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1321707C
    bool IsOverrideOpenHarmonyLogDir(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x132170BC
};

// Class /Script/MetaDorian.MetaDorianManager (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x1273BDA0)
class UMetaDorianManager : public UEngineSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    FMulticastInlineDelegate OnDorianSOUpdaterComplete; // 0x0040(0x0010)
    FString DorianSOStubPath; // 0x0050(0x0010)
    FString DorianSOLibPath; // 0x0060(0x0010)

    void AddDorianFunction(FString ModuleName, FString FuncName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320E4BC
    void AddSingleDorianFunction(int32_t ModuleId, int32_t StubId, FString FuncAliasName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1320E4FC
    bool CheckDorianSOVersion(FString TargetUrl, FString HashValue); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x1320E53C
    FString GetDorianSOLibPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E57C
    FString GetDorianSOStubPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E5BC
    UMetaDorianManager* GetInstance(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1320E5FC
    FString GetInternalFilePath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E63C
    int32_t GetMTLogLevel(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320E6BC
    FString GetMetaGlueStat(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320E67C
    FString GetPlatformName(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E6FC
    int32_t GetRTTITypeNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320E73C
    FString GetStatInfo(bool bFull); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1320E77C
    int32_t GetStubFuncNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320E7BC
    int32_t GetStubModuleNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320E7FC
    void Init(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320E83C
    bool InstallDorianSO(FString InZipPath, FString InHashValue); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x1320E87C
    bool IsNeedUpdateDorianSO(FString JTextVerInfo); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1320E8BC
    void MetaDorianDriverInit(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320E8FC
    void ModifyCurrentFuncArgInt(int32_t i, int64_t Value); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E93C
    void ModifyCurrentFuncArgNum(int32_t i, double Value); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1320E97C
    FString PrintStagedLog(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320E9BC
    FString PrintStubProfilerInfo(FString Key); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320E9FC
    FString QueryClass(FString ClassName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320EA3C
    int32_t QueryPropOffset(FString ClassName, FString PropName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1320EA7C
    bool QueryStub(FString ModuleName, FString FunctionName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1320EABC
    FString QueryType(FString TypeName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320EAFC
    void ResetAllStubs(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320EB3C
    void ResetDorianSO(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1320EB7C
    void ResetStat(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320EBBC
    void RestStubProfilerInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320EBFC
    void RunAllDorianScriptsUnderDir(FString DirPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320EC3C
    void RunDorianScripts(FString ScriptPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320EC7C
    void SetCurrentStubFlag(int32_t Flag); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320ECBC
    void SetDorianFunction(FString ModuleName, FString FuncName, int32_t Flag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1320ECFC
    void SetMTLogLevel(int32_t Level); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320ED7C
    void SetMetaDorianOption(FString OptName, FString OptValue); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320ED3C
    void SetSingleDorianFunction(int32_t ModuleId, int32_t StubId, FString FuncAliasName, int32_t Flag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320EDBC
    void SetStubProfilerEnabled(bool bEnabled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1320EDFC
    void SetStubProfilerRecordSize(int32_t Size); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1320EE3C
    void ShowStat(bool bShow, bool bFull); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x1320EE7C
    void StartStubTesting(FString ModuleName, FString HubFuncName, int32_t Flag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1320EEBC
    void StopStubTesting(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1320EEFC
    FString TryGetLuaScriptRealPath(FString ScriptPath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320EF3C
};

// Class /Script/MetaDorian.MetaDorianUtils (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1273BCC8)
class UMetaDorianUtils : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)

    void DisplayMessage(FString Title, FString Content); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1320E43C
    UMetaDorianUtils* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1320E47C
};

} // namespace SDK
