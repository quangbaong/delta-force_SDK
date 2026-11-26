#pragma once
// Package: /Script/StoreReview
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/StoreReview.IStoreReview (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xA4DE880)
class UIStoreReview : public UObject {
public:

    void EndApiService(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E7F93C
    UIStoreReview* GetStoreReview(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7F97C
    void InitApiService(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E7F9BC
    void ShowStoreReview(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E7F9FC
};

// Class /Script/StoreReview.GoogleStoreReview (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x11BDF86C)
class UGoogleStoreReview : public UIStoreReview {
public:
};

// Class /Script/StoreReview.IOSStoreReview (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBEF6C)
class UIOSStoreReview : public UIStoreReview {
public:
};

} // namespace SDK
