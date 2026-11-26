#pragma once
// Package: /Script/RuntimeHttpRequest
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/RuntimeHttpRequest.RuntimeHttpRequest (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0xA463CF8)
class URuntimeHttpRequest : public UObject {
public:
    FMulticastInlineDelegate OnHttpRequestComplete; // 0x0028(0x0010)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)

    URuntimeHttpRequest* GetRuntimeHttpRequest(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7F43C
    bool HttpRequest(FString URL); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7F47C
    void OnHttpRequestComplete__DelegateSignature(FString URL, const bool Result); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x1132508C
};

} // namespace SDK
