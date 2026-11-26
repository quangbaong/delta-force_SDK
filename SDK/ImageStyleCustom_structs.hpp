#pragma once
// Package: /Script/ImageStyleCustom
#include "BasicTypes.hpp"

namespace SDK {

struct FLinearColor;
struct FTableRowBase;

// ScriptStruct /Script/ImageStyleCustom.ImageStyle (Size=0x28, Align=0x8)
struct FImageStyle : public FTableRowBase {
    FLinearColor ColorAndOpacity; // 0x0008(0x0010)
    FName RowDescription; // 0x0018(0x0008)
    FName ColorKey; // 0x0020(0x0008)
};

} // namespace SDK
