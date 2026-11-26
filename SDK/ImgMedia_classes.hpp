#pragma once
// Package: /Script/ImgMedia
#include "BasicTypes.hpp"

namespace SDK {

class UBaseMediaSource;
struct FDirectoryPath;
struct FFrameRate;

// Class /Script/ImgMedia.ImgMediaSource (Size=0xB0, Align=0x8, Flags=0x001010A0, StaticClass=0x1284F104)
class UImgMediaSource : public UBaseMediaSource {
public:
    FFrameRate FrameRateOverride; // 0x0088(0x0008)
    FString ProxyOverride; // 0x0090(0x0010)
    FDirectoryPath SequencePath; // 0x00A0(0x0010)

    void GetProxies(TArray<FString>& OutProxies); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E899BC
    FString GetSequencePath(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E899FC
    void SetSequencePath(FString Path); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E89A3C
};

} // namespace SDK
