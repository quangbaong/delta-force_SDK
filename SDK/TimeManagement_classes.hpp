#pragma once
// Package: /Script/TimeManagement
#include "BasicTypes.hpp"
#include "TimeManagement_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UEngineCustomTimeStep;
class UObject;
struct FFrameNumber;
struct FFrameRate;
struct FFrameTime;
struct FQualifiedFrameTime;
struct FTimecode;

// Class /Script/TimeManagement.FixedFrameRateCustomTimeStep (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x12C7AA18)
class UFixedFrameRateCustomTimeStep : public UEngineCustomTimeStep {
public:
    FFrameRate FixedFrameRate; // 0x0028(0x0008)
};

// Class /Script/TimeManagement.TimeManagementBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0D58)
class UTimeManagementBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    FFrameNumber Add_FrameNumberFrameNumber(FFrameNumber A, FFrameNumber B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220A3C
    FFrameNumber Add_FrameNumberInteger(FFrameNumber A, int32_t B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220A7C
    int32_t Conv_FrameNumberToInteger(const FFrameNumber& InFrameNumber); // Flags=0x14C22401, ParamsSize=0x8, Z_Construct=0x13220ABC
    float Conv_FrameRateToSeconds(const FFrameRate& InFrameRate); // Flags=0x14422401, ParamsSize=0xC, Z_Construct=0x13220AFC
    float Conv_QualifiedFrameTimeToSeconds(const FQualifiedFrameTime& InFrameTime); // Flags=0x14422401, ParamsSize=0x14, Z_Construct=0x13220B3C
    FString Conv_TimecodeToString(const FTimecode& InTimecode, bool bForceSignDisplay); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x13220B7C
    FFrameNumber Divide_FrameNumberInteger(FFrameNumber A, int32_t B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220BBC
    FTimecode GetTimecode(); // Flags=0x14022401, ParamsSize=0x14, Z_Construct=0x13220BFC
    FFrameRate GetTimecodeFrameRate(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x13220C3C
    bool IsValid_Framerate(const FFrameRate& InFrameRate); // Flags=0x14422401, ParamsSize=0xC, Z_Construct=0x13220C7C
    bool IsValid_MultipleOf(const FFrameRate& InFrameRate, const FFrameRate& OtherFramerate); // Flags=0x14422401, ParamsSize=0x14, Z_Construct=0x13220CBC
    FFrameNumber Multiply_FrameNumberInteger(FFrameNumber A, int32_t B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220CFC
    FFrameTime Multiply_SecondsFrameRate(float TimeInSeconds, const FFrameRate& FrameRate); // Flags=0x14422401, ParamsSize=0x14, Z_Construct=0x13220D3C
    FFrameTime SnapFrameTimeToRate(const FFrameTime& SourceTime, const FFrameRate& SourceRate, const FFrameRate& SnapToRate); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x13220D7C
    FFrameNumber Subtract_FrameNumberFrameNumber(FFrameNumber A, FFrameNumber B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220DBC
    FFrameNumber Subtract_FrameNumberInteger(FFrameNumber A, int32_t B); // Flags=0x14822401, ParamsSize=0xC, Z_Construct=0x13220DFC
    FFrameTime TransformTime(const FFrameTime& SourceTime, const FFrameRate& SourceRate, const FFrameRate& DestinationRate); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x13220E3C
};

// Class /Script/TimeManagement.TimeSynchronizationSource (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x12B9DE10)
class UTimeSynchronizationSource : public UObject {
public:
    bool bUseForSynchronization; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    int32_t FrameOffset; // 0x002C(0x0004)
};

} // namespace SDK
