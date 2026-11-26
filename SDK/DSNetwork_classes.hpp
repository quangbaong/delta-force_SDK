#pragma once
// Package: /Script/DSNetwork
#include "BasicTypes.hpp"
#include "DSNetwork_structs.hpp"

namespace SDK {

class UCommandlet;
class UHandlerComponentFactory;
class UIpConnection;
class UIpNetDriver;
class UNetDriver;
class UObject;
class UPackageMap;
class UPropertyReplicationConnection;
class UPropertyReplicationPackageMapClient;
class UWorld;
struct FDualChannelPingConfig;
struct FDualChannelPingGradeConfig;
struct FDualChannelSignConfig;
struct FDualChannelTracerouteConfig;
enum class ENetworkFailure : uint8_t;

// Class /Script/DSNetwork.DSLogicBase (Size=0x4F0, Align=0x10, Flags=0x001000A0, StaticClass=0xA771548)
class UDSLogicBase : public UObject {
public:
    uint8_t Pad_00[0x4C8]; // 0x0028(0x04C8)
};

// Class /Script/DSNetwork.DualChannelChildConnection (Size=0x1DE8, Align=0x8, Flags=0x001000AC, StaticClass=0x12931F18)
class UDualChannelChildConnection : public UIpConnection {
public:
    UDualChannelIpNetConnection* ParentConnection; // 0x1DE0(0x0008)
};

// Class /Script/DSNetwork.DualChannelHandlerComponentFactory (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBFE8C)
class UDualChannelHandlerComponentFactory : public UHandlerComponentFactory {
public:
};

// Class /Script/DSNetwork.DualChannelIpNetConnection (Size=0x2120, Align=0x10, Flags=0x001000AC, StaticClass=0xA772494)
class UDualChannelIpNetConnection : public UPropertyReplicationConnection {
public:
    uint8_t Pad_00[0x40]; // 0x1DE0(0x0040)
    UDualChannelChildConnection* ChildConnection; // 0x1E20(0x0008)
    float DualSocketErrorRecoverDelay; // 0x1E28(0x0004)
    float DualSocketServerSendThreshold; // 0x1E2C(0x0004)
    TArray<FDualChannelPingGradeConfig> DualChannelPingGradeConfig; // 0x1E30(0x0010)
    FDualChannelPingConfig DualChannelPingConfig; // 0x1E40(0x0014)
    uint8_t Pad_01[0xF4]; // 0x1E54(0x00F4)
    float SwitchIpAddressThreshold; // 0x1F48(0x0004)
    float SwitchIpAddressThresholdStable; // 0x1F4C(0x0004)
    float SwitchIpAddressThresholdScaler; // 0x1F50(0x0004)
    int32_t SwitchIpAddressTickCountThreshold; // 0x1F54(0x0004)
    int32_t RecvNothingTickCountThreshold; // 0x1F58(0x0004)
    int32_t SwitchIpActorCheckMask; // 0x1F5C(0x0004)
    int32_t SwitchIpLostPackageCountThreshold; // 0x1F60(0x0004)
    float SwitchIpLostPackageRateThreshold; // 0x1F64(0x0004)
    uint8_t Pad_02[0x1B8]; // 0x1F68(0x01B8)

    void OnHandleNetworkFailure(UWorld* World, UNetDriver* NetDriver, TEnumAsByte<ENetworkFailure> FailureType, FString ErrorString); // Flags=0x00040401, ParamsSize=0x28, Z_Construct=0x12E8E1FC
};

// Class /Script/DSNetwork.DualChannelIpNetDriver (Size=0x968, Align=0x8, Flags=0x001000AC, StaticClass=0xA772FCC)
class UDualChannelIpNetDriver : public UIpNetDriver {
public:
    uint8_t Pad_00[0x18]; // 0x0810(0x0018)
    int32_t MaxRetryBindPortTimes; // 0x0828(0x0004)
    float RetrySleepTimeSecondsWhenBindFailed; // 0x082C(0x0004)
    bool ExitProcessIfBindFailed; // 0x0830(0x0001)
    bool EnableTracerouteTool; // 0x0831(0x0001)
    uint8_t Pad_01[0x2]; // 0x0832(0x0002)
    FDualChannelTracerouteConfig TracerouteConfig; // 0x0834(0x0020)
    uint8_t Pad_02[0x4]; // 0x0854(0x0004)
    TArray<FDualChannelSignConfig> Signs; // 0x0858(0x0010)
    uint8_t Pad_03[0x100]; // 0x0868(0x0100)
};

// Class /Script/DSNetwork.DualChannelPackageMapClient (Size=0x470, Align=0x8, Flags=0x001000A8, StaticClass=0x136BD0E8)
class UDualChannelPackageMapClient : public UPropertyReplicationPackageMapClient {
public:
};

// Class /Script/DSNetwork.NetworkTestCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C458B8)
class UNetworkTestCommandlet : public UCommandlet {
public:
};

// Class /Script/DSNetwork.ParseNetProtocolCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C45A20)
class UParseNetProtocolCommandlet : public UCommandlet {
public:
};

// Class /Script/DSNetwork.ParseNetProtocolForNStateCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C45AD4)
class UParseNetProtocolForNStateCommandlet : public UCommandlet {
public:
};

// Class /Script/DSNetwork.ParseProtocolForReplayClientSDK (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6246C)
class UParseProtocolForReplayClientSDK : public UObject {
public:
};

// Class /Script/DSNetwork.ProtocolJsonExporter (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6231C)
class UProtocolJsonExporter : public UObject {
public:
    uint8_t Pad_00[0x40]; // 0x0028(0x0040)
};

// Class /Script/DSNetwork.ProtocolJsonExporter_ForNState (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12A623C4)
class UProtocolJsonExporter_ForNState : public UObject {
public:
    uint8_t Pad_00[0x38]; // 0x0028(0x0038)
};

// Class /Script/DSNetwork.ProtocolPackageMap (Size=0xE0, Align=0x8, Flags=0x000000A8, StaticClass=0x12C4596C)
class UProtocolPackageMap : public UPackageMap {
public:
};

} // namespace SDK
