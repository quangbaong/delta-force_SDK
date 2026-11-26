#pragma once
// Package: /Script/DFScrollCore
#include "BasicTypes.hpp"
#include "DFScrollCore_structs.hpp"

namespace SDK {

class UPanelSlot;
struct FMargin;
enum class EHorizontalAlignment : uint8_t;
enum class EVerticalAlignment : uint8_t;

// Class /Script/DFScrollCore.DFScrollBoxCoreSlot (Size=0x58, Align=0x8, Flags=0x00B000A0, StaticClass=0x1271F708)
class UDFScrollBoxCoreSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0xE]; // 0x004A(0x000E)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3BD7C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3BDBC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3BDFC
};

} // namespace SDK
