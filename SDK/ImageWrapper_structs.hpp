#pragma once
// Package: /Script/ImageWrapper
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/ImageWrapper.EBitmapCSType (Form=2)
enum class EBitmapCSType : uint8_t {
    BCST_BLCS_CALIBRATED_RGB = 0,
    BCST_LCS_sRGB = 1934772034,
    BCST_LCS_WINDOWS_COLOR_SPACE = 1466527264,
    BCST_PROFILE_LINKED = 1279872587,
    BCST_PROFILE_EMBEDDED = 1296188740,
};

// Enum /Script/ImageWrapper.EBitmapHeaderVersion (Form=2)
enum class EBitmapHeaderVersion : uint8_t {
    BHV_BITMAPINFOHEADER = 0,
    BHV_BITMAPV2INFOHEADER = 1,
    BHV_BITMAPV3INFOHEADER = 2,
    BHV_BITMAPV4HEADER = 3,
    BHV_BITMAPV5HEADER = 4,
};

} // namespace SDK
