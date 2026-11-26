#pragma once
// Package: /Script/PixUILog
#include "BasicTypes.hpp"
#include "PixUILog_structs.hpp"

namespace SDK {

class UObject;
enum class EPxLogGroups : uint8_t;
enum class EPxLogLevels : uint8_t;

// Class /Script/PixUILog.PxLogMgr (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x11BDDA24)
class UPxLogMgr : public UObject {
public:
    FMulticastInlineDelegate LogDelegate; // 0x0028(0x0010)

    void DispatchLog(const EPxLogGroups eLogGroup, const EPxLogLevels eLogLevel, FString strLogContent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E79AFC
    UPxLogMgr* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E79B3C
    void PxLogEnable(const bool beEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E79B7C
    void PxLogToggleForceLocalOutPut(const bool beOpen); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E79BBC
    void PxLogToggleSwitchGroup(const EPxLogGroups eLogGroup, const bool beOpen); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E79BFC
    void PxLogToggleSwitchLevel(const EPxLogLevels eLogLevel, const bool beOpen); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E79C3C
};

} // namespace SDK
