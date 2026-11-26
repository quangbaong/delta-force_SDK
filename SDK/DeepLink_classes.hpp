#pragma once
// Package: /Script/DeepLink
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/DeepLink.DeepLink (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x90A119C)
class UDeepLink : public UObject {
public:
    FMulticastInlineDelegate OnDeepLinkDelegate; // 0x0028(0x0010)
    TMap<FString, bool> DeepLinkMap; // 0x0038(0x0050)

    UDeepLink* GetDeepLink(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E373FC
    FString GetLastDeepLinkUrl(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3743C
    void OnDeepLinkCallback(FString UrlStr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3747C
    void OnDeepLinkDelegate__DelegateSignature(FString DeepLinkUrl); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1132534C
};

} // namespace SDK
