#pragma once
// Package: /Script/OnlineSubsystemUtils
#include "BasicTypes.hpp"
#include "OnlineSubsystemUtils_structs.hpp"

namespace SDK {

class AActor;
class APlayerController;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UDeveloperSettings;
class UNetConnection;
class UNetDriver;
class UObject;
class UOnlineBlueprintCallProxyBase;
class UOnlineEngineInterface;
class UOnlineSession;
class USynthComponent;
struct FBlueprintSessionResult;
struct FInAppPurchaseProductRequest;
struct FPIELoginSettingsInternal;
struct FPartyReservation;
struct FSpectatorReservation;
struct FUniqueNetIdRepl;
enum class EBeaconConnectionState : uint8_t;
enum class EClientRequestType : uint8_t;
enum class EMPMatchOutcome : uint8_t;
enum class EPartyReservationResult : uint8_t;
enum class ESpectatorClientRequestType : uint8_t;
enum class ESpectatorReservationResult : uint8_t;

// Class /Script/OnlineSubsystemUtils.AchievementBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E3C4)
class UAchievementBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void GetCachedAchievementDescription(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, FText& Title, FText& LockedDescription, FText& UnlockedDescription, bool& bHidden); // Flags=0x04422401, ParamsSize=0x70, Z_Construct=0x12E7D5BC
    void GetCachedAchievementProgress(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, float& Progress); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E7D5FC
};

// Class /Script/OnlineSubsystemUtils.AchievementQueryCallbackProxy (Size=0x60, Align=0x8, Flags=0x008800A0, StaticClass=0x1284E498)
class UAchievementQueryCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    UAchievementQueryCallbackProxy* CacheAchievementDescriptions(UObject* WorldContextObject, APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7D63C
    UAchievementQueryCallbackProxy* CacheAchievements(UObject* WorldContextObject, APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7D67C
};

// Class /Script/OnlineSubsystemUtils.AchievementWriteCallbackProxy (Size=0x78, Align=0x8, Flags=0x008800A0, StaticClass=0x12720650)
class UAchievementWriteCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    UAchievementWriteCallbackProxy* WriteAchievementProgress(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementName, float Progress, int32_t UserTag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E7D6FC
};

// Class /Script/OnlineSubsystemUtils.ConnectionCallbackProxy (Size=0x70, Align=0x8, Flags=0x008800A0, StaticClass=0x12720728)
class UConnectionCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    UConnectionCallbackProxy* ConnectToService(UObject* WorldContextObject, APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7D77C
};

// Class /Script/OnlineSubsystemUtils.CreateSessionCallbackProxy (Size=0x90, Align=0x8, Flags=0x008800A0, StaticClass=0x12720800)
class UCreateSessionCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)

    UCreateSessionCallbackProxy* CreateSession(UObject* WorldContextObject, APlayerController* PlayerController, int32_t PublicConnections, bool bUseLAN); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E7D7FC
};

// Class /Script/OnlineSubsystemUtils.DestroySessionCallbackProxy (Size=0x70, Align=0x8, Flags=0x008800A0, StaticClass=0x127208D8)
class UDestroySessionCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    UDestroySessionCallbackProxy* DestroySession(UObject* WorldContextObject, APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7D87C
};

// Class /Script/OnlineSubsystemUtils.EndMatchCallbackProxy (Size=0x78, Align=0x8, Flags=0x008800A0, StaticClass=0x127209B0)
class UEndMatchCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    UEndMatchCallbackProxy* EndMatch(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<ITurnBasedMatchInterface> MatchActor, FString MatchID, TEnumAsByte<EMPMatchOutcome> LocalPlayerOutcome, TEnumAsByte<EMPMatchOutcome> OtherPlayersOutcome); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E7D8FC
};

// Class /Script/OnlineSubsystemUtils.EndTurnCallbackProxy (Size=0x70, Align=0x8, Flags=0x008800A0, StaticClass=0x12720A88)
class UEndTurnCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    UEndTurnCallbackProxy* EndTurn(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchID, TScriptInterface<ITurnBasedMatchInterface> TurnBasedMatchInterface); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E7D97C
};

// Class /Script/OnlineSubsystemUtils.FindSessionsCallbackProxy (Size=0x88, Align=0x8, Flags=0x008800A0, StaticClass=0x12720B60)
class UFindSessionsCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x40]; // 0x0048(0x0040)

    UFindSessionsCallbackProxy* FindSessions(UObject* WorldContextObject, APlayerController* PlayerController, int32_t MaxResults, bool bUseLAN); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E7D9BC
    int32_t GetCurrentPlayers(const FBlueprintSessionResult& Result); // Flags=0x14422401, ParamsSize=0x110, Z_Construct=0x12E7D9FC
    int32_t GetMaxPlayers(const FBlueprintSessionResult& Result); // Flags=0x14422401, ParamsSize=0x110, Z_Construct=0x12E7DA3C
    int32_t GetPingInMs(const FBlueprintSessionResult& Result); // Flags=0x14422401, ParamsSize=0x110, Z_Construct=0x12E7DA7C
    FString GetServerName(const FBlueprintSessionResult& Result); // Flags=0x14422401, ParamsSize=0x118, Z_Construct=0x12E7DABC
};

// Class /Script/OnlineSubsystemUtils.FindTurnBasedMatchCallbackProxy (Size=0x80, Align=0x8, Flags=0x008800A0, StaticClass=0x12720C38)
class UFindTurnBasedMatchCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x38]; // 0x0048(0x0038)

    UFindTurnBasedMatchCallbackProxy* FindTurnBasedMatch(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<ITurnBasedMatchInterface> MatchActor, int32_t MinPlayers, int32_t MaxPlayers, int32_t PlayerGroup, bool ShowExistingMatches); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E7DB3C
};

// Class /Script/OnlineSubsystemUtils.InAppPurchaseCallbackProxy (Size=0x80, Align=0x8, Flags=0x008800A0, StaticClass=0x126FD058)
class UInAppPurchaseCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x38]; // 0x0048(0x0038)

    UInAppPurchaseCallbackProxy* CreateProxyObjectForInAppPurchase(APlayerController* PlayerController, const FInAppPurchaseProductRequest& ProductRequest); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7DBBC
};

// Class /Script/OnlineSubsystemUtils.InAppPurchaseQueryCallbackProxy (Size=0x90, Align=0x8, Flags=0x008800A0, StaticClass=0x126FD128)
class UInAppPurchaseQueryCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)

    UInAppPurchaseQueryCallbackProxy* CreateProxyObjectForInAppPurchaseQuery(APlayerController* PlayerController, const TArray<FString>& ProductIdentifiers); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E7DC3C
};

// Class /Script/OnlineSubsystemUtils.InAppPurchaseRestoreCallbackProxy (Size=0x90, Align=0x8, Flags=0x008800A0, StaticClass=0x126FD1F8)
class UInAppPurchaseRestoreCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)

    UInAppPurchaseRestoreCallbackProxy* CreateProxyObjectForInAppPurchaseRestore(const TArray<FInAppPurchaseProductRequest>& ConsumableProductFlags, APlayerController* PlayerController); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E7DCBC
};

// Class /Script/OnlineSubsystemUtils.IpConnection (Size=0x1DE0, Align=0x8, Flags=0x001000AC, StaticClass=0x126F9280)
class UIpConnection : public UNetConnection {
public:
    uint8_t Pad_00[0x50]; // 0x1D80(0x0050)
    float SocketErrorDisconnectDelay; // 0x1DD0(0x0004)
    uint8_t Pad_01[0xC]; // 0x1DD4(0x000C)
};

// Class /Script/OnlineSubsystemUtils.IpNetDriver (Size=0x810, Align=0x8, Flags=0x001000AC, StaticClass=0x136BCC18)
class UIpNetDriver : public UNetDriver {
public:
    uint8_t LogPortUnreach : 1; // 0x07C0 (bit 0, mask 0x01)
    uint8_t AllowPlayerPortUnreach : 1; // 0x07C0 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x07C1(0x0003)
    uint32_t MaxPortCountToTry; // 0x07C4(0x0004)
    uint8_t Pad_01[0xC]; // 0x07C8(0x000C)
    uint32_t ServerDesiredSocketReceiveBufferBytes; // 0x07D4(0x0004)
    uint32_t ServerDesiredSocketSendBufferBytes; // 0x07D8(0x0004)
    uint32_t ClientDesiredSocketReceiveBufferBytes; // 0x07DC(0x0004)
    uint32_t ClientDesiredSocketSendBufferBytes; // 0x07E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x07E4(0x0004)
    double MaxSecondsInReceive; // 0x07E8(0x0008)
    int32_t NbPacketsBetweenReceiveTimeTest; // 0x07F0(0x0004)
    uint8_t Pad_03[0x1C]; // 0x07F4(0x001C)
};

// Class /Script/OnlineSubsystemUtils.JoinSessionCallbackProxy (Size=0x178, Align=0x8, Flags=0x008800A0, StaticClass=0x12720D10)
class UJoinSessionCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x130]; // 0x0048(0x0130)

    UJoinSessionCallbackProxy* JoinSession(UObject* WorldContextObject, APlayerController* PlayerController, const FBlueprintSessionResult& SearchResult); // Flags=0x04422401, ParamsSize=0x120, Z_Construct=0x12E7DD7C
};

// Class /Script/OnlineSubsystemUtils.LeaderboardBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E56C)
class ULeaderboardBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    bool WriteLeaderboardInteger(APlayerController* PlayerController, FName StatName, int32_t StatValue); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7DDFC
};

// Class /Script/OnlineSubsystemUtils.LeaderboardFlushCallbackProxy (Size=0x68, Align=0x8, Flags=0x008800A0, StaticClass=0x126FD2C8)
class ULeaderboardFlushCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    ULeaderboardFlushCallbackProxy* CreateProxyObjectForFlush(APlayerController* PlayerController, FName SessionName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7DE7C
};

// Class /Script/OnlineSubsystemUtils.LeaderboardQueryCallbackProxy (Size=0x98, Align=0x8, Flags=0x008800A0, StaticClass=0x126FD398)
class ULeaderboardQueryCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x50]; // 0x0048(0x0050)

    ULeaderboardQueryCallbackProxy* CreateProxyObjectForIntQuery(APlayerController* PlayerController, FName StatName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7DEFC
};

// Class /Script/OnlineSubsystemUtils.LogoutCallbackProxy (Size=0x68, Align=0x8, Flags=0x008800A0, StaticClass=0x12720DE8)
class ULogoutCallbackProxy : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0030(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0040(0x0010)
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)

    ULogoutCallbackProxy* Logout(UObject* WorldContextObject, APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7DF7C
};

// Class /Script/OnlineSubsystemUtils.OnlineBeacon (Size=0x3A0, Align=0x8, Flags=0x009002AC, StaticClass=0x136BCCC8)
class AOnlineBeacon : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    float BeaconConnectionInitialTimeout; // 0x0378(0x0004)
    float BeaconConnectionTimeout; // 0x037C(0x0004)
    UNetDriver* NetDriver; // 0x0380(0x0008)
    uint8_t Pad_01[0x18]; // 0x0388(0x0018)
};

// Class /Script/OnlineSubsystemUtils.OnlineBeaconClient (Size=0x400, Align=0x8, Flags=0x009002AC, StaticClass=0xA3A8430)
class AOnlineBeaconClient : public AOnlineBeacon {
public:
    AOnlineBeaconHostObject* BeaconOwner; // 0x03A0(0x0008)
    UNetConnection* BeaconConnection; // 0x03A8(0x0008)
    EBeaconConnectionState ConnectionState; // 0x03B0(0x0001)
    uint8_t Pad_00[0x4F]; // 0x03B1(0x004F)

    void ClientOnConnected(); // Flags=0x01040CC1, ParamsSize=0x0, Z_Construct=0x12E7DFFC
};

// Class /Script/OnlineSubsystemUtils.OnlineBeaconHost (Size=0x458, Align=0x8, Flags=0x009002AC, StaticClass=0x12C44238)
class AOnlineBeaconHost : public AOnlineBeacon {
public:
    int32_t ListenPort; // 0x03A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
    TArray<AOnlineBeaconClient*> ClientActors; // 0x03A8(0x0010)
    uint8_t Pad_01[0xA0]; // 0x03B8(0x00A0)
};

// Class /Script/OnlineSubsystemUtils.OnlineBeaconHostObject (Size=0x398, Align=0x8, Flags=0x009002AC, StaticClass=0x136BCD78)
class AOnlineBeaconHostObject : public AActor {
public:
    FString BeaconTypeName; // 0x0370(0x0010)
    TSubclassOf<AOnlineBeaconClient> ClientBeaconActorClass; // 0x0380(0x0008)
    TArray<AOnlineBeaconClient*> ClientActors; // 0x0388(0x0010)
};

// Class /Script/OnlineSubsystemUtils.OnlineEngineInterfaceImpl (Size=0x128, Align=0x8, Flags=0x001000A4, StaticClass=0x12C442EC)
class UOnlineEngineInterfaceImpl : public UOnlineEngineInterface {
public:
    FName VoiceSubsystemNameOverride; // 0x0028(0x0008)
    uint8_t Pad_00[0xF8]; // 0x0030(0x00F8)
};

// Class /Script/OnlineSubsystemUtils.OnlinePIESettings (Size=0x50, Align=0x8, Flags=0x000000A4, StaticClass=0x12C443A0)
class UOnlinePIESettings : public UDeveloperSettings {
public:
    bool bOnlinePIEEnabled; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TArray<FPIELoginSettingsInternal> Logins; // 0x0040(0x0010)
};

// Class /Script/OnlineSubsystemUtils.OnlineSessionClient (Size=0x1E0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBEBD0)
class UOnlineSessionClient : public UOnlineSession {
public:
    uint8_t Pad_00[0x1B0]; // 0x0028(0x01B0)
    bool bIsFromInvite; // 0x01D8(0x0001)
    bool bHandlingDisconnect; // 0x01D9(0x0001)
    uint8_t Pad_01[0x6]; // 0x01DA(0x0006)
};

// Class /Script/OnlineSubsystemUtils.PartyBeaconClient (Size=0x4C0, Align=0x8, Flags=0x009002AC, StaticClass=0x127F397C)
class APartyBeaconClient : public AOnlineBeaconClient {
public:
    uint8_t Pad_00[0x30]; // 0x0400(0x0030)
    FString DestSessionId; // 0x0430(0x0010)
    FPartyReservation PendingReservation; // 0x0440(0x0050)
    EClientRequestType RequestType; // 0x0490(0x0001)
    bool bPendingReservationSent; // 0x0491(0x0001)
    bool bCancelReservation; // 0x0492(0x0001)
    uint8_t Pad_01[0x2D]; // 0x0493(0x002D)

    void ClientCancelReservationResponse(TEnumAsByte<EPartyReservationResult> ReservationResponse); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x12E7E1BC
    void ClientReservationResponse(TEnumAsByte<EPartyReservationResult> ReservationResponse); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x12E7E1FC
    void ClientSendReservationFull(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12E7E23C
    void ClientSendReservationUpdates(int32_t NumRemainingReservations); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x12E7E27C
    void ServerCancelReservationRequest(const FUniqueNetIdRepl& PartyLeader); // Flags=0x80280CC0, ParamsSize=0x28, Z_Construct=0x12E7E2BC
    void ServerRemoveMemberFromReservationRequest(FString SessionId, const FPartyReservation& ReservationUpdate); // Flags=0x80280CC0, ParamsSize=0x60, Z_Construct=0x12E7E2FC
    void ServerReservationRequest(FString SessionId, const FPartyReservation& Reservation); // Flags=0x80280CC0, ParamsSize=0x60, Z_Construct=0x12E7E33C
    void ServerUpdateReservationRequest(FString SessionId, const FPartyReservation& ReservationUpdate); // Flags=0x80280CC0, ParamsSize=0x60, Z_Construct=0x12E7E37C
};

// Class /Script/OnlineSubsystemUtils.PartyBeaconHost (Size=0x410, Align=0x8, Flags=0x009002AC, StaticClass=0x12C44454)
class APartyBeaconHost : public AOnlineBeaconHostObject {
public:
    UPartyBeaconState* State; // 0x0398(0x0008)
    uint8_t Pad_00[0x60]; // 0x03A0(0x0060)
    bool bLogoutOnSessionTimeout; // 0x0400(0x0001)
    uint8_t Pad_01[0x3]; // 0x0401(0x0003)
    float SessionTimeoutSecs; // 0x0404(0x0004)
    float TravelSessionTimeoutSecs; // 0x0408(0x0004)
    uint8_t Pad_02[0x4]; // 0x040C(0x0004)
};

// Class /Script/OnlineSubsystemUtils.PartyBeaconState (Size=0x78, Align=0x8, Flags=0x001002AC, StaticClass=0x1283E084)
class UPartyBeaconState : public UObject {
public:
    FName SessionName; // 0x0028(0x0008)
    int32_t NumConsumedReservations; // 0x0030(0x0004)
    int32_t MaxReservations; // 0x0034(0x0004)
    int32_t NumTeams; // 0x0038(0x0004)
    int32_t NumPlayersPerTeam; // 0x003C(0x0004)
    FName TeamAssignmentMethod; // 0x0040(0x0008)
    int32_t ReservedHostTeamNum; // 0x0048(0x0004)
    int32_t ForceTeamNum; // 0x004C(0x0004)
    bool bRestrictCrossConsole; // 0x0050(0x0001)
    bool bEnableRemovalRequests; // 0x0051(0x0001)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
    TArray<FPartyReservation> Reservations; // 0x0058(0x0010)
    uint8_t Pad_01[0x10]; // 0x0068(0x0010)
};

// Class /Script/OnlineSubsystemUtils.QuitMatchCallbackProxy (Size=0x70, Align=0x8, Flags=0x008800A0, StaticClass=0x12720EC0)
class UQuitMatchCallbackProxy : public UOnlineBlueprintCallProxyBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    UQuitMatchCallbackProxy* QuitMatch(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchID, TEnumAsByte<EMPMatchOutcome> Outcome, int32_t TurnTimeoutInSeconds); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E7E47C
};

// Class /Script/OnlineSubsystemUtils.ShowLoginUICallbackProxy (Size=0x60, Align=0x8, Flags=0x008800A0, StaticClass=0x12720F98)
class UShowLoginUICallbackProxy : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0030(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0040(0x0010)
    uint8_t Pad_00[0x10]; // 0x0050(0x0010)

    UShowLoginUICallbackProxy* ShowExternalLoginUI(UObject* WorldContextObject, APlayerController* InPlayerController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7E4FC
};

// Class /Script/OnlineSubsystemUtils.SpectatorBeaconClient (Size=0x4E8, Align=0x8, Flags=0x009002AC, StaticClass=0x127F3F88)
class ASpectatorBeaconClient : public AOnlineBeaconClient {
public:
    uint8_t Pad_00[0x30]; // 0x0400(0x0030)
    FString DestSessionId; // 0x0430(0x0010)
    FSpectatorReservation PendingReservation; // 0x0440(0x0078)
    ESpectatorClientRequestType RequestType; // 0x04B8(0x0001)
    bool bPendingReservationSent; // 0x04B9(0x0001)
    bool bCancelReservation; // 0x04BA(0x0001)
    uint8_t Pad_01[0x2D]; // 0x04BB(0x002D)

    void ClientCancelReservationResponse(TEnumAsByte<ESpectatorReservationResult> ReservationResponse); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x12E7E57C
    void ClientReservationResponse(TEnumAsByte<ESpectatorReservationResult> ReservationResponse); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x12E7E5BC
    void ClientSendReservationFull(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12E7E5FC
    void ClientSendReservationUpdates(int32_t NumRemainingReservations); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x12E7E63C
    void ServerCancelReservationRequest(const FUniqueNetIdRepl& Spectator); // Flags=0x80280CC0, ParamsSize=0x28, Z_Construct=0x12E7E67C
    void ServerReservationRequest(FString SessionId, const FSpectatorReservation& Reservation); // Flags=0x80280CC0, ParamsSize=0x88, Z_Construct=0x12E7E6BC
};

// Class /Script/OnlineSubsystemUtils.SpectatorBeaconHost (Size=0x410, Align=0x8, Flags=0x009002AC, StaticClass=0x12C44508)
class ASpectatorBeaconHost : public AOnlineBeaconHostObject {
public:
    USpectatorBeaconState* State; // 0x0398(0x0008)
    uint8_t Pad_00[0x60]; // 0x03A0(0x0060)
    bool bLogoutOnSessionTimeout; // 0x0400(0x0001)
    uint8_t Pad_01[0x3]; // 0x0401(0x0003)
    float SessionTimeoutSecs; // 0x0404(0x0004)
    float TravelSessionTimeoutSecs; // 0x0408(0x0004)
    uint8_t Pad_02[0x4]; // 0x040C(0x0004)
};

// Class /Script/OnlineSubsystemUtils.SpectatorBeaconState (Size=0x60, Align=0x8, Flags=0x001002AC, StaticClass=0x1283E138)
class USpectatorBeaconState : public UObject {
public:
    FName SessionName; // 0x0028(0x0008)
    int32_t NumConsumedReservations; // 0x0030(0x0004)
    int32_t MaxReservations; // 0x0034(0x0004)
    bool bRestrictCrossConsole; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TArray<FSpectatorReservation> Reservations; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)
};

// Class /Script/OnlineSubsystemUtils.TestBeaconClient (Size=0x400, Align=0x8, Flags=0x009002AC, StaticClass=0x127F3DA0)
class ATestBeaconClient : public AOnlineBeaconClient {
public:

    void ClientPing(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12E7E77C
    void ServerPong(); // Flags=0x80220CC0, ParamsSize=0x0, Z_Construct=0x12E7E7BC
};

// Class /Script/OnlineSubsystemUtils.TestBeaconHost (Size=0x398, Align=0x8, Flags=0x009002AC, StaticClass=0x12C445BC)
class ATestBeaconHost : public AOnlineBeaconHostObject {
public:
};

// Class /Script/OnlineSubsystemUtils.TurnBasedBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E640)
class UTurnBasedBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void GetIsMyTurn(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchID, bool& bIsMyTurn); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7E83C
    void GetMyPlayerIndex(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchID, int32_t& PlayerIndex); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E7E87C
    void GetPlayerDisplayName(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchID, int32_t PlayerIndex, FString& PlayerDisplayName); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E7E8BC
    void RegisterTurnBasedMatchInterfaceObject(UObject* WorldContextObject, APlayerController* PlayerController, UObject* Object); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7E8FC
};

// Class /Script/OnlineSubsystemUtils.VoipListenerSynthComponent (Size=0x700, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D493C)
class UVoipListenerSynthComponent : public USynthComponent {
public:
    uint8_t Pad_00[0x30]; // 0x06D0(0x0030)

    bool IsIdling(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7E97C
};

} // namespace SDK
