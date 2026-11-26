#pragma once
// Package: /Script/DSNetwork
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/DSNetwork.DualChannelPingConfig (Size=0x14, Align=0x4)
struct FDualChannelPingConfig {
    float DurationSeconds; // 0x0000(0x0004)
    int32_t CalcMethod; // 0x0004(0x0004)
    float CalcParam; // 0x0008(0x0004)
    float LostPacketSeconds; // 0x000C(0x0004)
    uint32_t LostStatCount; // 0x0010(0x0004)
};

// ScriptStruct /Script/DSNetwork.DualChannelPingGradeConfig (Size=0x14, Align=0x4)
struct FDualChannelPingGradeConfig {
    float MaxAllowPingSeconds; // 0x0000(0x0004)
    float MaxAllowPacketDropRate; // 0x0004(0x0004)
    float ProtectGradeSeconds; // 0x0008(0x0004)
    float SwitchRequireSeconds; // 0x000C(0x0004)
    bool bDualSocketSend; // 0x0010(0x0001)
    bool bFreestyleChoose; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/DSNetwork.DualChannelSignConfig (Size=0x30, Align=0x8)
struct FDualChannelSignConfig {
    FString P; // 0x0000(0x0010)
    FString K; // 0x0010(0x0010)
    FString ValidDate; // 0x0020(0x0010)
};

// ScriptStruct /Script/DSNetwork.DualChannelTracerouteConfig (Size=0x20, Align=0x4)
struct FDualChannelTracerouteConfig {
    float TickDuration; // 0x0000(0x0004)
    int32_t MaxTaskCount; // 0x0004(0x0004)
    int32_t MinTTL; // 0x0008(0x0004)
    int32_t MaxTTL; // 0x000C(0x0004)
    int32_t HopsPerJump; // 0x0010(0x0004)
    int32_t ClientPortRange; // 0x0014(0x0004)
    int32_t TimeoutMs; // 0x0018(0x0004)
    int32_t MTUTestValue; // 0x001C(0x0004)
};

} // namespace SDK
