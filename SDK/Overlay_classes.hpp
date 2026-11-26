#pragma once
// Package: /Script/Overlay
#include "BasicTypes.hpp"
#include "Overlay_structs.hpp"

namespace SDK {

class UObject;
struct FOverlayItem;

// Class /Script/Overlay.Overlays (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x13690E64)
class UOverlays : public UObject {
public:
};

// Class /Script/Overlay.BasicOverlays (Size=0x38, Align=0x8, Flags=0x009000A0, StaticClass=0x12C81390)
class UBasicOverlays : public UOverlays {
public:
    TArray<FOverlayItem> Overlays; // 0x0028(0x0010)
};

// Class /Script/Overlay.LocalizedOverlays (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12C2708C)
class ULocalizedOverlays : public UOverlays {
public:
    UBasicOverlays* DefaultOverlays; // 0x0028(0x0008)
    TMap<FString, UBasicOverlays*> LocaleToOverlaysMap; // 0x0030(0x0050)
};

} // namespace SDK
