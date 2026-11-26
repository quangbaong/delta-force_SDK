#pragma once
// Package: /Script/DFMPlatform
#include "BasicTypes.hpp"

namespace SDK {

struct FTableRowBase;

// Enum /Script/DFMPlatform.EDFMAnonymousUserType (Form=2)
enum class EDFMAnonymousUserType : uint8_t {
    CrossNetworkUser = 0,
    CrossNetWorkFriend = 1,
};

// Enum /Script/DFMPlatform.EDFMOnlineMangerState (Form=2)
enum class EDFMOnlineMangerState : uint8_t {
    Idle = 0,
    Destroy_DestroyingSession = 1,
    Create_DestroyingOldSession = 2,
    Create_CreatingNewSession = 3,
    Create_StartingSession = 4,
    Join_DestroyingOldSession = 5,
    Join_JoiningNewSession = 6,
    AcceptInvite_DestroyingOldSession = 7,
    AcceptInvite_JoiningNewSession = 8,
};

// Enum /Script/DFMPlatform.EDFMPermissionType (Form=2)
enum class EDFMPermissionType : uint8_t {
    CommunicateUsingText = 0,
    CommunicateUsingVoice = 1,
    CommunicateUsingTextAndVoice = 2,
};

// Enum /Script/DFMPlatform.EDFMPlatformPremiumFeaturesType (Form=2)
enum class EDFMPlatformPremiumFeaturesType : uint8_t {
    RealtimeMultiplay = 0,
    CrossPlatform = 1,
    EngineSpectating = 2,
};

// Enum /Script/DFMPlatform.EDFMSessionRestriction (Form=2)
enum class EDFMSessionRestriction : uint8_t {
    Public = 0,
    InviteOnly = 1,
    FriendsOnly = 2,
    Private = 3,
};

// Enum /Script/DFMPlatform.EDFMSessionTaskType (Form=2)
enum class EDFMSessionTaskType : uint8_t {
    None = 0,
    CreateSession = 1,
    DestroySession = 2,
    JoinSession = 3,
    UpdateSession = 4,
    AcceptInvite = 5,
};

// Enum /Script/DFMPlatform.EDFMSessionUpdateType (Form=2)
enum class EDFMSessionUpdateType : uint8_t {
    Default = 0,
    Leader = 1,
    MaxMember = 2,
    None = 3,
};

// Enum /Script/DFMPlatform.EDFMUserPrivileges (Form=2)
enum class EDFMUserPrivileges : uint8_t {
    CanPlay = 0,
    CanPlayOnline = 1,
    CanCommunicateOnline = 2,
    CanUseUserGeneratedContent = 3,
    CanUserCrossPlay = 4,
};

// Enum /Script/DFMPlatform.EPS5ActivityMatchState (Form=2)
enum class EPS5ActivityMatchState : uint8_t {
    NoMatch = 0,
    InProgcess = 1,
    MatchEnd = 2,
};

// Enum /Script/DFMPlatform.EPlayGoChunkStatus (Form=0)
enum class EPlayGoChunkStatus : uint8_t {
    DoesNotExist = 0,
    NotAvailable = 1,
    LocalSlow = 2,
    LocalFast = 3,
};

// Enum /Script/DFMPlatform.EPlayGoInstallSpeed (Form=2)
enum class EPlayGoInstallSpeed : uint8_t {
    Suspended = 0,
    Trickle = 1,
    Full = 2,
};

// ScriptStruct /Script/DFMPlatform.CommunicationPermissionResult (Size=0x18, Align=0x8)
struct FCommunicationPermissionResult {
    FString UserIdStr; // 0x0000(0x0010)
    bool bCommunicationPermissionsAllowed; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMPlatform.DFMPlatformAchievementDataRow (Size=0x38, Align=0x8)
struct FDFMPlatformAchievementDataRow : public FTableRowBase {
    FName Name; // 0x0008(0x0008)
    int64_t ID; // 0x0010(0x0008)
    bool IsProgressive; // 0x0018(0x0001)
    bool IsHidden; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    FText Description; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMPlatform.DFMPlatformFriend (Size=0x28, Align=0x8)
struct FDFMPlatformFriend {
    FString PlatformId; // 0x0000(0x0010)
    FString PlatformName; // 0x0010(0x0010)
    bool bIsOnline; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMPlatform.DFMPlatformProduct (Size=0x70, Align=0x8)
struct FDFMPlatformProduct {
    FString StoreId; // 0x0000(0x0010)
    FString ProductId; // 0x0010(0x0010)
    FString Name; // 0x0020(0x0010)
    FString CurrencyCode; // 0x0030(0x0010)
    FText DisplayPriceText; // 0x0040(0x0018)
    FText DisplayRegularPriceText; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMPlatform.PlatformMemberInfo (Size=0x30, Align=0x8)
struct FPlatformMemberInfo {
    uint64_t PlayerId; // 0x0000(0x0008)
    uint32_t TeamId; // 0x0008(0x0004)
    bool bIsPS5Player; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FString PlatformId; // 0x0010(0x0010)
    FString PlayerName; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMPlatform.PlatformMatchInfo (Size=0x18, Align=0x8)
struct FPlatformMatchInfo {
    TArray<FPlatformMemberInfo> Members; // 0x0000(0x0010)
    uint32_t ModeId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMPlatform.UserPrivilegeCacheData (Size=0x2, Align=0x1)
struct FUserPrivilegeCacheData {
    bool bIsCached; // 0x0000(0x0001)
    bool bHasPrivilege; // 0x0001(0x0001)
};

} // namespace SDK
