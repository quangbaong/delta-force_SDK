#pragma once
// Package: /Script/PixUIRHI
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/PixUIRHI.PxRHIImage (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x126FCDE8)
class UPxRHIImage : public UObject {
public:

    UObject* GetHandleObject(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E798FC
};

// Class /Script/PixUIRHI.PxRHIMgr (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280B020)
class UPxRHIMgr : public UObject {
public:

    UPxRHIMgr* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7993C
    UPxRHIImage* RHIImageCreate(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7997C
    bool RHIImageDestroy(UPxRHIMgr* pPxRHIImage); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E799BC
    UPxRHIMgr* RHIImageFindByObject(UObject* pCoreObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E799FC
    bool RHIImageUpdate(UPxRHIMgr* pPxRHIImage); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E79A3C
};

// Class /Script/PixUIRHI.PxRHIRender (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61A40)
class UPxRHIRender : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
};

} // namespace SDK
