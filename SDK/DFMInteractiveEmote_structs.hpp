#pragma once
// Package: /Script/DFMInteractiveEmote
#include "BasicTypes.hpp"

namespace SDK {

class AGPCharacter;
class UAnimMontage;
class UDFMInteractiveGameRuleBase;
class UDFMInteractiveMessageAdapter;
class UDFMInteractiveMessageAdapter_Generic;
class UInventoryItemBase;
class UInventoryUseItemManager;
class UWorld;
struct FGenericNameDataMap;
struct FRotator;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector;
enum class ECommercializationAnimationSlot : uint8_t;
enum class EInputActionType : uint8_t;
enum class ENetRole : uint8_t;

// Enum /Script/DFMInteractiveEmote.EAdapterMontagePhase (Form=2)
enum class EAdapterMontagePhase : uint8_t {
    Preparing = 0,
    OnGoing = 1,
    Finishing = 2,
};

// Enum /Script/DFMInteractiveEmote.EIECandidateFailReason (Form=2)
enum class EIECandidateFailReason : uint8_t {
    None = 0,
    Invalid = 1,
    HeightDiff = 2,
    Distance = 3,
    Facing = 4,
    CannotPlay = 5,
    InviteeFacing = 6,
};

// Enum /Script/DFMInteractiveEmote.EIECloseSessionReason (Form=2)
enum class EIECloseSessionReason : uint8_t {
    Invalid = 0,
    GameLogicEnd = 1,
    LocalInterrupt = 2,
    WatchdogAbort = 3,
    ExternalStateSwitch = 4,
    OwnerClose = 5,
    SessionReplacement = 6,
};

// Enum /Script/DFMInteractiveEmote.EIECommandEventType (Form=2)
enum class EIECommandEventType : uint8_t {
    Started = 0,
    Completed = 1,
    Ended = 2,
    Custom = 3,
};

// Enum /Script/DFMInteractiveEmote.EIECommandNotifyKind (Form=2)
enum class EIECommandNotifyKind : uint8_t {
    SessionEnter = 0,
    PhaseEnter = 1,
    PhaseExit = 2,
    SessionEnd = 3,
};

// Enum /Script/DFMInteractiveEmote.EIEDisabilityAudience (Form=2)
enum class EIEDisabilityAudience : uint8_t {
    None = 0,
    Inviter = 1,
    Invitee = 2,
};

// Enum /Script/DFMInteractiveEmote.EIEDisabilityRestoreKind (Form=2)
enum class EIEDisabilityRestoreKind : uint8_t {
    SessionEnd = 0,
    PhaseEnter = 1,
    OnCommandComplete = 2,
};

// Enum /Script/DFMInteractiveEmote.EIEDisabilityType (Form=2)
enum class EIEDisabilityType : uint8_t {
    NightVision = 0,
    CharacterRotation = 1,
    Jump = 2,
    ShowInteractUI = 3,
    Looting = 4,
    Carrybody = 5,
    ApplySpray = 6,
    OneHandedGesture = 7,
    TwoHandedGesture = 8,
    Emote = 9,
    Drive = 10,
    DetectRescue = 11,
    SwimmingUp = 12,
    SwimmingDown = 13,
    Operate = 14,
    Fire = 15,
    Aim = 16,
    Sprint = 17,
};

// Enum /Script/DFMInteractiveEmote.EIEInputActionCategory (Form=2)
enum class EIEInputActionCategory : uint8_t {
    None = 0,
    Interrupt = 1,
    GameInput = 2,
    Ignored = 3,
    ReportInterrupt = 4,
};

// Enum /Script/DFMInteractiveEmote.EIEInstigatingSource (Form=2)
enum class EIEInstigatingSource : uint8_t {
    None = 0,
    Commercial = 1,
    Item = 2,
};

// Enum /Script/DFMInteractiveEmote.EIEInteractionAction (Form=2)
enum class EIEInteractionAction : uint8_t {
    None = 0,
    Request = 1,
    Accept = 2,
    Reject = 3,
    Cancel = 4,
    Invite = 5,
};

// Enum /Script/DFMInteractiveEmote.EIEPresentationWeaponState (Form=2)
enum class EIEPresentationWeaponState : uint8_t {
    None = 0,
    PuttingAway = 1,
    PutAway = 2,
};

// Enum /Script/DFMInteractiveEmote.EIEStateAction (Form=2)
enum class EIEStateAction : uint8_t {
    None = 0,
    PhaseChange = 1,
    GameComplete = 3,
    GameAborted = 4,
    EnterPreparing = 5,
    EnterOnGoing = 6,
    EnterFinishing = 7,
    End = 8,
    SessionExitConfirmed = 9,
    OwnerEnteredSession = 10,
    ParticipantEnteredSession = 11,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveAlignmentPhase (Form=2)
enum class EInteractiveAlignmentPhase : uint8_t {
    Inactive = 0,
    Active = 1,
    Finished = 2,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveEmoteState (Form=2)
enum class EInteractiveEmoteState : uint8_t {
    None = 0,
    Invited = 1,
    Preparing = 2,
    OnGoing = 3,
    Finishing = 4,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameAbortReason (Form=2)
enum class EInteractiveGameAbortReason : uint8_t {
    None = 0,
    CancelByInitiator = 1,
    PlayerInterrupted = 2,
    OutOfDistance = 3,
    OutOfAngle = 4,
    ParticipantInvalid = 5,
    Timeout = 6,
    Disconnect = 7,
    NoResource = 8,
    SessionFull = 9,
    DebugCommand = 255,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameParticipantExitPolicy (Form=2)
enum class EInteractiveGameParticipantExitPolicy : uint8_t {
    Continue = 0,
    RemoveParticipant = 1,
    EndSession = 2,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameRPSGamePhase (Form=2)
enum class EInteractiveGameRPSGamePhase : uint8_t {
    None = 0,
    Waiting = 1,
    Preparing = 2,
    Countdown = 3,
    RoundPlaying = 4,
    RoundResult = 5,
    MatchResult = 6,
    Finishing = 7,
    Aborted = 8,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameRPSGesture (Form=2)
enum class EInteractiveGameRPSGesture : uint8_t {
    None = 0,
    Rock = 1,
    Paper = 2,
    Scissors = 3,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameResult (Form=2)
enum class EInteractiveGameResult : uint8_t {
    Draw = 0,
    Win = 1,
    Lose = 2,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameRoundOutcome (Form=2)
enum class EInteractiveGameRoundOutcome : uint8_t {
    Invalid = 0,
    Draw = 1,
    LeftWin = 2,
    RightWin = 3,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameSessionState (Form=2)
enum class EInteractiveGameSessionState : uint8_t {
    None = 0,
    Preparing = 1,
    OnGoing = 2,
    Finishing = 3,
    Aborted = 4,
};

// Enum /Script/DFMInteractiveEmote.EInteractiveGameSharedDrinkInputAction (Form=2)
enum class EInteractiveGameSharedDrinkInputAction : uint8_t {
    None = 0,
    Confirm = 1,
};

// Enum /Script/DFMInteractiveEmote.ETriggerKind (Form=2)
enum class ETriggerKind : uint8_t {
    SessionEnter = 0,
    PhaseEnter = 1,
    OnCommandStart = 2,
    OnCommandComplete = 3,
    PhaseExit = 4,
    SessionEnd = 5,
};

// ScriptStruct /Script/DFMInteractiveEmote.DFMInteractiveEmoteConfigRow (Size=0x58, Align=0x8)
struct FDFMInteractiveEmoteConfigRow : public FTableRowBase {
    int32_t InteractionId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftClassPtr<UDFMInteractiveMessageAdapter> AdapterClass; // 0x0010(0x0028)
    FName PreparingIdleBehaviorKey; // 0x0038(0x0008)
    FName OnGoingIdleBehaviorKey; // 0x0040(0x0008)
    FName FinishingIdleBehaviorKey; // 0x0048(0x0008)
    bool bEnableGapIdlePreparing; // 0x0050(0x0001)
    bool bEnableGapIdleOnGoing; // 0x0051(0x0001)
    bool bEnableGapIdleFinishing; // 0x0052(0x0001)
    bool bAutoRecoverOnFinishingAnimEnd; // 0x0053(0x0001)
    float RequestTimeoutSec; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMInteractiveEmote.DFMInteractiveGameModeConfigRow (Size=0x40, Align=0x8)
struct FDFMInteractiveGameModeConfigRow : public FTableRowBase {
    int32_t ModeId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftClassPtr<UDFMInteractiveGameRuleBase> RuleClass; // 0x0010(0x0028)
    FName HUDName; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMInteractiveEmote.DFMInviteCriteria (Size=0x18, Align=0x4)
struct FDFMInviteCriteria {
    float InviteRadius; // 0x0000(0x0004)
    float MinHorizontalDistance; // 0x0004(0x0004)
    float InviteHeightDiff; // 0x0008(0x0004)
    float InviteFacingAngle; // 0x000C(0x0004)
    bool bRequiredInviteeFaceAngle; // 0x0010(0x0001)
    bool bRequireTeamMember; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float RequiredInviteeFaceAngle; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEAdapterAssembly (Size=0x10, Align=0x8)
struct FIEAdapterAssembly {
    int32_t InteractionId; // 0x0000(0x0004)
    int32_t SessionId; // 0x0004(0x0004)
    UDFMInteractiveMessageAdapter_Generic* Adapter; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMInteractiveEmote.IECandidateEvalResult (Size=0x14, Align=0x4)
struct FIECandidateEvalResult {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMInteractiveEmote.IECommandTrigger (Size=0x58, Align=0x8)
struct FIECommandTrigger {
    TMap<TEnumAsByte<ENetRole>, FIECommandTriggerRule> RoleRules; // 0x0000(0x0050)
    bool bCompatibleStandalone; // 0x0050(0x0001)
    bool bCompatibleListenServer; // 0x0051(0x0001)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
};

// ScriptStruct /Script/DFMInteractiveEmote.IECommandTriggerRule (Size=0xC, Align=0x4)
struct FIECommandTriggerRule {
    bool bEnabled; // 0x0000(0x0001)
    ETriggerKind Kind; // 0x0001(0x0001)
    EInteractiveEmoteState Phase; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    FName DependsOnCommandId; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEDisabilityApplySpec (Size=0x10, Align=0x4)
struct FIEDisabilityApplySpec {
    ETriggerKind ApplyKind; // 0x0000(0x0001)
    EInteractiveEmoteState ApplyPhase; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName ApplyCommandId; // 0x0004(0x0008)
    uint8_t AudienceMask; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEDisabilityEntry (Size=0x28, Align=0x8)
struct FIEDisabilityEntry {
    EIEDisabilityType Type; // 0x0000(0x0001)
    bool bAuthorityEnabled; // 0x0001(0x0001)
    bool bAutonomousEnabled; // 0x0002(0x0001)
    bool bSimulatedEnabled; // 0x0003(0x0001)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FIEDisabilityApplySpec> ApplySpecs; // 0x0008(0x0010)
    EIEDisabilityRestoreKind RestoreKind; // 0x0018(0x0001)
    EInteractiveEmoteState RestorePhase; // 0x0019(0x0001)
    uint8_t Pad_01[0x2]; // 0x001A(0x0002)
    FName RestoreCommandId; // 0x001C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEInboundHandshakeEcho (Size=0x8, Align=0x4)
struct FIEInboundHandshakeEcho {
    int32_t Token; // 0x0000(0x0004)
    bool bOwnerEcho; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEInputActionClassification (Size=0x40, Align=0x8)
struct FIEInputActionClassification {
    TArray<EInputActionType> Interrupt; // 0x0000(0x0010)
    TArray<EInputActionType> GameInput; // 0x0010(0x0010)
    TArray<EInputActionType> Ignored; // 0x0020(0x0010)
    TArray<EInputActionType> ReportInterrupt; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEJoinAttemptState (Size=0x20, Align=0x8)
struct FIEJoinAttemptState {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMInteractiveEmote.IEPlayingMontageInfo (Size=0x68, Align=0x8)
struct FIEPlayingMontageInfo {
    FName BehaviorKey; // 0x0000(0x0008)
    bool bLooped; // 0x0008(0x0001)
    ECommercializationAnimationSlot TPPSlot; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float TPPBlendIn; // 0x000C(0x0004)
    float TPPBlendOut; // 0x0010(0x0004)
    float TPPSingleLoopLen; // 0x0014(0x0004)
    UAnimMontage* MontageTPP; // 0x0018(0x0008)
    FSoftObjectPath SourceTPP; // 0x0020(0x0018)
    ECommercializationAnimationSlot FPPSlot; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    float FPPBlendIn; // 0x003C(0x0004)
    float FPPBlendOut; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
    UAnimMontage* MontageFPP; // 0x0048(0x0008)
    FSoftObjectPath SourceFPP; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMInteractiveEmote.IESessionExitNotifySnapshot (Size=0x18, Align=0x8)
struct FIESessionExitNotifySnapshot {
    int32_t EndingSessionId; // 0x0000(0x0004)
    EIECloseSessionReason Reason; // 0x0004(0x0001)
    bool bInterrupted; // 0x0005(0x0001)
    EInteractiveGameAbortReason AbortReason; // 0x0006(0x0001)
    uint8_t Pad_00[0x11]; // 0x0007(0x0011)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractionGameKeyIconBoxMapping (Size=0x10, Align=0x4)
struct FInteractionGameKeyIconBoxMapping {
    FName KeyboardWidgetName; // 0x0000(0x0008)
    FName ConsoleWidgetName; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveAlignmentState (Size=0x24, Align=0x4)
struct FInteractiveAlignmentState {
    FVector TargetPos; // 0x0000(0x000C)
    FRotator TargetRot; // 0x000C(0x000C)
    float ServerStartTime; // 0x0018(0x0004)
    int32_t SessionId; // 0x001C(0x0004)
    EInteractiveAlignmentPhase Phase; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveEmoteRuntimeState (Size=0x90, Align=0x8)
struct FInteractiveEmoteRuntimeState {
    TArray<uint64_t> ParticipantUIDs; // 0x0000(0x0010)
    float OnGoingEnterTimeStamp; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<uint64_t> ScannedCandidates; // 0x0018(0x0010)
    int32_t CachedAdapterSessionId; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    UDFMInteractiveMessageAdapter_Generic* CachedAdapter; // 0x0030(0x0008)
    EIEPresentationWeaponState PresentationWeaponState; // 0x0038(0x0001)
    bool bWaitForPresentationWeaponBeforeFirstBehavior; // 0x0039(0x0001)
    uint8_t Pad_02[0x6]; // 0x003A(0x0006)
    FGenericNameDataMap BusinessData; // 0x0040(0x0050)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGameRoundPlayerScore (Size=0x10, Align=0x8)
struct FInteractiveGameRoundPlayerScore {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t Score; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGameMatchResultPayload (Size=0x40, Align=0x8)
struct FInteractiveGameMatchResultPayload {
    int32_t SessionId; // 0x0000(0x0004)
    FName ResultTag; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<uint64_t> WinnerPlayerUins; // 0x0010(0x0010)
    TArray<uint64_t> LoserPlayerUins; // 0x0020(0x0010)
    TArray<FInteractiveGameRoundPlayerScore> FinalScores; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGamePlayerRuntime (Size=0x20, Align=0x8)
struct FInteractiveGamePlayerRuntime {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t Score; // 0x0008(0x0004)
    bool bLockedIn; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName LockedInputToken; // 0x0010(0x0008)
    bool bReadyForGameStart; // 0x0018(0x0001)
    bool bSessionExitConfirmed; // 0x0019(0x0001)
    uint8_t Pad_01[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGameRPSRuleEntry (Size=0x3, Align=0x1)
struct FInteractiveGameRPSRuleEntry {
    EInteractiveGameRPSGesture Left; // 0x0000(0x0001)
    EInteractiveGameRPSGesture Right; // 0x0001(0x0001)
    EInteractiveGameRoundOutcome Outcome; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGameRoundResultPayload (Size=0x28, Align=0x8)
struct FInteractiveGameRoundResultPayload {
    int32_t SessionId; // 0x0000(0x0004)
    int32_t RoundIndex; // 0x0004(0x0004)
    uint64_t WinnerUin; // 0x0008(0x0008)
    EInteractiveGameRoundOutcome RoundOutcome; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FInteractiveGameRoundPlayerScore> PlayerScores; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractiveGameSessionRuntime (Size=0xC0, Align=0x8)
struct FInteractiveGameSessionRuntime {
    int32_t SessionId; // 0x0000(0x0004)
    int32_t InteractionId; // 0x0004(0x0004)
    uint64_t SessionOwnerUin; // 0x0008(0x0008)
    FName ResId; // 0x0010(0x0008)
    EIEInstigatingSource InstigatingSource; // 0x0018(0x0001)
    EInteractiveGameSessionState SessionState; // 0x0019(0x0001)
    uint8_t GameStateCode; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    int32_t RequestToken; // 0x001C(0x0004)
    bool bOwnerEnteredSession; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    int32_t RoundIndex; // 0x0024(0x0004)
    int32_t TargetScore; // 0x0028(0x0004)
    int32_t MaxParticipants; // 0x002C(0x0004)
    float RoundStartServerTime; // 0x0030(0x0004)
    float PerformanceStartServerTime; // 0x0034(0x0004)
    bool bJoinClosed; // 0x0038(0x0001)
    uint8_t Pad_02[0x7]; // 0x0039(0x0007)
    TArray<FInteractiveGamePlayerRuntime> Players; // 0x0040(0x0010)
    uint8_t Pad_03[0x50]; // 0x0050(0x0050)
    uint64_t MatchWinnerUin; // 0x00A0(0x0008)
    TArray<uint64_t> InviteeUIDs; // 0x00A8(0x0010)
    bool bSessionFinalizing; // 0x00B8(0x0001)
    uint8_t Pad_04[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/DFMInteractiveEmote.InteractivePerformanceState (Size=0x78, Align=0x8)
struct FInteractivePerformanceState {
    FName ResId; // 0x0000(0x0008)
    int32_t InteractionId; // 0x0008(0x0004)
    FName BehaviorKey; // 0x000C(0x0008)
    int32_t SessionId; // 0x0014(0x0004)
    float ServerStartTimestamp; // 0x0018(0x0004)
    bool bIsInviter; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    FGenericNameDataMap GameplayData; // 0x0020(0x0050)
    EInteractiveEmoteState Phase; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
};

// ScriptStruct /Script/DFMInteractiveEmote.SharedDrinkInterruptRuntime (Size=0x10, Align=0x8)
struct FSharedDrinkInterruptRuntime {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMInteractiveEmote.SharedDrinkItemUseHandoffContext (Size=0x40, Align=0x8)
struct FSharedDrinkItemUseHandoffContext {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    TWeakObjectPtr<UInventoryItemBase> Item; // 0x0020(0x0008)
    TWeakObjectPtr<UInventoryUseItemManager> ItemManager; // 0x0028(0x0008)
    TWeakObjectPtr<AGPCharacter> OwnerCharacter; // 0x0030(0x0008)
    TWeakObjectPtr<UWorld> World; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMInteractiveEmote.SittingSeatDefinition (Size=0x20, Align=0x8)
struct FSittingSeatDefinition {
    FName SeatPointName; // 0x0000(0x0008)
    TArray<FName> ExitPointNames; // 0x0008(0x0010)
    FName FallbackPointName; // 0x0018(0x0008)
};

} // namespace SDK
