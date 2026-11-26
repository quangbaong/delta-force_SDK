#pragma once
// Package: /Script/GooglePAD
#include "BasicTypes.hpp"
#include "GooglePAD_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
enum class EGooglePADCellularDataConfirmStatus : uint8_t;
enum class EGooglePADDownloadStatus : uint8_t;
enum class EGooglePADErrorCode : uint8_t;
enum class EGooglePADStorageMethod : uint8_t;

// Class /Script/GooglePAD.GooglePADFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F380)
class UGooglePADFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    EGooglePADErrorCode CancelDownload(const TArray<FString> AssetPacks); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8A73C
    EGooglePADErrorCode GetAssetPackLocation(FString Name, int32_t& Location); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E8A77C
    FString GetAssetsPath(const int32_t Location); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8A7BC
    int32_t GetBytesDownloaded(const int32_t State); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8A7FC
    EGooglePADErrorCode GetDownloadState(FString Name, int32_t& State); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E8A83C
    EGooglePADDownloadStatus GetDownloadStatus(const int32_t State); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8A87C
    EGooglePADErrorCode GetShowCellularDataConfirmationStatus(EGooglePADCellularDataConfirmStatus& Status); // Flags=0x04422401, ParamsSize=0x2, Z_Construct=0x12E8A8BC
    EGooglePADStorageMethod GetStorageMethod(const int32_t Location); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8A8FC
    int32_t GetTotalBytesToDownload(const int32_t State); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8A93C
    void ReleaseAssetPackLocation(const int32_t Location); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E8A97C
    void ReleaseDownloadState(const int32_t State); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E8A9BC
    EGooglePADErrorCode RequestDownload(const TArray<FString> AssetPacks); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8A9FC
    EGooglePADErrorCode RequestInfo(const TArray<FString> AssetPacks); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8AA3C
    EGooglePADErrorCode RequestRemoval(FString Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8AA7C
    EGooglePADErrorCode ShowCellularDataConfirmation(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E8AABC
};

} // namespace SDK
