#pragma once
// Package: /Script/DFMDeviceSettings
#include "BasicTypes.hpp"

namespace SDK {

class UDataAsset;
class UObject;

// Class /Script/DFMDeviceSettings.DFMDeviceFrameDataAsset (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x11EEF3E8)
class UDFMDeviceFrameDataAsset : public UDataAsset {
public:
    TArray<FString> BlackListFor90fps; // 0x0030(0x0010)
    TArray<FString> BlackListFor120fps; // 0x0040(0x0010)
    TArray<FString> BlackListFor144fps; // 0x0050(0x0010)
    TArray<FString> BlackListFor165fps; // 0x0060(0x0010)
    TArray<FString> BlackListFor185fps; // 0x0070(0x0010)
    TArray<FString> WhiteListFor90fps; // 0x0080(0x0010)
    TArray<FString> WhiteListFor120fps; // 0x0090(0x0010)
    TArray<FString> WhiteListFor144fps; // 0x00A0(0x0010)
    TArray<FString> WhiteListFor165fps; // 0x00B0(0x0010)
    TArray<FString> WhiteListFor185fps; // 0x00C0(0x0010)
};

// Class /Script/DFMDeviceSettings.DFMDeviceFrameSettings (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x11EEF4FC)
class UDFMDeviceFrameSettings : public UObject {
public:
    UDFMDeviceFrameDataAsset* DataAsset; // 0x0028(0x0008)
};

} // namespace SDK
