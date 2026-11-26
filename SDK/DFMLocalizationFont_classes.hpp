#pragma once
// Package: /Script/DFMLocalizationFont
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;

// Class /Script/DFMLocalizationFont.DFMLocalizationFontManager (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1271F4F8)
class UDFMLocalizationFontManager : public UGameInstanceSubsystem {
public:

    bool CharacterIsExistInFont(const FName& InStyleName, FString CheckChar); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E3A0FC
    UDFMLocalizationFontManager* Get(UObject* GameInst); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3A13C
};

} // namespace SDK
