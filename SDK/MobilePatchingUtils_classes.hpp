#pragma once
// Package: /Script/MobilePatchingUtils
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;

// Class /Script/MobilePatchingUtils.MobileInstalledContent (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0xA6B9918)
class UMobileInstalledContent : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)

    float GetDiskFreeSpace(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8ABFC
    float GetInstalledContentSize(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8AC3C
    bool Mount(int32_t PakOrder, FString MountPoint); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8AC7C
};

// Class /Script/MobilePatchingUtils.MobilePatchingLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F454)
class UMobilePatchingLibrary : public UBlueprintFunctionLibrary {
public:

    FString GetActiveDeviceProfileName(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E8AEBC
    UMobileInstalledContent* GetInstalledContent(FString InstallDirectory); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E8AEFC
    TArray<FString> GetSupportedPlatformNames(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12E8AF3C
    bool HasActiveWiFiConnection(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12E8AF7C
    void RequestContent(FString RemoteManifestURL, FString CloudURL, FString InstallDirectory, FScriptDelegate OnSucceeded, FScriptDelegate OnFailed); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12E8AFBC
};

// Class /Script/MobilePatchingUtils.MobilePendingContent (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1272148C)
class UMobilePendingContent : public UMobileInstalledContent {
public:
    uint8_t Pad_00[0x40]; // 0x0048(0x0040)

    float GetDownloadSize(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8ACFC
    float GetDownloadSpeed(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8AD3C
    FText GetDownloadStatusText(); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12E8AD7C
    float GetInstallProgress(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8ADBC
    float GetRequiredDiskSpace(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8ADFC
    float GetTotalDownloadedSize(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12E8AE3C
    void StartInstall(FScriptDelegate OnSucceeded, FScriptDelegate OnFailed); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E8AE7C
};

} // namespace SDK
