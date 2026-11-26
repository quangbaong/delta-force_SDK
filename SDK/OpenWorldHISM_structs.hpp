#pragma once
// Package: /Script/OpenWorldHISM
#include "BasicTypes.hpp"

namespace SDK {

struct FLinearColor;
struct FMatrix;

// ScriptStruct /Script/OpenWorldHISM.BillboardMIParamRuntime (Size=0x58, Align=0x4)
struct FBillboardMIParamRuntime {
    float RandomTintGain; // 0x0000(0x0004)
    FLinearColor RandomTint; // 0x0004(0x0010)
    FLinearColor TranslucencyTintColor; // 0x0014(0x0010)
    float TranslucencyTintIntensity; // 0x0024(0x0004)
    float LeafTranslucency; // 0x0028(0x0004)
    float FakeShadow; // 0x002C(0x0004)
    float SkylightTranslucencyIntensity; // 0x0030(0x0004)
    float OutlightAOContrast; // 0x0034(0x0004)
    float OutlightIntensity; // 0x0038(0x0004)
    float OutlightOffset; // 0x003C(0x0004)
    float FixedTint; // 0x0040(0x0004)
    float Dir0UOffset; // 0x0044(0x0004)
    float Dir1UOffset; // 0x0048(0x0004)
    float TwoSidesRatio; // 0x004C(0x0004)
    float Dir0UCenter; // 0x0050(0x0004)
    float Dir1UCenter; // 0x0054(0x0004)
};

// ScriptStruct /Script/OpenWorldHISM.BillboardTransformParamRuntime (Size=0x20, Align=0x4)
struct FBillboardTransformParamRuntime {
    FLinearColor UVTransform; // 0x0000(0x0010)
    FLinearColor MeshTransform; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldHISM.CustomInstanceData (Size=0x40, Align=0x10)
struct FCustomInstanceData {
    FMatrix Transform; // 0x0000(0x0040)
};

// ScriptStruct /Script/OpenWorldHISM.SceneFoliageTypeNames (Size=0x10, Align=0x8)
struct FSceneFoliageTypeNames {
    TArray<FName> FoliageNames; // 0x0000(0x0010)
};

} // namespace SDK
