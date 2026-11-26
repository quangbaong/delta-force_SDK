#pragma once
// Package: /Script/AndroidDeviceProfileSelector
#include "BasicTypes.hpp"
#include "AndroidDeviceProfileSelector_structs.hpp"

namespace SDK {

class UObject;
struct FJavaSurfaceViewDevice;
struct FProfileMatch;

// Class /Script/AndroidDeviceProfileSelector.AndroidDeviceProfileMatchingRules (Size=0x38, Align=0x8, Flags=0x000000A4, StaticClass=0x12C2A2E8)
class UAndroidDeviceProfileMatchingRules : public UObject {
public:
    TArray<FProfileMatch> MatchProfile; // 0x0028(0x0010)
};

// Class /Script/AndroidDeviceProfileSelector.AndroidJavaSurfaceViewDevices (Size=0x38, Align=0x8, Flags=0x000000A4, StaticClass=0x11EE7890)
class UAndroidJavaSurfaceViewDevices : public UObject {
public:
    TArray<FJavaSurfaceViewDevice> SurfaceViewDevices; // 0x0028(0x0010)
};

} // namespace SDK
