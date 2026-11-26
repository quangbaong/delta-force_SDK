#pragma once
// Package: /Script/LensFlareProxy
#include "BasicTypes.hpp"

namespace SDK {

class AFXProxyActor;
class APlayerController;
enum class ECollisionChannel : uint8_t;

// Class /Script/LensFlareProxy.LensFlareFXProxyActor (Size=0x520, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43158)
class ALensFlareFXProxyActor : public AFXProxyActor {
public:
    uint8_t Pad_00[0x8]; // 0x04B8(0x0008)
    float VisibilityChangeRate; // 0x04C0(0x0004)
    float VisibilityConeAngle; // 0x04C4(0x0004)
    float VisibilityDistance; // 0x04C8(0x0004)
    float VisibilityFadeRange; // 0x04CC(0x0004)
    float VisibilityIgnoreRadius; // 0x04D0(0x0004)
    float SunDistance; // 0x04D4(0x0004)
    bool bIsSunMode; // 0x04D8(0x0001)
    uint8_t Pad_01[0x2F]; // 0x04D9(0x002F)
    APlayerController* PlayerController; // 0x0508(0x0008)
    float FullDetailDistance; // 0x0510(0x0004)
    float ReducedTickDistance; // 0x0514(0x0004)
    bool IgnoreRecentlyRendered; // 0x0518(0x0001)
    TEnumAsByte<ECollisionChannel> LensFlareTraceChannel; // 0x0519(0x0001)
    uint8_t Pad_02[0x6]; // 0x051A(0x0006)
};

} // namespace SDK
