#pragma once
// Package: /Script/DSPlaybackTool
#include "BasicTypes.hpp"
#include "DSPlaybackTool_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;
struct FColor;
struct FTransform;
struct FVector;
enum class EPlaybackDataType : uint8_t;

// Class /Script/DSPlaybackTool.DSPlaybackManager (Size=0x178, Align=0x8, Flags=0x001000A4, StaticClass=0x127535D8)
class UDSPlaybackManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    int32_t MaxUpdateNumPerFrame; // 0x0038(0x0004)
    int32_t MaxMemoryBufferSize; // 0x003C(0x0004)
    bool bDSEnablePlayback; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    uint32_t DefaultTotalSendNum; // 0x0044(0x0004)
    uint32_t DefaultWaitSendNum; // 0x0048(0x0004)
    uint8_t Pad_02[0x12C]; // 0x004C(0x012C)

    void AddBoxFill(EPlaybackDataType type, FTransform transform, FColor color, float during); // Flags=0x04820401, ParamsSize=0x50, Z_Construct=0x12E2DAFC
    void AddBoxLine(EPlaybackDataType type, FTransform transform, float width, FColor color, float during); // Flags=0x04820401, ParamsSize=0x50, Z_Construct=0x12E2DB3C
    void AddClickPoint(EPlaybackDataType type, FVector loc, float size, FColor color, FString debugInfo, float during); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x12E2DB7C
    void AddLine(EPlaybackDataType type, FVector startLoc, FVector endLoc, float width, FColor color, float during); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12E2DBBC
    void AddPath(EPlaybackDataType type, const TArray<FVector>& pathPoint, float width, FColor color, float during); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12E2DBFC
    void AddPoints(EPlaybackDataType type, const TArray<FVector>& loc, float size, FColor color, float during); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12E2DC3C
    UDSPlaybackManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2DC7C
};

} // namespace SDK
