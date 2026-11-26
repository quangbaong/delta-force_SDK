#pragma once
// Package: /Script/UploadToolsModule
#include "BasicTypes.hpp"
#include "UploadToolsModule_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
struct FUploadFileNtf;
struct FUploadFileRequestInfo;
enum class EUploadFileType : uint8_t;

// Class /Script/UploadToolsModule.COSConfig (Size=0x78, Align=0x8, Flags=0x000000A0, StaticClass=0x129656F4)
class UCOSConfig : public UObject {
public:
    FString APPID; // 0x0028(0x0010)
    FString Secret_id; // 0x0038(0x0010)
    FString Secret_key; // 0x0048(0x0010)
    FString BucketName; // 0x0058(0x0010)
    FString HostName; // 0x0068(0x0010)
};

// Class /Script/UploadToolsModule.COSConfigGlobal (Size=0x78, Align=0x8, Flags=0x000000A0, StaticClass=0x12A60594)
class UCOSConfigGlobal : public UObject {
public:
    FString APPID; // 0x0028(0x0010)
    FString Secret_id; // 0x0038(0x0010)
    FString Secret_key; // 0x0048(0x0010)
    FString BucketName; // 0x0058(0x0010)
    FString HostName; // 0x0068(0x0010)
};

// Class /Script/UploadToolsModule.UploadToolsModuleBPTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848DA4)
class UUploadToolsModuleBPTools : public UBlueprintFunctionLibrary {
public:

    void SetMemoryStatsFlag(bool flag, int32_t Num); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E2143C
    void UploadFile(FUploadFileRequestInfo InFileInfo); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E2147C
    void UploadLog(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E214BC
    void UploadZippedFile(const FUploadFileNtf& UploadNtf, const EUploadFileType& type); // Flags=0x04422401, ParamsSize=0x78, Z_Construct=0x12E214FC
};

// Class /Script/UploadToolsModule.UploadToolsModuleDelegates (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x11BDFF38)
class UUploadToolsModuleDelegates : public UObject {
public:
    FMulticastInlineDelegate OnUploadFinish; // 0x0028(0x0010)

    UUploadToolsModuleDelegates* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E215BC
};

} // namespace SDK
