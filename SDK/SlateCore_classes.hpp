#pragma once
// Package: /Script/SlateCore
#include "BasicTypes.hpp"
#include "SlateCore_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
struct FReply;

// Class /Script/SlateCore.FontBulkData (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x12A66F90)
class UFontBulkData : public UObject {
public:
    uint8_t Pad_00[0xC0]; // 0x0028(0x00C0)
};

// Class /Script/SlateCore.FontFaceInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x10D92178)
class UFontFaceInterface : public UInterface {
public:
};

// Class /Script/SlateCore.FontProviderInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293B660)
class UFontProviderInterface : public UInterface {
public:
};

// Class /Script/SlateCore.ReplyHelper (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12814128)
class UReplyHelper : public UObject {
public:

    FReply Handled(); // Flags=0x00022401, ParamsSize=0xD0, Z_Construct=0x132191FC
    FReply Unhandled(); // Flags=0x00022401, ParamsSize=0xD0, Z_Construct=0x1321923C
};

// Class /Script/SlateCore.SlateTypes (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A67038)
class USlateTypes : public UObject {
public:
};

// Class /Script/SlateCore.SlateWidgetStyleAsset (Size=0x30, Align=0x8, Flags=0x009000A0, StaticClass=0x12B9D4A8)
class USlateWidgetStyleAsset : public UObject {
public:
    USlateWidgetStyleContainerBase* CustomStyle; // 0x0028(0x0008)
};

// Class /Script/SlateCore.SlateWidgetStyleContainerBase (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x136775E8)
// Interfaces: SlateWidgetStyleContainerInterface(+0x28)
class USlateWidgetStyleContainerBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/SlateCore.SlateWidgetStyleContainerInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293B71C)
class USlateWidgetStyleContainerInterface : public UInterface {
public:
};

} // namespace SDK
