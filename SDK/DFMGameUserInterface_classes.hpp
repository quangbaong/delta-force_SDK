#pragma once
// Package: /Script/DFMGameUserInterface
#include "BasicTypes.hpp"

namespace SDK {

class UDFCommonTabNavigatorBase;
class UDFCommonTabWidget;
class UHDKeyIconBoxWidget;
class UNamedSlot;

// Class /Script/DFMGameUserInterface.DFCommonTabNavigator (Size=0x3B0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12895178)
class UDFCommonTabNavigator : public UDFCommonTabNavigatorBase {
public:
    FName PrevAction; // 0x0368(0x0008)
    FName NextAction; // 0x0370(0x0008)
    int32_t ActionPriority; // 0x0378(0x0004)
    bool bLoop; // 0x037C(0x0001)
    bool bAutoBindActions; // 0x037D(0x0001)
    uint8_t Pad_00[0x2]; // 0x037E(0x0002)
    float KeyIconHeight; // 0x0380(0x0004)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
    UHDKeyIconBoxWidget* PrevKeyIcon; // 0x0388(0x0008)
    UHDKeyIconBoxWidget* NextKeyIcon; // 0x0390(0x0008)
    UNamedSlot* ChildSlot; // 0x0398(0x0008)
    uint8_t Pad_02[0x8]; // 0x03A0(0x0008)
    UDFCommonTabWidget* TabWidget; // 0x03A8(0x0008)

    void InitKeyIcons(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130DE03C
};

} // namespace SDK
