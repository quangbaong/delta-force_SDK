#pragma once
// Package: /Script/WeGameSDK
#include "BasicTypes.hpp"
#include "WeGameSDK_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;
struct FWeGameAbroadLoginAccountInfo;
struct FWeGameAcccountInfo;
struct FWeGameConnectSvrInfo;
struct FWeGameDLCInfo;
struct FWeGameExpansionPackInfo;
struct FWeGameExpansionPackList;
enum class EWeGameLoginErrType : uint8_t;
enum class EWeGamePlatformType : uint8_t;

// Class /Script/WeGameSDK.WeGameSDKDelegates (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1273D5E8)
class UWeGameSDKDelegates : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    UWeGameSDKDelegates* Get(UObject* GameContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329A97C
};

// Class /Script/WeGameSDK.WeGameSDKManager (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x128B57E0)
class UWeGameSDKManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    FMulticastInlineDelegate OnWeGameDLCUniversalResult; // 0x0040(0x0010)
    FMulticastInlineDelegate OnWeGamePackUniversalResult; // 0x0050(0x0010)
    uint8_t Pad_01[0x20]; // 0x0060(0x0020)

    bool AsyncCancelInstallExpansionPack(FString PackID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329ACFC
    bool AsyncCheckAllDlcsState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329AD3C
    bool AsyncInstallDLC(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AD7C
    bool AsyncInstallExpansionPack(FString PackID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329ADBC
    bool AsyncPauseInstallDLC(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329ADFC
    bool AsyncPauseInstallExpansionPack(FString PackID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AE3C
    bool AsyncQueryExpansionPackList(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329AE7C
    bool AsyncRemoveExpansionPack(FString PackID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AEBC
    bool AsyncResumeInstallDLC(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AEFC
    bool AsyncResumeInstallExpansionPack(FString PackID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AF3C
    bool AsyncShowDLCManageWindow(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329AF7C
    bool AsyncUninstalDLC(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329AFBC
    void BroadcastLoginErr(EWeGameLoginErrType ErrType, int32_t ErrorCode); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1329AFFC
    UWeGameSDKManager* Get(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1329B03C
    bool GetAbroadLoginAccountInfo(FWeGameAbroadLoginAccountInfo& Info); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1329B07C
    bool GetAccountInfo(FWeGameAcccountInfo& Info); // Flags=0x04420401, ParamsSize=0xB0, Z_Construct=0x1329B0BC
    bool GetAppVersion(FString& AppVersion); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1329B0FC
    FString GetAuthEncryptData(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B13C
    FString GetChannelInfo(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B17C
    FString GetCountryCodeAccordingToIPInfo(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B1BC
    FString GetCurrentBranchName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B1FC
    bool GetDLCInfo(FString DLCID, FWeGameDLCInfo& DLCInfo); // Flags=0x04420401, ParamsSize=0x80, Z_Construct=0x1329B2BC
    FString GetDiskFreeSpaceStr(FString DirectoryPath); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1329B23C
    FString GetDistributeID(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B27C
    int32_t GetExpansionPackCount(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1329B2FC
    bool GetExpansionPackInfo(int32_t Index, FWeGameExpansionPackInfo& PackInfo); // Flags=0x04420401, ParamsSize=0x78, Z_Construct=0x1329B33C
    FWeGameExpansionPackList GetExpansionPackList(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B37C
    UWeGameSDKManager* GetInstance(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1329B3BC
    FWeGameExpansionPackInfo GetPackInfo(FString PackID); // Flags=0x04020401, ParamsSize=0x78, Z_Construct=0x1329B3FC
    FString GetPf(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B43C
    FString GetPfKey(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B47C
    bool GetPlatformLanguageCode(FString& Code); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1329B4BC
    EWeGamePlatformType GetPlatformType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329B4FC
    int32_t GetPlayerAdultState(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1329B53C
    FString GetRegionCode(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1329B57C
    FWeGameConnectSvrInfo GetServerInfo(); // Flags=0x04020401, ParamsSize=0x58, Z_Construct=0x1329B5BC
    bool IsDLCInstalled(FString DLCID, FString& InstalledPath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1329B5FC
    bool IsDLCOwned(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329B67C
    bool IsDlcNeedUpdate(FString DLCID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329B63C
    bool IsEnabled(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1329B6BC
    bool IsSupportLitePackage(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329B6FC
    bool IsWeGameAutoLoginEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329B73C
    void NotifyLauncherExit(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329B77C
    bool RepairDamagedGameFiles(const TArray<FString>& Files); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1329B7BC
    void ReportDistributeIDToPerfSight(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1329B7FC
    void ReportGameContentDamaged(int32_t Flag); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1329B83C
    void ReportToWeGame(FString& Action, FString& Status, FString& Ext); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1329B87C
    void SetLitePackageFeature(const bool IsEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1329B8BC
    bool SetPlatformLanguageCode(FString Code); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1329B8FC
    void TryAutoLogin(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329B93C
};

} // namespace SDK
