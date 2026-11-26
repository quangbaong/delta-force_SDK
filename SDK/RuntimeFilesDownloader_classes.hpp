#pragma once
// Package: /Script/RuntimeFilesDownloader
#include "BasicTypes.hpp"
#include "RuntimeFilesDownloader_structs.hpp"

namespace SDK {

class UAssetUserData;
class UGameInstanceSubsystem;
class UObject;
class UTexture2D;

// Class /Script/RuntimeFilesDownloader.CDNIconDownManager (Size=0x210, Align=0x8, Flags=0x009000A0, StaticClass=0x12849518)
class UCDNIconDownManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnResult; // 0x0038(0x0010)
    FMulticastInlineDelegate DFCDNImageDownloadSuccessDelegate; // 0x0048(0x0010)
    uint8_t Pad_01[0x20]; // 0x0058(0x0020)
    float WidthResize; // 0x0078(0x0004)
    float HeightResize; // 0x007C(0x0004)
    float ResizeNeedHeight; // 0x0080(0x0004)
    bool bIsGUILowMemoryEnable; // 0x0084(0x0001)
    uint8_t Pad_02[0x3]; // 0x0085(0x0003)
    TMap<uint32_t, UTexture2D*> TexForRawImagePool; // 0x0088(0x0050)
    TMap<uint32_t, UTexture2D*> TempTexForRawImagePool; // 0x00D8(0x0050)
    TArray<FString> ClearPoolNoExistTags; // 0x0128(0x0010)
    uint8_t Pad_03[0xD8]; // 0x0138(0x00D8)

    void AddClearPoolNoExistTag(FString Tag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2663C
    void ClearPool(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2667C
    void ClearTexWithTag(FString Tag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E266BC
    UCDNIconDownManager* Get(UObject* GameInst); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E266FC
    FString GetCDNUrl(FString Url); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2673C
    FString GetFinalDiskPath(FString Url); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2677C
    UTexture2D* GetTexture2DFromRawImage(FString ImagePath); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E267BC
    bool HasClearPoolNoExistTag(FString Tag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E267FC
    bool IsDownloadInDisk(FString Url); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2683C
    UTexture2D* LoadAlreadyDiskImage(FString ImagePath, FString Tag, bool bCompareVersion); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E2687C
    void RecoverCDNDownLoadProgress(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E268BC
    void RefreshAllUI(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E268FC
    void RemoveClearPoolNoExistTag(FString Tag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2693C
    bool ReqCdnDownWithCompare(FString URL, FString SavePath, FString InTag); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E269FC
    void ReqCdnDownload(FString InURL, FString InFileSavePath); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2697C
    void ReqCdnDownloadWithTag(FString InURL, FString InFileSavePath, FString InTag); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E269BC
    void StopCDNDownLoadProgress(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E26A3C
    FString TransferImagePathToSavePath(FString ImagePath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E26A7C
};

// Class /Script/RuntimeFilesDownloader.RuntimeFilesDownloaderLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280A0FC)
class URuntimeFilesDownloaderLibrary : public UObject {
public:

    FString Convert2PublicSavedPath(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E26C7C
    URuntimeFilesDownloaderProxy* CreateDownloader(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E26CBC
    UCDNIconDownManager* GetCDNIconDownManager(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E26CFC
    FString GetLogDirAbsolutePath(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E26D3C
};

// Class /Script/RuntimeFilesDownloader.RuntimeFilesDownloaderProxy (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A030)
class URuntimeFilesDownloaderProxy : public UObject {
public:
    FMulticastInlineDelegate OnProgress; // 0x0028(0x0010)
    FMulticastInlineDelegate OnResult; // 0x0038(0x0010)
    FMulticastInlineDelegate OnError; // 0x0048(0x0010)
    FString FileURL; // 0x0058(0x0010)
    FString FileSavePath; // 0x0068(0x0010)
    FString LastModified_Compare; // 0x0078(0x0010)
    int32_t FileStreamingBuffSize; // 0x0088(0x0004)
    uint8_t Pad_00[0x14]; // 0x008C(0x0014)

    bool Cancel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E26B7C
    bool DownloadFile(FString URL, FString SavePath, int32_t StreamingBuffSize); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E26BBC
    bool DownloadFileWithCompare(FString URL, FString SavePath, FString LastModified); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E26BFC
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E26C3C
};

// Class /Script/RuntimeFilesDownloader.TexTagAssetUserData (Size=0x88, Align=0x8, Flags=0x003010A0, StaticClass=0x12BB5E30)
class UTexTagAssetUserData : public UAssetUserData {
public:
    TSet<FString> Tags; // 0x0028(0x0050)
    FString Tag; // 0x0078(0x0010)
};

} // namespace SDK
