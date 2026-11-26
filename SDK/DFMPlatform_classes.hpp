#pragma once
// Package: /Script/DFMPlatform
#include "BasicTypes.hpp"
#include "DFMPlatform_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataTable;
class UGameInstanceSubsystem;
class UInterface;
class UObject;
struct FDFMPlatformFriend;
struct FPlatformDataRow;
struct FPlatformMatchInfo;
enum class EDFMAnonymousUserType : uint8_t;
enum class EDFMOnlineMangerState : uint8_t;
enum class EDFMPermissionType : uint8_t;
enum class EDFMPlatformPremiumFeaturesType : uint8_t;
enum class EDFMSessionRestriction : uint8_t;
enum class EDFMSessionUpdateType : uint8_t;
enum class EDFMUserPrivileges : uint8_t;
enum class EPS5ActivityMatchState : uint8_t;
enum class EPlayGoChunkStatus : uint8_t;
enum class EPlayGoInstallSpeed : uint8_t;

// Class /Script/DFMPlatform.DFMAchievementsManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x129C07D8)
class UDFMAchievementsManager : public UGameInstanceSubsystem {
public:
    UDataTable* AchievementsDataTable; // 0x0030(0x0008)
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)

    UDFMAchievementsManager* Get(UObject* WorldCntext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FDF7C
    void GrantAchievement(const int64_t AchievementID, const float Progress); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130FDFBC
    void GrantAchievementByConfigIndex(const int32_t ConfigIndex, const float Progress); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130FDFFC
    bool HasAchievement(const int64_t AchievementID, const float Progress); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130FE03C
    bool HasAchievementByConfigIndex(const int32_t ConfigIndex, const float Progress); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x130FE07C
    void OnLoginCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FE0BC
    void QueryAchievements(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FE0FC
};

// Class /Script/DFMPlatform.DFMInitialChunkManager (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x129C09C4)
class UDFMInitialChunkManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnPlatformChunksDownloadCompleteDelegate; // 0x0030(0x0010)

    UDFMInitialChunkManager* Get(UObject* WorldCntext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FE17C
    bool IsPlatformAllChunksDownloaded(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130FE1BC
};

// Class /Script/DFMPlatform.DFMOnlineIdentityManager (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x128976BC)
class UDFMOnlineIdentityManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnPlatformPrivilegesResetDelegate; // 0x0030(0x0010)
    FMulticastInlineDelegate OnPlatformUserToUserPermissionCacheResetDelegate; // 0x0040(0x0010)
    FMulticastInlineDelegate OnPlatformSystemUIOverlayStateChangedDelegate; // 0x0050(0x0010)
    FMulticastInlineDelegate OnPS5OnlineIdCacheUpdateDelegate; // 0x0060(0x0010)
    FMulticastInlineDelegate OnPS5OnlineIdCacheUpdateWithOnlineId; // 0x0070(0x0010)
    uint8_t Pad_00[0x1C0]; // 0x0080(0x01C0)

    void AddPendingUpdateOpenId(uint64_t OpenId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130FE7FC
    void BeginUpdatePendingOpenId(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FE83C
    UDFMOnlineIdentityManager* Get(UObject* WorldCntext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FE87C
    FString GetPlayerLoginState(int32_t ControllerIndex); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x130FE8BC
    FString GetPlayerNickname(int32_t ControllerIndex); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x130FE8FC
    FString GetPlayerPlatformIdByOpenId(uint64_t OpenId); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x130FE93C
    void ManualClearAllCache(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FE97C
    void ManualClearCommunicationsPermissionCache(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FE9BC
    void ManualClearPrivilegeCache(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FE9FC
    void SetUsingPlatformPremiumFeatures(EDFMPlatformPremiumFeaturesType FeaturesType, bool bUsing); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x130FEA3C
    void UpdateOnlineIdsBygOpenIds(TArray<uint64_t>& OpenIds); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x130FEA7C
};

// Class /Script/DFMPlatform.DFMOnlineIdentityProxy_CheckUserPrivilege (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12700048)
class UDFMOnlineIdentityProxy_CheckUserPrivilege : public UObject {
public:
    FMulticastInlineDelegate OnGetUserPrivilegeCompleteDelegate; // 0x0028(0x0010)
    FScriptDelegate OnGetCommunicationPermissionsToAnonymousUserCompleteDelegate; // 0x0038(0x0010)
    UDFMOnlineIdentityManager* IdentityMgr; // 0x0048(0x0008)
    uint8_t Pad_00[0x18]; // 0x0050(0x0018)

    void CheckAnonymousUserCommunicationPermissions(const EDFMAnonymousUserType UserType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FE73C
    void CheckUserPrivilege(EDFMUserPrivileges UserPrivilege, bool bShowPlatformUIToResolvePrivilege); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x130FE77C
    UDFMOnlineIdentityProxy_CheckUserPrivilege* CreateInstance(UDFMOnlineIdentityManager* InIdentityMgr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FE7BC
};

// Class /Script/DFMPlatform.DFMOnlineIdentityProxy_CheckUsersCommunicationPermissions (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x126FFF78)
class UDFMOnlineIdentityProxy_CheckUsersCommunicationPermissions : public UObject {
public:
    FScriptDelegate OnGetCommunicationPermissionsToUserCompleteDelegate; // 0x0028(0x0010)
    UDFMOnlineIdentityManager* IdentityMgr; // 0x0038(0x0008)
    uint8_t Pad_00[0x48]; // 0x0040(0x0048)

    void CheckUsersCommunicationPermissions(bool bForceCheck); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FE57C
    void CheckUsersPermissions(EDFMPermissionType PermissionType, bool bForceCheck); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x130FE5BC
    void CheckUsersTextCommunicationPermissions(bool bForceCheck); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FE5FC
    void CheckUsersVoiceCommunicationPermissions(bool bForceCheck); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FE63C
    UDFMOnlineIdentityProxy_CheckUsersCommunicationPermissions* CreateInstance(UDFMOnlineIdentityManager* InIdentityMgr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FE67C
    void OnGetPlatformBlockedPlayerIdListComplete(bool bWasSuccessful, const TArray<FString>& PlatformBlockedPlayerIdList); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x130FE6BC
    void SetCheckUsers(const TArray<FString>& InTargetUserIDs); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x130FE6FC
};

// Class /Script/DFMPlatform.DFMOnlineSessionManager (Size=0x750, Align=0x10, Flags=0x009000A0, StaticClass=0x127305F8)
class UDFMOnlineSessionManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnCreateTeamSessionCompleteDelegate; // 0x0038(0x0010)
    FMulticastInlineDelegate OnCreateRoomSessionCompleteDelegate; // 0x0048(0x0010)
    FMulticastInlineDelegate OnDestroyTeamSessionCompleteDelegate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnDestroyRoomSessionCompleteDelegate; // 0x0068(0x0010)
    FMulticastInlineDelegate OnJoinTeamSessionCompleteDelegate; // 0x0078(0x0010)
    FMulticastInlineDelegate OnJoinRoomSessionCompleteDelegate; // 0x0088(0x0010)
    FMulticastInlineDelegate OnUpdateTeamSessionCompleteDelegate; // 0x0098(0x0010)
    FMulticastInlineDelegate OnUpdateRoomSessionCompleteDelegate; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnSessionMemberChangedCompleteDelegate; // 0x00B8(0x0010)
    FMulticastInlineDelegate OnSessionLeaderChangedCompleteDelegate; // 0x00C8(0x0010)
    FMulticastInlineDelegate OnAcceptInvitationFromTeamSessionCompleteDelegate; // 0x00D8(0x0010)
    FMulticastInlineDelegate OnAcceptInvitationFromRoomSessionCompleteDelegate; // 0x00E8(0x0010)
    FMulticastInlineDelegate OnAcceptInvitationSessionCompleteDelegate; // 0x00F8(0x0010)
    uint8_t Pad_01[0x648]; // 0x0108(0x0648)

    bool AddTeamSessionAccess(FString UserIDStr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130FEE3C
    FString CompressCustomInfoBinary(const TArray<uint8_t>& BinaryData); // Flags=0x00442401, ParamsSize=0x20, Z_Construct=0x130FEE7C
    bool CreateRoomSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString RoomID, FString CustomInfoString); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FEEBC
    bool CreateTeamSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString TeamID, FString CustomInfoString); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FEEFC
    bool DecodeStringToBinary(FString EncodedString, TArray<uint8_t>& OutBinaryData, int32_t ExpectedSize); // Flags=0x00442401, ParamsSize=0x28, Z_Construct=0x130FEF3C
    TArray<uint8_t> DecompressCustomInfoBinaryToBytes(FString CompressedCustomInfoString); // Flags=0x00042401, ParamsSize=0x20, Z_Construct=0x130FEF7C
    bool DestroyRoomSession(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FEFBC
    bool DestroyTeamSession(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FEFFC
    FString EncodeBinaryToString(const TArray<uint8_t>& BinaryData); // Flags=0x00442401, ParamsSize=0x20, Z_Construct=0x130FF03C
    UDFMOnlineSessionManager* Get(UObject* WorldCntext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FF07C
    EDFMOnlineMangerState GetOnlineManagerState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130FF0BC
    FString GetSessionID(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x130FF0FC
    bool IsInTeamSession(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130FF13C
    bool IsTeamSessionCreating(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FF17C
    bool IsTeamSessionIdle(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130FF1BC
    bool IsTeamSessionLeader(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130FF1FC
    bool JoinRoomSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString RoomID, FString CustomInfoString); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FF23C
    bool JoinTeamSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString TeamID, FString CustomInfoString); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FF27C
    void OnPlatformPrivilegesCheckCompleted(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FF2BC
    bool RemoveTeamSessionAccess(FString UserIDStr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130FF2FC
    bool SendTeamSessionInviteToUser(FString UserIDStr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130FF33C
    bool UpdateRoomSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString RoomID, FString CustomInfoString); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FF37C
    bool UpdateTeamSession(EDFMSessionRestriction JoinRestriction, int32_t MaxPlayers, FString TeamID, FString CustomInfoString, const EDFMSessionUpdateType UpdateType); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x130FF3BC
};

// Class /Script/DFMPlatform.DFMPlatformActivityManager (Size=0x188, Align=0x8, Flags=0x009000A0, StaticClass=0x127306D0)
class UDFMPlatformActivityManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate GetMatchIDDelegate; // 0x0030(0x0010)
    FMulticastInlineDelegate SetMatchIDDelegate; // 0x0040(0x0010)
    FMulticastInlineDelegate LeaveMatchDelegate; // 0x0050(0x0010)
    uint8_t Pad_00[0x4]; // 0x0060(0x0004)
    EPS5ActivityMatchState ActivityMatchState; // 0x0064(0x0001)
    bool bNeedSyncActivities; // 0x0065(0x0001)
    uint8_t Pad_01[0x122]; // 0x0066(0x0122)

    void CancelActivity(FString ActivityId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FF53C
    void CompleteActivity(FString ActivityId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FF57C
    void CreateBattleFieldMatch(FPlatformMatchInfo MatchInfo); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130FF5BC
    void CreateGameMatch(FString ActivityId, FPlatformMatchInfo MatchInfo); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130FF5FC
    void CreateSessionForActivity(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FF63C
    void DestroySessionForActivity(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FF67C
    UDFMPlatformActivityManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FF6BC
    void HandlePlayerLeaveGameMatch(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FF6FC
    void ResumeActivity(FString ActivityId, TArray<FString> InProgressTasks, TArray<FString> CompletedTasks); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130FF73C
    void SetActivityMatchResult(int32_t MatchResult); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FF77C
    void SetActivityMatchState(int32_t MatchState); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FF7BC
    void SetMatchId(FString MatchId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FF7FC
    void StartActivity(FString ActivityId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FF83C
    void StartMatchUpdateTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FF87C
    void UpdateMatchState(FPlatformMatchInfo MatchInfo); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130FF8BC
};

// Class /Script/DFMPlatform.DFMPlatformFriendManager (Size=0xE0, Align=0x8, Flags=0x009000A0, StaticClass=0x127307A8)
class UDFMPlatformFriendManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnReadPlatformFriendsCompleteDelegate; // 0x0030(0x0010)
    FMulticastInlineDelegate OnGetPlatformBlockedPlayerIdListCompleteDelegate; // 0x0040(0x0010)
    FMulticastInlineDelegate OnBlockedPlatformUserCompleteDelegate; // 0x0050(0x0010)
    FMulticastInlineDelegate OnUnblockedPlatformUserCompleteDelegate; // 0x0060(0x0010)
    uint8_t Pad_00[0x70]; // 0x0070(0x0070)

    void AddRecentPlayers(const TArray<FString>& InRecentPlayersIdStrList); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x130FF9FC
    void BlockPlayer(FString UserIdStr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FFA3C
    UDFMPlatformFriendManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FFA7C
    TArray<FString> GetPlatformBlockedPlayerIdList(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FFABC
    TArray<FDFMPlatformFriend> GetPlatformFriends(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FFAFC
    void QueryBlockedPlayersList(FMulticastInlineDelegate Delegate); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FFB3C
    void ReadFriendsList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FFB7C
    void UnblockPlayer(FString UserIdStr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FFBBC
    void UpdatePlatformFriends(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FFBFC
};

// Class /Script/DFMPlatform.DFMPlatformStoreManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12730880)
class UDFMPlatformStoreManager : public UGameInstanceSubsystem {
public:
    TScriptInterface<IPlatformStoreInterface> PlatformStoreInterface; // 0x0030(0x0010)

    void CheckOut(FString ProductId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130FFC3C
    UDFMPlatformStoreManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FFC7C
    void QueryOffers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FFCBC
};

// Class /Script/DFMPlatform.DFMPlatformUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12897790)
class UDFMPlatformUtils : public UBlueprintFunctionLibrary {
public:

    bool GetPlatformData(int32_t PlatformID, FPlatformDataRow& PlatformData, bool bUseDefaultIcon); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x130FFCFC
    int32_t GetPlatformIDType(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x130FFD3C
    FName GetPlatformOnlineSubsystemName(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x130FFD7C
    bool IsConsolePlatformID(int32_t PlatformID); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x130FFDBC
    bool IsPlatformStoreUIVisible(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FFDFC
    void ReqHidePlatformStoreUIWithReason(FName Reason, int32_t Priority); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x130FFE3C
    void ReqShowPlatformStoreUIWithReason(FName Reason, int32_t Priority); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x130FFE7C
    void RevokePlatformStoreUIVisibilityReason(FName Reason); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FFEBC
    bool ShowPlatformProfileUI(FString RequesteeId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130FFEFC
    void ShowStoreEmptyNotify(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FFF3C
};

// Class /Script/DFMPlatform.PlatformStoreGDK (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12A65CDC)
// Interfaces: PlatformStoreInterface(+0x28)
class UPlatformStoreGDK : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)
};

// Class /Script/DFMPlatform.PlatformStoreInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA5260)
class UPlatformStoreInterface : public UInterface {
public:
};

// Class /Script/DFMPlatform.PlayGoManager (Size=0x128, Align=0x8, Flags=0x009000A4, StaticClass=0x12760F44)
class UPlayGoManager : public UGameInstanceSubsystem {
public:
    bool bUsePlayGoPackageConfig; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString PackageConfigurationJsonRaw; // 0x0038(0x0010)
    uint8_t Pad_01[0xD0]; // 0x0048(0x00D0)
    FMulticastInlineDelegate OnPlayGoChunkAdded; // 0x0118(0x0010)

    bool AreAllChunksInstalled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131000BC
    UPlayGoManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131000FC
    FString GetChunkDescription(int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310013C
    int32_t GetChunkETA(int32_t ChunkIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310017C
    TArray<int32_t> GetChunkIdArray(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131001BC
    float GetChunkInstallETA(int32_t ChunkIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131001FC
    float GetChunkInstallProgress(int32_t ChunkIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310023C
    FString GetChunkName(int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310027C
    void GetChunkProgress(int32_t ChunkIndex, int64_t& OutProgressSize, int64_t& OutTotalSize); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131002BC
    TEnumAsByte<EPlayGoChunkStatus> GetChunkStatus(int32_t ChunkIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310033C
    int32_t GetChunksCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131002FC
    FString GetDefaultLanguage(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x1310037C
    TArray<int32_t> GetInstallChunkIdList(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131003BC
    EPlayGoInstallSpeed GetInstallSpeed(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131003FC
    int64_t GetInstallTargetLanguageMask(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310043C
    int64_t GetInstallTargetScenarioMask(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310047C
    int64_t GetLanguageMask(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131004BC
    TArray<int32_t> GetScenarioAdditionalChunks(int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131004FC
    TArray<int32_t> GetScenarioIdArray(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310053C
    TArray<int32_t> GetScenarioInitialChunks(int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310057C
    FString GetScenarioLocalizedDescription(int32_t ScenarioIndex, FString LanguageCode); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x131005BC
    FString GetScenarioLocalizedTitle(int32_t ScenarioIndex, FString LanguageCode); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x131005FC
    FString GetScenarioName(int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310063C
    int32_t GetScenariosCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1310067C
    TArray<FString> GetSupportLanguages(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310073C
    int64_t GetSupportedLanguageMask(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131006BC
    int64_t GetSupportedScenarioMask(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131006FC
    TArray<int32_t> GetToDoList(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310077C
    bool IsChunkInstalled(int32_t ChunkIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131007BC
    bool IsLanguageInstallTarget(int32_t SystemLanguage); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131007FC
    bool IsScenarioInstallTarget(int32_t ScenarioIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310083C
    void NotifyChunkAdded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310087C
    bool PrefetchChunks(const TArray<int32_t>& ChunkIds); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131008BC
    bool PrefetchLanguageChunks(int32_t SystemLanguage); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131008FC
    bool PrefetchScenarioChunks(int32_t ScenarioIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310093C
    bool SetInstallSpeed(EPlayGoInstallSpeed Speed); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1310097C
    bool SetToDoList(const TArray<int32_t>& ChunkIds); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131009BC
};

} // namespace SDK
