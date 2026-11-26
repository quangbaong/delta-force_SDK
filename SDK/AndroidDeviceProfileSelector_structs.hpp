#pragma once
// Package: /Script/AndroidDeviceProfileSelector
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AndroidDeviceProfileSelector.ECompareType (Form=0)
enum class ECompareType : uint8_t {
    CMP_Equal = 0,
    CMP_Less = 1,
    CMP_LessEqual = 2,
    CMP_Greater = 3,
    CMP_GreaterEqual = 4,
    CMP_NotEqual = 5,
    CMP_Regex = 6,
    CMP_EqualIgnore = 7,
    CMP_LessIgnore = 8,
    CMP_LessEqualIgnore = 9,
    CMP_GreaterIgnore = 10,
    CMP_GreaterEqualIgnore = 11,
    CMP_NotEqualIgnore = 12,
    CMP_Hash = 13,
    CMP_MAX = 14,
};

// Enum /Script/AndroidDeviceProfileSelector.ESourceType (Form=0)
enum class ESourceType : uint8_t {
    SRC_PreviousRegexMatch = 0,
    SRC_GpuFamily = 1,
    SRC_GlVersion = 2,
    SRC_AndroidVersion = 3,
    SRC_DeviceMake = 4,
    SRC_DeviceModel = 5,
    SRC_DeviceBuildNumber = 6,
    SRC_VulkanVersion = 7,
    SRC_UsingHoudini = 8,
    SRC_VulkanAvailable = 9,
    SRC_CommandLine = 10,
    SRC_Hardware = 11,
    SRC_Chipset = 12,
    SRC_MAX = 13,
};

// ScriptStruct /Script/AndroidDeviceProfileSelector.JavaSurfaceViewDevice (Size=0x20, Align=0x8)
struct FJavaSurfaceViewDevice {
    FString Manufacturer; // 0x0000(0x0010)
    FString Model; // 0x0010(0x0010)
};

// ScriptStruct /Script/AndroidDeviceProfileSelector.ProfileMatchItem (Size=0x18, Align=0x8)
struct FProfileMatchItem {
    TEnumAsByte<ESourceType> SourceType; // 0x0000(0x0001)
    TEnumAsByte<ECompareType> CompareType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString MatchString; // 0x0008(0x0010)
};

// ScriptStruct /Script/AndroidDeviceProfileSelector.ProfileMatch (Size=0x20, Align=0x8)
struct FProfileMatch {
    FString Profile; // 0x0000(0x0010)
    TArray<FProfileMatchItem> Match; // 0x0010(0x0010)
};

} // namespace SDK
