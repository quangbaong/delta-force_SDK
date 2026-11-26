#pragma once
// Package: /Script/ZipLib
#include "BasicTypes.hpp"
#include "ZipLib_structs.hpp"

namespace SDK {

class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UObject;
struct FFileToZip;
struct FUnzipFileInfo;
enum class EZipCompressLevel : uint8_t;
enum class EZipCreationFlag : uint8_t;

// Class /Script/ZipLib.UnzipAsyncBase (Size=0x38, Align=0x8, Flags=0x000000A1, StaticClass=0x136BA388)
class UUnzipAsyncBase : public UBlueprintAsyncActionBase {
public:
    UUnzipper* Unzipper; // 0x0030(0x0008)
};

// Class /Script/ZipLib.UnzipArchiveProxy (Size=0xA0, Align=0x8, Flags=0x008000A0, StaticClass=0x1271EA00)
class UUnzipArchiveProxy : public UUnzipAsyncBase {
public:
    FMulticastInlineDelegate OnArchiveUnzipped; // 0x0038(0x0010)
    FMulticastInlineDelegate OnError; // 0x0048(0x0010)
    FMulticastInlineDelegate OnFileUnzipped; // 0x0058(0x0010)
    uint8_t Pad_00[0x38]; // 0x0068(0x0038)

    UUnzipArchiveProxy* UnzipZipArchive(FString ZipArchiveLocation, FString ResultLocation, FString Password, const bool bOverwrite); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E26F3C
};

// Class /Script/ZipLib.Unzipper (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A1C8)
class UUnzipper : public UObject {
public:
    FMulticastInlineDelegate OnFilesUnzippedDynamicEvent; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFileUnzippedDynamicEvent; // 0x0038(0x0010)
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)

    UUnzipper* CreateUnzipper(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x12E2703C
    void GetAllFileInfoList(TArray<FUnzipFileInfo>& OutFileInfoList); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E2707C
    bool IsValid(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E270BC
    void SetArchive(FString Path); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E270FC
    void SetBufferSize(const int64_t& NewBufferSize); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E2713C
    void UnzipAllAsync(FString TargetLocation, FString Password, const bool bForce); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E2717C
};

// Class /Script/ZipLib.ZipAsyncBase (Size=0x38, Align=0x8, Flags=0x000000A1, StaticClass=0x136BA2D8)
class UZipAsyncBase : public UBlueprintAsyncActionBase {
public:
    UZipper* Zipper; // 0x0030(0x0008)
};

// Class /Script/ZipLib.ZipDirectoryProxy (Size=0xA0, Align=0x8, Flags=0x008000A0, StaticClass=0x1271E850)
class UZipDirectoryProxy : public UZipAsyncBase {
public:
    FMulticastInlineDelegate OnDirectoryZipped; // 0x0038(0x0010)
    FMulticastInlineDelegate OnError; // 0x0048(0x0010)
    FMulticastInlineDelegate OnFileZipped; // 0x0058(0x0010)
    uint8_t Pad_00[0x38]; // 0x0068(0x0038)

    UZipDirectoryProxy* ZipDirectory(FString DirectoryToZip, FString ResultLocation, FString Password, const EZipCreationFlag CreationFlag, const EZipCompressLevel Compression); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E26E3C
};

// Class /Script/ZipLib.ZipFilesProxy (Size=0xA0, Align=0x8, Flags=0x008000A0, StaticClass=0x1271E928)
class UZipFilesProxy : public UZipAsyncBase {
public:
    FMulticastInlineDelegate OnDirectoryZipped; // 0x0038(0x0010)
    FMulticastInlineDelegate OnError; // 0x0048(0x0010)
    FMulticastInlineDelegate OnFileZipped; // 0x0058(0x0010)
    uint8_t Pad_00[0x38]; // 0x0068(0x0038)

    UZipFilesProxy* ZipFiles(const TArray<FFileToZip>& FilesToZip, FString ResultLocation, FString Password, const EZipCreationFlag CreationFlag, const EZipCompressLevel Compression); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E26EBC
};

// Class /Script/ZipLib.ZipLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128495EC)
class UZipLibrary : public UBlueprintFunctionLibrary {
public:

    int64_t GetUnZipCompletedResult(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E2723C
    void UnZipCompletedSetFlag(const bool bSuccess, const int64_t FilesZippedCount); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E272BC
    UUnzipper* UnzipArchiveSimple(FString ArchivePath, FString TargetLocation); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12E2727C
};

// Class /Script/ZipLib.Zipper (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A294)
class UZipper : public UObject {
public:
    FMulticastInlineDelegate OnFileZippedEventDynamic; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFilesZippedEventDynamic; // 0x0038(0x0010)
    uint8_t Pad_00[0xB0]; // 0x0048(0x00B0)

    void AddDirectory(FString Path); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2733C
    void AddFile(FString FilePath, FString ArchivePath); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E2737C
    UZipper* CreateZipper(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x12E273BC
    int32_t GetFilesCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E273FC
    bool RemoveFile(FString ArchivePath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2743C
    bool Zip(FString TargetLocation, FString Password, const EZipCompressLevel CompressLevel, const EZipCreationFlag CreationFlag); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E2747C
    void ZipAsync(FString TargetLocation, FString Password, const EZipCompressLevel CompressLevel, const EZipCreationFlag CreationFlag, const int64_t CheckSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E274BC
};

} // namespace SDK
