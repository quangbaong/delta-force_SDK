#pragma once
// Package: /Script/OnlineSubsystemUtils
#include "BasicTypes.hpp"

namespace SDK {

struct FUniqueNetIdRepl;

// Enum /Script/OnlineSubsystemUtils.EBeaconConnectionState (Form=2)
enum class EBeaconConnectionState : uint8_t {
    Invalid = 0,
    Closed = 1,
    Pending = 2,
    Open = 3,
};

// Enum /Script/OnlineSubsystemUtils.EClientRequestType (Form=2)
enum class EClientRequestType : uint8_t {
    NonePending = 0,
    ExistingSessionReservation = 1,
    ReservationUpdate = 2,
    EmptyServerReservation = 3,
    Reconnect = 4,
    Abandon = 5,
    ReservationRemoveMembers = 6,
};

// Enum /Script/OnlineSubsystemUtils.EPartyReservationResult (Form=1)
enum class EPartyReservationResult : uint8_t {
    NoResult = 0,
    RequestPending = 1,
    GeneralError = 2,
    PartyLimitReached = 3,
    IncorrectPlayerCount = 4,
    RequestTimedOut = 5,
    ReservationDuplicate = 6,
    ReservationNotFound = 7,
    ReservationAccepted = 8,
    ReservationDenied = 9,
    ReservationDenied_CrossPlayRestriction = 10,
    ReservationDenied_Banned = 11,
    ReservationRequestCanceled = 12,
    ReservationInvalid = 13,
    BadSessionId = 14,
    ReservationDenied_ContainsExistingPlayers = 15,
};

// Enum /Script/OnlineSubsystemUtils.ESpectatorClientRequestType (Form=2)
enum class ESpectatorClientRequestType : uint8_t {
    NonePending = 0,
    ExistingSessionReservation = 1,
    ReservationUpdate = 2,
    EmptyServerReservation = 3,
    Reconnect = 4,
    Abandon = 5,
};

// Enum /Script/OnlineSubsystemUtils.ESpectatorReservationResult (Form=1)
enum class ESpectatorReservationResult : uint8_t {
    NoResult = 0,
    RequestPending = 1,
    GeneralError = 2,
    SpectatorLimitReached = 3,
    IncorrectPlayerCount = 4,
    RequestTimedOut = 5,
    ReservationDuplicate = 6,
    ReservationNotFound = 7,
    ReservationAccepted = 8,
    ReservationDenied = 9,
    ReservationDenied_CrossPlayRestriction = 10,
    ReservationDenied_Banned = 11,
    ReservationRequestCanceled = 12,
    ReservationInvalid = 13,
    BadSessionId = 14,
    ReservationDenied_ContainsExistingPlayers = 15,
};

// ScriptStruct /Script/OnlineSubsystemUtils.BlueprintSessionResult (Size=0x108, Align=0x8)
struct FBlueprintSessionResult {
    uint8_t Pad_00[0x108]; // 0x0000(0x0108)
};

// ScriptStruct /Script/OnlineSubsystemUtils.PIELoginSettingsInternal (Size=0x40, Align=0x8)
struct FPIELoginSettingsInternal {
    FString Id; // 0x0000(0x0010)
    FString Token; // 0x0010(0x0010)
    FString Type; // 0x0020(0x0010)
    TArray<uint8_t> TokenBytes; // 0x0030(0x0010)
};

// ScriptStruct /Script/OnlineSubsystemUtils.PlayerReservation (Size=0x50, Align=0x8)
struct FPlayerReservation {
    FUniqueNetIdRepl UniqueId; // 0x0000(0x0028)
    FString ValidationStr; // 0x0028(0x0010)
    FString Platform; // 0x0038(0x0010)
    bool bAllowCrossplay; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    float ElapsedTime; // 0x004C(0x0004)
};

// ScriptStruct /Script/OnlineSubsystemUtils.PartyReservation (Size=0x50, Align=0x8)
struct FPartyReservation {
    int32_t TeamNum; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FUniqueNetIdRepl PartyLeader; // 0x0008(0x0028)
    TArray<FPlayerReservation> PartyMembers; // 0x0030(0x0010)
    TArray<FPlayerReservation> RemovedPartyMembers; // 0x0040(0x0010)
};

// ScriptStruct /Script/OnlineSubsystemUtils.SpectatorReservation (Size=0x78, Align=0x8)
struct FSpectatorReservation {
    FUniqueNetIdRepl SpectatorId; // 0x0000(0x0028)
    FPlayerReservation Spectator; // 0x0028(0x0050)
};

} // namespace SDK
