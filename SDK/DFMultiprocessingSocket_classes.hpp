#pragma once
// Package: /Script/DFMultiprocessingSocket
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/DFMultiprocessingSocket.DFSocketClient (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A4F8)
class UDFSocketClient : public UObject {
public:
    FMulticastInlineDelegate SendSocketDataDelegate; // 0x0028(0x0010)
    FMulticastInlineDelegate ReceiveSocketDataDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)
    TArray<USocketRSThread*> RecThreads; // 0x0058(0x0010)

    bool ConnectServer(FString ServerIP, int32_t ServerPort); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3183C
    bool CreateClientAndConnect(FString ServerIP, int32_t ServerPort, int32_t ReceiveBufferSize, int32_t SendBufferSize); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3187C
    void Disconnect(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E318BC
    bool IsConnected(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E318FC
    void OnServerDisconnect(USocketRSThread* pThread); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E3193C
    void ReconnectServer(FString ServerIP, int32_t ServerPort); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3197C
    void SendToServer(FString Message); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E319BC
};

// Class /Script/DFMultiprocessingSocket.DFSocketClientV2 (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A5C4)
class UDFSocketClientV2 : public UObject {
public:
    FMulticastInlineDelegate SendSocketDataDelegate; // 0x0028(0x0010)
    FMulticastInlineDelegate ReceiveSocketDataDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)
    TArray<USocketRSThreadV2*> RecThreads; // 0x0060(0x0010)

    bool ConnectServer(FString ServerIP, int32_t ServerPort); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E319FC
    bool CreateClientAndConnect(FString ServerIP, int32_t ServerPort, int32_t ReceiveBufferSize, int32_t SendBufferSize); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E31A3C
    void Disconnect(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E31A7C
    bool IsConnected(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E31ABC
    void OnServerDisconnect(USocketRSThreadV2* pThread); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E31AFC
    void ReconnectServer(FString ServerIP, int32_t ServerPort); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E31B3C
    void SendToServer(FString Message); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E31B7C
};

// Class /Script/DFMultiprocessingSocket.DFSocketServer (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x126FC5C8)
class UDFSocketServer : public UObject {
public:
    FMulticastInlineDelegate SocketCreateDelegate; // 0x0028(0x0010)
    FMulticastInlineDelegate ConnectReceiveDelegate; // 0x0038(0x0010)
    FMulticastInlineDelegate ReceiveSocketDataDelegate; // 0x0048(0x0010)
    FMulticastInlineDelegate SendSocketDataDelegate; // 0x0058(0x0010)
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
    TArray<USocketRSThread*> RecThreads; // 0x0070(0x0010)
    uint8_t Pad_01[0x10]; // 0x0080(0x0010)

    void CloseServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E31BBC
    bool CreateServer(FString ServerIP, int32_t ServerPort, int32_t ReceiveBufferSize, int32_t SendBufferSize); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E31BFC
    void OnDisConnected(USocketRSThread* pThread); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E31C3C
    void SendToClient(FString Message); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E31C7C
};

// Class /Script/DFMultiprocessingSocket.DFSocketServerV2 (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x126FC698)
class UDFSocketServerV2 : public UObject {
public:
    FMulticastInlineDelegate SocketCreateDelegate; // 0x0028(0x0010)
    FMulticastInlineDelegate ConnectReceiveDelegate; // 0x0038(0x0010)
    FMulticastInlineDelegate ReceiveSocketDataDelegate; // 0x0048(0x0010)
    FMulticastInlineDelegate SendSocketDataDelegate; // 0x0058(0x0010)
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
    TArray<USocketRSThreadV2*> RecThreads; // 0x0070(0x0010)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)

    void CloseServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E31CBC
    bool CreateServer(FString ServerIP, int32_t ServerPort, int32_t ReceiveBufferSize, int32_t SendBufferSize); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E31CFC
    void OnDisConnected(USocketRSThreadV2* pThread); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E31D3C
    void SendToClient(FString Message); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E31D7C
};

// Class /Script/DFMultiprocessingSocket.SocketRSThread (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9789C)
class USocketRSThread : public UObject {
public:
    uint8_t Pad_00[0x78]; // 0x0028(0x0078)
};

// Class /Script/DFMultiprocessingSocket.SocketRSThreadV2 (Size=0xE0, Align=0x10, Flags=0x001000A6, StaticClass=0x12BB7D78)
class USocketRSThreadV2 : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    bool bEncrypt; // 0x0030(0x0001)
    uint8_t Pad_01[0xAF]; // 0x0031(0x00AF)
};

} // namespace SDK
