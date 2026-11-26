#pragma once
// Package: /Script/UploadToolsModule
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// Enum /Script/UploadToolsModule.EUploadFileType (Form=2)
enum class EUploadFileType : uint8_t {
    Log = 0,
    LogAndDump = 1,
    LogAndUObject = 2,
    MemoryStats = 3,
};

// ScriptStruct /Script/UploadToolsModule.UploadFileNtf (Size=0x70, Align=0x8)
struct FUploadFileNtf {
    FString bucket_name_app_id; // 0x0000(0x0010)
    FString region; // 0x0010(0x0010)
    FString secret_id; // 0x0020(0x0010)
    FString secret_key; // 0x0030(0x0010)
    FString upload_path; // 0x0040(0x0010)
    FString session_token; // 0x0050(0x0010)
    FVector PlayerLoc; // 0x0060(0x000C)
    int32_t size_limit; // 0x006C(0x0004)
};

// ScriptStruct /Script/UploadToolsModule.UploadFileRequestInfo (Size=0x40, Align=0x8)
struct FUploadFileRequestInfo {
    FString FilePath; // 0x0000(0x0010)
    FString FriendName; // 0x0010(0x0010)
    FString FileContent; // 0x0020(0x0010)
    FString TempBucket; // 0x0030(0x0010)
};

// ScriptStruct /Script/UploadToolsModule.UploadFinishTlogInfo (Size=0x38, Align=0x8)
struct FUploadFinishTlogInfo {
    FString upload_path; // 0x0000(0x0010)
    FString bucket_name_app_id; // 0x0010(0x0010)
    FString requestId; // 0x0020(0x0010)
    int32_t filetype; // 0x0030(0x0004)
    int32_t fail; // 0x0034(0x0004)
};

} // namespace SDK
