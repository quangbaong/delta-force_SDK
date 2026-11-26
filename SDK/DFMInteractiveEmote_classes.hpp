#pragma once
// Package: /Script/DFMInteractiveEmote
#include "BasicTypes.hpp"
#include "DFMInteractiveEmote_structs.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class AGPCharacter;
class AGPCommercializationItem;
class UActorComponent;
class UBaseHudController;
class UButton;
class UCommandlet;
class UDFButton;
class UDFCanvasPanel;
class UDFImage;
class UDFInteractableCompProxy;
class UDFInteractableComponentBase;
class UDFMFSMAction;
class UDFTextBlock;
class UDataAsset;
class UDataTableSystemManagerBase;
class UGPAudioEventAsset;
class UGPBaseHudView;
class UInteractExecutor;
class UObject;
class UWidget;
class UWorldSubsystem;
struct FButtonStyle;
struct FCommercializationPoseTransition;
struct FDFMInviteCriteria;
struct FGPBehaviorAnimResource;
struct FIECommandTrigger;
struct FIEDisabilityEntry;
struct FIEInputActionClassification;
struct FIEPlayingMontageInfo;
struct FInteractionGameKeyIconBoxMapping;
struct FInteractiveAlignmentState;
struct FInteractiveBridgeMessage;
struct FInteractiveEmoteRuntimeState;
struct FInteractiveGameMatchResultPayload;
struct FInteractiveGameRPSRuleEntry;
struct FInteractiveGameRoundResultPayload;
struct FInteractiveGameSessionRuntime;
struct FInteractiveOptionalParam;
struct FInteractivePerformanceState;
struct FSittingSeatDefinition;
struct FTimerHandle;
struct FVector2D;
enum class EAntiPeekModeReason : uint8_t;
enum class ECharacterFSMEventDefine : uint8_t;
enum class ECharingSlot : uint8_t;
enum class ECommercializationResourceType : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EGPCustomMovementType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class EInputActionType : uint8_t;
enum class EInteractiveGameAbortReason : uint8_t;
enum class EInteractiveGameParticipantExitPolicy : uint8_t;
enum class EInteractiveGameRPSGamePhase : uint8_t;
enum class EInteractiveGameResult : uint8_t;
enum class EInteractiveGetWeaponType : uint8_t;
enum class EInteractivePutWeaponType : uint8_t;
enum class EMovementMode : uint8_t;
enum class EMovementRelatedSpringArmState : uint8_t;

// Class /Script/DFMInteractiveEmote.DFInteractableCompProxy_SitDown (Size=0x138, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79938)
class UDFInteractableCompProxy_SitDown : public UDFInteractableCompProxy {
public:
};

// Class /Script/DFMInteractiveEmote.DFInteractableComponent_SitDown (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79884)
class UDFInteractableComponent_SitDown : public UDFInteractableComponentBase {
public:
};

// Class /Script/DFMInteractiveEmote.DFMFSM_SitDownAction (Size=0x150, Align=0x8, Flags=0x009000A0, StaticClass=0x128AFB20)
class UDFMFSM_SitDownAction : public UDFMFSMAction {
public:
    EInputActionType CachedInputAction; // 0x0108(0x0002)
    uint8_t Pad_00[0xA]; // 0x010A(0x000A)
    bool bPutWeaponOnSitDown; // 0x0114(0x0001)
    uint8_t Pad_01[0x1]; // 0x0115(0x0001)
    bool bLimitCameraOnSitDown; // 0x0116(0x0001)
    uint8_t Pad_02[0x1]; // 0x0117(0x0001)
    FVector2D SitDownFreeLookYawLimit; // 0x0118(0x0008)
    FVector2D SitDownFreeLookPitchLimit; // 0x0120(0x0008)
    uint8_t Pad_03[0x8]; // 0x0128(0x0008)
    TArray<EFSMCharacterState> NonInterruptStates; // 0x0130(0x0010)
    TArray<EInputActionType> IgnoredInputActions; // 0x0140(0x0010)

    void InterruptAction(EFSMCharacterState State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320B8BC
    void ProcessInputAction(uint16_t InputAction); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1320B8FC
};

// Class /Script/DFMInteractiveEmote.DFMIECommandBase (Size=0x1B0, Align=0x8, Flags=0x001010A1, StaticClass=0x1368FCAC)
class UDFMIECommandBase : public UObject {
public:
    FName CommandId; // 0x0028(0x0008)
    FIECommandTrigger Trigger; // 0x0030(0x0058)
    bool bUseRoleBasedTrigger; // 0x0088(0x0001)
    uint8_t Pad_00[0x7]; // 0x0089(0x0007)
    FIECommandTrigger InviterTrigger; // 0x0090(0x0058)
    FIECommandTrigger InviteeTrigger; // 0x00E8(0x0058)
    FIECommandTrigger EndTrigger; // 0x0140(0x0058)
    uint8_t Pad_01[0x18]; // 0x0198(0x0018)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_Align (Size=0x1D8, Align=0x8, Flags=0x001010A0, StaticClass=0x123448F8)
class UDFMIECommand_Align : public UDFMIECommandBase {
public:
    float D1; // 0x01B0(0x0004)
    float D2; // 0x01B4(0x0004)
    float StepDistance; // 0x01B8(0x0004)
    int32_t MaxProbeCount; // 0x01BC(0x0004)
    uint8_t Pad_00[0x18]; // 0x01C0(0x0018)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DetectMoveInterrupt (Size=0x1C0, Align=0x8, Flags=0x001010A0, StaticClass=0x123449AC)
class UDFMIECommand_DetectMoveInterrupt : public UDFMIECommandBase {
public:
    float MoveVelocityThreshold; // 0x01B0(0x0004)
    float OnGoingMoveDetectGraceSec; // 0x01B4(0x0004)
    uint8_t Pad_00[0x8]; // 0x01B8(0x0008)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DetectMovementModeInterrupt (Size=0x1D0, Align=0x8, Flags=0x001010A0, StaticClass=0x12342F14)
class UDFMIECommand_DetectMovementModeInterrupt : public UDFMIECommandBase {
public:
    TArray<TEnumAsByte<EMovementMode>> AllowedMovementModes; // 0x01B0(0x0010)
    TArray<EGPCustomMovementType> AllowedCustomMovementModes; // 0x01C0(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DetectPoseTransitionInterrupt (Size=0x1D8, Align=0x8, Flags=0x001010A0, StaticClass=0x12343AF4)
class UDFMIECommand_DetectPoseTransitionInterrupt : public UDFMIECommandBase {
public:
    bool bReadCommercializationPoseConfig; // 0x01B0(0x0001)
    uint8_t Pad_00[0x7]; // 0x01B1(0x0007)
    TArray<FCommercializationPoseTransition> InterruptByPoseTransitions; // 0x01B8(0x0010)
    uint8_t Pad_01[0x10]; // 0x01C8(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DetectRelativeDistanceInterrupt (Size=0x1D0, Align=0x8, Flags=0x001010A0, StaticClass=0x12343DE4)
class UDFMIECommand_DetectRelativeDistanceInterrupt : public UDFMIECommandBase {
public:
    float HorizontalDistanceThreshold; // 0x01B0(0x0004)
    float VerticalDistanceThreshold; // 0x01B4(0x0004)
    FText InterruptTips; // 0x01B8(0x0018)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DetectWeaponInterrupt (Size=0x1C8, Align=0x8, Flags=0x001010A0, StaticClass=0x12343C7C)
class UDFMIECommand_DetectWeaponInterrupt : public UDFMIECommandBase {
public:
    TArray<EGPWeaponInnerEvent> WeaponEvents; // 0x01B0(0x0010)
    uint8_t Pad_00[0x8]; // 0x01C0(0x0008)

    void OnReceiveWeaponEvent(uint8_t Event); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320BABC
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_DisablePoseChange (Size=0x1B8, Align=0x8, Flags=0x001010A0, StaticClass=0x12344C7C)
class UDFMIECommand_DisablePoseChange : public UDFMIECommandBase {
public:
    bool bCanStand; // 0x01B0(0x0001)
    bool bCanCrouch; // 0x01B1(0x0001)
    bool bCanProne; // 0x01B2(0x0001)
    uint8_t Pad_00[0x5]; // 0x01B3(0x0005)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_ExitOnPresentationComplete (Size=0x1D0, Align=0x8, Flags=0x001010A0, StaticClass=0x12344A60)
class UDFMIECommand_ExitOnPresentationComplete : public UDFMIECommandBase {
public:
    TArray<FName> ObservedBehaviorKeys; // 0x01B0(0x0010)
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_FreeLookCamera (Size=0x1C0, Align=0x8, Flags=0x001010A0, StaticClass=0x12344BC8)
class UDFMIECommand_FreeLookCamera : public UDFMIECommandBase {
public:
    FVector2D FreeLookYawRange; // 0x01B0(0x0008)
    FVector2D FreeLookPitchRange; // 0x01B8(0x0008)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_ModifyInteractParam (Size=0x1F8, Align=0x8, Flags=0x001010A0, StaticClass=0x12342E60)
class UDFMIECommand_ModifyInteractParam : public UDFMIECommandBase {
public:
    float HUDMinRadius_HD; // 0x01B0(0x0004)
    float HUDMaxRadius_HD; // 0x01B4(0x0004)
    float HUDHorizontalAngle_HD; // 0x01B8(0x0004)
    float HUDVerticalAngle_HD; // 0x01BC(0x0004)
    float HUDMinRadius_Mobile; // 0x01C0(0x0004)
    float HUDMaxRadius_Mobile; // 0x01C4(0x0004)
    float HUDHorizontalAngle_Mobile; // 0x01C8(0x0004)
    float HUDVerticalAngle_Mobile; // 0x01CC(0x0004)
    float SwimHUDMinRadius_HD; // 0x01D0(0x0004)
    float SwimHUDMaxRadius_HD; // 0x01D4(0x0004)
    float SwimHUDHorizontalAngle_HD; // 0x01D8(0x0004)
    float SwimHUDVerticalAngle_HD; // 0x01DC(0x0004)
    float SwimHUDMinRadius_Mobile; // 0x01E0(0x0004)
    float SwimHUDMaxRadius_Mobile; // 0x01E4(0x0004)
    float SwimHUDHorizontalAngle_Mobile; // 0x01E8(0x0004)
    float SwimHUDVerticalAngle_Mobile; // 0x01EC(0x0004)
    bool bUseSwimInteractParam; // 0x01F0(0x0001)
    uint8_t Pad_00[0x7]; // 0x01F1(0x0007)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_PlaySpatialAudio (Size=0x230, Align=0x8, Flags=0x001010A0, StaticClass=0x12342FC8)
class UDFMIECommand_PlaySpatialAudio : public UDFMIECommandBase {
public:
    TSoftObjectPtr<UGPAudioEventAsset> StartAudioEvent; // 0x01B0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopAudioEvent; // 0x01D8(0x0028)
    FName AudioTypeName; // 0x0200(0x0008)
    int32_t StopTransitionMS; // 0x0208(0x0004)
    bool bSyncToPerformanceStartTime; // 0x020C(0x0001)
    uint8_t Pad_00[0x3]; // 0x020D(0x0003)
    float AudioTimelineDurationSec; // 0x0210(0x0004)
    bool bLoopAudioTimeline; // 0x0214(0x0001)
    bool bSessionOwnerOnly; // 0x0215(0x0001)
    uint8_t Pad_01[0xA]; // 0x0216(0x000A)
    UGPAudioEventAsset* CachedStartAudioEvent; // 0x0220(0x0008)
    uint8_t Pad_02[0x8]; // 0x0228(0x0008)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_PresentationWeapon (Size=0x1F0, Align=0x8, Flags=0x001010A0, StaticClass=0x12343BA8)
class UDFMIECommand_PresentationWeapon : public UDFMIECommandBase {
public:
    EInteractivePutWeaponType PutWeaponType; // 0x01B0(0x0001)
    EInteractiveGetWeaponType GetWeaponType; // 0x01B1(0x0001)
    EInteractiveGetWeaponType GetWeaponTypeWhenInterrupted; // 0x01B2(0x0001)
    bool bDeferRestoreWhenInterruptedOrProne; // 0x01B3(0x0001)
    bool bSkipRestoreOnNormalEnd; // 0x01B4(0x0001)
    bool bRestoreWeaponOnFinishing; // 0x01B5(0x0001)
    uint8_t Pad_00[0x2]; // 0x01B6(0x0002)
    FInteractiveOptionalParam WeaponOptionalParam; // 0x01B8(0x000C)
    bool bNeedInactiveAnim; // 0x01C4(0x0001)
    uint8_t Pad_01[0x3]; // 0x01C5(0x0003)
    float PutBlendIn; // 0x01C8(0x0004)
    float PutBlendOut; // 0x01CC(0x0004)
    float GetBlendIn; // 0x01D0(0x0004)
    float GetBlendOut; // 0x01D4(0x0004)
    bool bWaitForPutWeaponBeforeFirstBehavior; // 0x01D8(0x0001)
    bool bOverrideHandFlags; // 0x01D9(0x0001)
    bool bEnableHandGesture; // 0x01DA(0x0001)
    bool bEnableHandGestureIK; // 0x01DB(0x0001)
    uint8_t Pad_02[0x14]; // 0x01DC(0x0014)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_ScanCandidates (Size=0x1F8, Align=0x8, Flags=0x001010A0, StaticClass=0x12343D30)
class UDFMIECommand_ScanCandidates : public UDFMIECommandBase {
public:
    FDFMInviteCriteria InviteCriteria; // 0x01B0(0x0018)
    FDFMInviteCriteria SwimInviteCriteria; // 0x01C8(0x0018)
    bool bUseSwimInviteCriteria; // 0x01E0(0x0001)
    uint8_t Pad_00[0x3]; // 0x01E1(0x0003)
    float CandidateScanInterval; // 0x01E4(0x0004)
    int32_t MaxInviteCount; // 0x01E8(0x0004)
    bool bEnableLineOfSightCheck; // 0x01EC(0x0001)
    uint8_t Pad_01[0xB]; // 0x01ED(0x000B)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_SharedDrinkItem (Size=0x1D0, Align=0x8, Flags=0x001010A0, StaticClass=0x128AFBF4)
class UDFMIECommand_SharedDrinkItem : public UDFMIECommandBase {
public:
    uint8_t Pad_00[0x20]; // 0x01B0(0x0020)

    void OnSprintButtonPressed(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x197C46B0
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_SpectatorTPPCamera (Size=0x1D0, Align=0x8, Flags=0x000010A0, StaticClass=0x12342DAC)
class UDFMIECommand_SpectatorTPPCamera : public UDFMIECommandBase {
public:
    uint8_t Pad_00[0x20]; // 0x01B0(0x0020)

    void OnSimulateBeingSpectating(bool bEnter); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320BD3C
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_StateInterrupt (Size=0x1D0, Align=0x8, Flags=0x000010A0, StaticClass=0x128AFCC8)
class UDFMIECommand_StateInterrupt : public UDFMIECommandBase {
public:
    TArray<EFSMCharacterState> InterruptStates; // 0x01B0(0x0010)
    uint8_t Pad_00[0x10]; // 0x01C0(0x0010)

    void OnStateAdded(EFSMCharacterState State); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320BDBC
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_SwitchTPPCamera (Size=0x1E0, Align=0x8, Flags=0x001010A0, StaticClass=0x12343A40)
class UDFMIECommand_SwitchTPPCamera : public UDFMIECommandBase {
public:
    bool bSyncActorRotationToRealControllerRotation; // 0x01B0(0x0001)
    bool bIgnoreLodOptimizeWhileActive; // 0x01B1(0x0001)
    bool bDisableUseControllerRotationYawWhileActive; // 0x01B2(0x0001)
    bool bLockCharacterRotationWhileActive; // 0x01B3(0x0001)
    float TPPGuardTimeoutSec_OS; // 0x01B4(0x0004)
    bool bForceStandWhileActive; // 0x01B8(0x0001)
    bool bUseEnterTPPTransition; // 0x01B9(0x0001)
    bool bUseExitTPPTransition; // 0x01BA(0x0001)
    bool bUseInterruptTPPTransition; // 0x01BB(0x0001)
    TEnumAsByte<EMovementRelatedSpringArmState> EnterTransitionSpringArmState; // 0x01BC(0x0001)
    TEnumAsByte<EMovementRelatedSpringArmState> ExitTransitionSpringArmState; // 0x01BD(0x0001)
    bool bEnableAntiPeekMode; // 0x01BE(0x0001)
    EAntiPeekModeReason AntiPeekReason; // 0x01BF(0x0001)
    uint8_t Pad_00[0x20]; // 0x01C0(0x0020)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_SyncPosture (Size=0x1C0, Align=0x8, Flags=0x001010A0, StaticClass=0x12343E98)
class UDFMIECommand_SyncPosture : public UDFMIECommandBase {
public:
    uint8_t Pad_00[0x10]; // 0x01B0(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMIECommand_ToggleDisability (Size=0x210, Align=0x8, Flags=0x001010A0, StaticClass=0x12344B14)
class UDFMIECommand_ToggleDisability : public UDFMIECommandBase {
public:
    TArray<FIEDisabilityEntry> Entries; // 0x01B0(0x0010)
    uint8_t Pad_00[0x50]; // 0x01C0(0x0050)
};

// Class /Script/DFMInteractiveEmote.DFMIEConditionBase (Size=0x28, Align=0x8, Flags=0x001010A1, StaticClass=0x12B9D2A4)
class UDFMIEConditionBase : public UObject {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveMessageAdapter (Size=0x38, Align=0x8, Flags=0x001000A1, StaticClass=0x1368FDFC)
class UDFMInteractiveMessageAdapter : public UObject {
public:
    int32_t MaxDataMapEntries; // 0x0028(0x0004)
    int32_t MaxBufferSizePerEntry; // 0x002C(0x0004)
    int32_t PendingInboundQueueSize; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveMessageAdapter_Generic (Size=0x160, Align=0x8, Flags=0x009000A1, StaticClass=0x197C4928)
class UDFMInteractiveMessageAdapter_Generic : public UDFMInteractiveMessageAdapter {
public:
    TArray<UDFMIECommandBase*> Commands; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)
    FIEInputActionClassification PreparingInput; // 0x0060(0x0040)
    FIEInputActionClassification OnGoingInput; // 0x00A0(0x0040)
    FIEInputActionClassification FinishingInput; // 0x00E0(0x0040)
    TArray<EInputActionType> PreparingCommandReportInterruptInputs; // 0x0120(0x0010)
    TArray<EInputActionType> ReportInterruptInputs; // 0x0130(0x0010)
    TArray<EFSMCharacterState> InterruptCurrentWhenAdd; // 0x0140(0x0010)
    TArray<EFSMCharacterState> InterruptCurrentWhenRemove; // 0x0150(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteAdapter_MultiPerson (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x12C112C8)
class UDFMInteractiveEmoteAdapter_MultiPerson : public UDFMInteractiveMessageAdapter_Generic {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteAdapter_RPS (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x12C11378)
class UDFMInteractiveEmoteAdapter_RPS : public UDFMInteractiveMessageAdapter_Generic {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteAdapter_SharedDrink (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x12C11428)
class UDFMInteractiveEmoteAdapter_SharedDrink : public UDFMInteractiveMessageAdapter_Generic {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteAdapter_TwoPerson (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x12C114D8)
class UDFMInteractiveEmoteAdapter_TwoPerson : public UDFMInteractiveMessageAdapter_Generic {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteComponent (Size=0x3C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12912C04)
class UDFMInteractiveEmoteComponent : public UActorComponent {
public:
    FInteractivePerformanceState PerformanceState; // 0x00F8(0x0078)
    FInteractiveAlignmentState AlignmentState; // 0x0170(0x0024)
    uint8_t Pad_00[0x4]; // 0x0194(0x0004)
    FMulticastInlineDelegate OnGameInputSubmitted; // 0x0198(0x0010)
    FInteractiveEmoteRuntimeState LocalRuntimeState; // 0x01A8(0x0090)
    uint8_t Pad_01[0x30]; // 0x0238(0x0030)
    float ServerInputActionReceiveMinInterval; // 0x0268(0x0004)
    float ClientInputActionSendMinInterval; // 0x026C(0x0004)
    float SpectateFPPStopDelaySec; // 0x0270(0x0004)
    uint8_t Pad_02[0x74]; // 0x0274(0x0074)
    TWeakObjectPtr<ADFMCharacter> CachedInviterActorForCleanup; // 0x02E8(0x0008)
    uint8_t Pad_03[0x8]; // 0x02F0(0x0008)
    UDFMInteractiveMessageAdapter_Generic* InboundPreAssembledAdapter; // 0x02F8(0x0008)
    uint8_t Pad_04[0x50]; // 0x0300(0x0050)
    FIEPlayingMontageInfo CurrentPlaying; // 0x0350(0x0068)
    TArray<AGPCommercializationItem*> CurrentBehaviorItems; // 0x03B8(0x0010)

    void C2S_ReportGameComplete(int32_t SessionId, bool bInterrupted); // Flags=0x80220CC0, ParamsSize=0x8, Z_Construct=0x1320C1FC
    void C2S_ReportInputAction(uint16_t InputAction); // Flags=0x80220CC0, ParamsSize=0x2, Z_Construct=0x1320C23C
    void C2S_ReportInterrupt(int32_t ExpectedSessionId, uint16_t InputAction); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x197C5A80
    void HandleLerpEnded_Autonomous(bool bCompletedNormally); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320C27C
    void HandleLerpEnded_Server(bool bCompletedNormally); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320C2BC
    bool IsEligibleInvitee(AGPCharacter* Inviter, AGPCharacter* Candidate, const FDFMInviteCriteria& Criteria, ECommercializationResourceType ResourceType, FName ResId); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x1320C2FC
    void Multicast_CloseSessionReason(int32_t SessionId, uint8_t Reason); // Flags=0x00024C40, ParamsSize=0x8, Z_Construct=0x1320C33C
    void OnIE3DSafeHouseChanged(bool bEnter); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1320C37C
    void OnIEAbilityCast(ECharingSlot Slot, int32_t SkillID, bool CastOrEnd); // Flags=0x00040401, ParamsSize=0xC, Z_Construct=0x1320C3BC
    void OnIEInterruptStateAdded(EFSMCharacterState State); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320C3FC
    void OnIEInterruptStateRemoved(EFSMCharacterState State); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320C43C
    void OnIESupineStateChanged(bool bNewSupined); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320C47C
    void OnInboundDelegateReceived(FInteractiveBridgeMessage Message); // Flags=0x00080401, ParamsSize=0x90, Z_Construct=0x1320C4BC
    void OnRep_AlignmentState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320C4FC
    void OnRep_PerformanceState(FInteractivePerformanceState PrevState); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x1320C53C
    void OnSpectatingTargetChanged(bool bEnter); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320C57C
    void ProcessIEInputAction(uint16_t InputAction); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1320C5BC
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveEmoteConfigManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12C799EC)
class UDFMInteractiveEmoteConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameController (Size=0x120, Align=0x8, Flags=0x001000A0, StaticClass=0x136B07B0)
class UDFMInteractiveGameController : public UBaseHudController {
public:
    uint8_t Pad_00[0x98]; // 0x0088(0x0098)

    void OnGameInputSubmitted(uint16_t InputAction); // Flags=0x00080400, ParamsSize=0x2, Z_Construct=0x1320C67C
    void OnPerformanceStateNotified(AActor* Owner, int32_t InteractionId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1320C6BC
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameHUDView (Size=0x410, Align=0x8, Flags=0x00B010A1, StaticClass=0x136CCE98)
class UDFMInteractiveGameHUDView : public UGPBaseHudView {
public:

    void BP_OnAborted(int32_t SessionId, int64_t TriggerUin, FName AbortReason); // Flags=0x08020C00, ParamsSize=0x18, Z_Construct=0x1320C6FC
    void BP_OnMatchFinished(const FInteractiveGameMatchResultPayload& MatchResult); // Flags=0x08420C00, ParamsSize=0x40, Z_Construct=0x1320C77C
    void BP_OnRoundSettled(const FInteractiveGameRoundResultPayload& RoundResult); // Flags=0x08420C00, ParamsSize=0x28, Z_Construct=0x1320C7FC
    void BP_OnStateChanged(const FInteractiveGameSessionRuntime& Session, EInteractiveGameRPSGamePhase OldPhase); // Flags=0x08420C00, ParamsSize=0xC8, Z_Construct=0x1320C87C
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRPSController (Size=0x130, Align=0x8, Flags=0x001000A0, StaticClass=0x12C11588)
class UDFMInteractiveGameRPSController : public UDFMInteractiveGameController {
public:
    uint8_t Pad_00[0x10]; // 0x0120(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRPSHUDView (Size=0x648, Align=0x8, Flags=0x00B010A1, StaticClass=0x12912CDC)
class UDFMInteractiveGameRPSHUDView : public UDFMInteractiveGameHUDView {
public:
    UDFCanvasPanel* Canvas_CountDown; // 0x0410(0x0008)
    UDFCanvasPanel* Canvas_Operation; // 0x0418(0x0008)
    UDFCanvasPanel* Canvas_Score; // 0x0420(0x0008)
    UDFCanvasPanel* Canvas_GameOver; // 0x0428(0x0008)
    UDFTextBlock* TB_Countdown; // 0x0430(0x0008)
    UDFTextBlock* TB_Opration_Number; // 0x0438(0x0008)
    UDFTextBlock* RTB_Bottom_Left; // 0x0440(0x0008)
    UDFTextBlock* RTB_Bottom_Right; // 0x0448(0x0008)
    UDFTextBlock* TB_Self_Old; // 0x0450(0x0008)
    UDFTextBlock* TB_Self_New; // 0x0458(0x0008)
    UDFTextBlock* TB_Other_Old; // 0x0460(0x0008)
    UDFTextBlock* TB_Other_New; // 0x0468(0x0008)
    UDFTextBlock* RTB_Bottom_2; // 0x0470(0x0008)
    UDFTextBlock* TB_Final; // 0x0478(0x0008)
    UDFTextBlock* TB_MainTitle; // 0x0480(0x0008)
    UDFTextBlock* TB_MainTitle_2; // 0x0488(0x0008)
    UDFButton* DFButton_Abort; // 0x0490(0x0008)
    TMap<FName, FName> GestureButtonMap; // 0x0498(0x0050)
    UDFButton* MobileGestureButton_Rock; // 0x04E8(0x0008)
    UDFButton* MobileGestureButton_Scissors; // 0x04F0(0x0008)
    UDFButton* MobileGestureButton_Paper; // 0x04F8(0x0008)
    UDFButton* MobileGestureButton_Random; // 0x0500(0x0008)
    TMap<UButton*, FButtonStyle> OriginalNormalStyles; // 0x0508(0x0050)
    TMap<FName, FInteractionGameKeyIconBoxMapping> TokenToKeyIconMap; // 0x0558(0x0050)
    EInputActionType Scissors_InputActionType; // 0x05A8(0x0002)
    EInputActionType Rock_InputActionType; // 0x05AA(0x0002)
    EInputActionType Paper_InputActionType; // 0x05AC(0x0002)
    EInputActionType Random_InputActionType; // 0x05AE(0x0002)
    uint8_t Pad_00[0x68]; // 0x05B0(0x0068)
    UDFMInteractiveGameRuleRPS* CachedRuleCDO; // 0x0618(0x0008)
    uint8_t Pad_01[0x28]; // 0x0620(0x0028)

    void OnAbortButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320CAFC
    void OnBackToOperation(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x1320CB3C
    void OnGameFinished(bool bIsSelfWin); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x1320CB7C
    void OnGestureButton_Paper_Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320CBBC
    void OnGestureButton_Random_Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320CBFC
    void OnGestureButton_Rock_Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320CC3C
    void OnGestureButton_Scissors_Clicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320CC7C
    void OnInputTypeChanged(EGPInputType NewInputType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1320CCBC
    void OnPreparing(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x1320CCFC
    void OnRoundPlaying(int32_t RoundIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x1320CD3C
    void OnRoundResult(EInteractiveGameResult SettleResult); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x1320CDBC
    void OnSetGestureButtonState(UButton* InWidget, bool Selected); // Flags=0x08020C00, ParamsSize=0x10, Z_Construct=0x1320CDFC
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRuleBase (Size=0x68, Align=0x8, Flags=0x003010A1, StaticClass=0x1368FD54)
class UDFMInteractiveGameRuleBase : public UObject {
public:
    bool bRequiresPreparingPhase; // 0x0028(0x0001)
    bool bRoundBased; // 0x0029(0x0001)
    bool bAllowJoinWhileActive; // 0x002A(0x0001)
    bool bCloseJoinWhenFull; // 0x002B(0x0001)
    EInteractiveGameParticipantExitPolicy InterruptPolicy; // 0x002C(0x0001)
    EInteractiveGameParticipantExitPolicy OwnerCompletePolicy; // 0x002D(0x0001)
    EInteractiveGameParticipantExitPolicy ParticipantCompletePolicy; // 0x002E(0x0001)
    bool bEndSessionWhenNoParticipants; // 0x002F(0x0001)
    bool bUseSynchronizedStartTime; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    FName PreparingOwnerBehaviorKey; // 0x0034(0x0008)
    FName PreparingParticipantBehaviorKey; // 0x003C(0x0008)
    FName OnGoingOwnerBehaviorKey; // 0x0044(0x0008)
    FName OnGoingParticipantBehaviorKey; // 0x004C(0x0008)
    float OnGoingEndDuration; // 0x0054(0x0004)
    int32_t MinSupportedPlayers; // 0x0058(0x0004)
    int32_t MaxSupportedPlayers; // 0x005C(0x0004)
    float PreparingDurationSec; // 0x0060(0x0004)
    float FinishingCompleteTimeoutSec; // 0x0064(0x0004)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRuleDuo (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C11638)
class UDFMInteractiveGameRuleDuo : public UDFMInteractiveGameRuleBase {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRuleMulti (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C116E8)
class UDFMInteractiveGameRuleMulti : public UDFMInteractiveGameRuleBase {
public:
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRuleRPS (Size=0xD8, Align=0x8, Flags=0x003010A0, StaticClass=0x128CA0F8)
class UDFMInteractiveGameRuleRPS : public UDFMInteractiveGameRuleBase {
public:
    int32_t TargetScore; // 0x0068(0x0004)
    int32_t CountdownSeconds; // 0x006C(0x0004)
    float RoundResultDisplayDurationSec; // 0x0070(0x0004)
    float FinalRoundResultDisplayDurationSec; // 0x0074(0x0004)
    TMap<EInputActionType, FName> InputActionToTokenMap; // 0x0078(0x0050)
    TArray<FInteractiveGameRPSRuleEntry> CustomRuleTable; // 0x00C8(0x0010)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameRuleSharedDrink (Size=0x110, Align=0x8, Flags=0x003010A0, StaticClass=0x12C11798)
class UDFMInteractiveGameRuleSharedDrink : public UDFMInteractiveGameRuleBase {
public:
    uint8_t Pad_00[0xA8]; // 0x0068(0x00A8)
};

// Class /Script/DFMInteractiveEmote.DFMInteractiveGameSubsystem (Size=0x498, Align=0x8, Flags=0x008000A0, StaticClass=0x128AFD9C)
class UDFMInteractiveGameSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xF0]; // 0x0030(0x00F0)
    TMap<int32_t, FInteractiveGameSessionRuntime> RuntimeSessions; // 0x0120(0x0050)
    TMap<uint64_t, int32_t> PlayerActiveSessionMap; // 0x0170(0x0050)
    TMap<int32_t, UDFMInteractiveGameRuleBase*> SessionRules; // 0x01C0(0x0050)
    TMap<int32_t, FTimerHandle> SessionCountdownTimers; // 0x0210(0x0050)
    TMap<int32_t, FTimerHandle> SessionInputTimers; // 0x0260(0x0050)
    uint8_t Pad_01[0xA0]; // 0x02B0(0x00A0)
    TMap<int32_t, FTimerHandle> RoundResultDisplayTimers; // 0x0350(0x0050)
    uint8_t Pad_02[0xF8]; // 0x03A0(0x00F8)

    bool AbortSession(int32_t SessionId, uint64_t TriggerUin, EInteractiveGameAbortReason AbortReason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1320CFBC
    int32_t CreateSession(const FInteractiveBridgeMessage& Message); // Flags=0x00420401, ParamsSize=0x98, Z_Construct=0x1320CFFC
    bool JoinSession(const FInteractiveBridgeMessage& Message); // Flags=0x00420401, ParamsSize=0x98, Z_Construct=0x1320D03C
    void NotifyRoundResultDisplayComplete(int32_t SessionId, bool bWasFinalRound); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1320D07C
    void OnFinishingCompleteTimeout(int32_t SessionId); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1320D0BC
    void OnOnGoingEndDurationTimeout(int32_t SessionId); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1320D0FC
    void OnOutboundBridgeMessage(FInteractiveBridgeMessage Message); // Flags=0x00040401, ParamsSize=0x90, Z_Construct=0x1320D13C
    void OnSessionFinalizeTimeout(int32_t SessionId); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1320D17C
    bool StartGame(const int32_t SessionId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320D1BC
    bool SubmitInput(int32_t SessionId, uint64_t PlayerUin, FName InputToken); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1320D1FC
};

// Class /Script/DFMInteractiveEmote.DFMSharedDrinkHUDController (Size=0x120, Align=0x8, Flags=0x001000A0, StaticClass=0x12C118F8)
class UDFMSharedDrinkHUDController : public UDFMInteractiveGameController {
public:
};

// Class /Script/DFMInteractiveEmote.DFMSharedDrinkHUDView (Size=0x438, Align=0x8, Flags=0x00B010A1, StaticClass=0x12912DB4)
class UDFMSharedDrinkHUDView : public UGPBaseHudView {
public:
    UDFTextBlock* DFTextBlock_Prompt; // 0x0410(0x0008)
    UDFImage* DFImage_InteractiveIcon; // 0x0418(0x0008)
    UDFButton* DFButton_Confirm; // 0x0420(0x0008)
    UWidget* WBP_KeyIconBox_Confirm; // 0x0428(0x0008)
    uint8_t Pad_00[0x8]; // 0x0430(0x0008)

    void OnConfirmButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320D37C
};

// Class /Script/DFMInteractiveEmote.InteractExecutor_JoinInteractiveEmote (Size=0x138, Align=0x8, Flags=0x003010A0, StaticClass=0x12C119A8)
class UInteractExecutor_JoinInteractiveEmote : public UInteractExecutor {
public:
    TSoftObjectPtr<UObject> SharedDrinkSoftIcon; // 0x0110(0x0028)
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteFSMAction_Base (Size=0x120, Align=0x8, Flags=0x009000A1, StaticClass=0x136CCF48)
class UInteractiveEmoteFSMAction_Base : public UDFMFSMAction {
public:
    float MaxAcceptableDelay; // 0x0108(0x0004)
    uint8_t Pad_00[0x14]; // 0x010C(0x0014)

    void OnIESimulateBeingSpectating(bool bEnter); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1320D83C
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteFSMAction_Finishing (Size=0x120, Align=0x8, Flags=0x008000A0, StaticClass=0x12C11A58)
class UInteractiveEmoteFSMAction_Finishing : public UInteractiveEmoteFSMAction_Base {
public:
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteFSMAction_OnGoing (Size=0x128, Align=0x8, Flags=0x009000A0, StaticClass=0x12C11B08)
class UInteractiveEmoteFSMAction_OnGoing : public UInteractiveEmoteFSMAction_Base {
public:
    uint8_t Pad_00[0x8]; // 0x0120(0x0008)
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteFSMAction_Preparing (Size=0x120, Align=0x8, Flags=0x009000A0, StaticClass=0x12C11BB8)
class UInteractiveEmoteFSMAction_Preparing : public UInteractiveEmoteFSMAction_Base {
public:
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteGlobalAction (Size=0x108, Align=0x8, Flags=0x008000A0, StaticClass=0x12C11C68)
class UInteractiveEmoteGlobalAction : public UDFMFSMAction {
public:
};

// Class /Script/DFMInteractiveEmote.InteractiveEmoteValidationCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C79AA0)
class UInteractiveEmoteValidationCommandlet : public UCommandlet {
public:
};

// Class /Script/DFMInteractiveEmote.SharedDrinkConfig (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C11D18)
class USharedDrinkConfig : public UDataAsset {
public:
    TMap<FName, FGPBehaviorAnimResource> BehaviorResourceMap; // 0x0030(0x0050)
};

// Class /Script/DFMInteractiveEmote.SittableComponent (Size=0x188, Align=0x8, Flags=0x00B000A4, StaticClass=0x12912E8C)
class USittableComponent : public UActorComponent {
public:
    TArray<FSittingSeatDefinition> Seats; // 0x00F8(0x0010)
    float MaxSitDistance; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    TArray<AGPCharacter*> SeatOccupants; // 0x0110(0x0010)
    uint8_t Pad_01[0x68]; // 0x0120(0x0068)

    bool CanSitDown(AGPCharacter* Character); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1320DABC
    bool TrySitDown(AGPCharacter* Character); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x1320DAFC
};

} // namespace SDK
