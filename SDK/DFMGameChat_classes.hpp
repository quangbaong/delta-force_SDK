#pragma once
// Package: /Script/DFMGameChat
#include "BasicTypes.hpp"
#include "DFMGameChat_structs.hpp"

namespace SDK {

class AController;
class UGameInstanceSubsystem;
class UWorld;
enum class EChatType : uint8_t;

// Class /Script/DFMGameChat.DFMGameChat (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12862A0C)
class UDFMGameChat : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate FdfmGameChatOnMarkedItemNameChanged; // 0x0030(0x0010)
    FMulticastInlineDelegate OnChatSendText; // 0x0040(0x0010)
    FMulticastInlineDelegate OnChatSendPreset; // 0x0050(0x0010)

    void ClientOnAISendChat(uint64_t AIUin, FString AINick, FString Content); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x12F7C57C
    void ClientOnAISendChatPreset(uint64_t AIUin, FString AINick, FName PresetId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F7C5BC
    UDFMGameChat* Get(UWorld* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7C5FC
    void MarkCoord(UWorld* world); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7C63C
    void MarkItem(UWorld* world); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7C67C
    void OnMarkItem(FString ItemName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F7C6BC
    void SendChat(FString Nick, FString Content, EChatType ChatType); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12F7C6FC
    void SendChatPreset(FString Nick, FName PresetId, TArray<FString> ExtraParams, EChatType ChatType, bool bSendInMP); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F7C73C
    void ServerAISendChat(AController* Controller, FString Content); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x12F7C77C
    void ServerAISendChatPreset(AController* Controller, FName PresetId); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12F7C7BC
};

} // namespace SDK
