#pragma once
// Package: /Script/ACLPlugin
#include "BasicTypes.hpp"
#include "ACLPlugin_structs.hpp"

namespace SDK {

class UAnimBoneCompressionCodec;
class UAnimCurveCompressionCodec;
class UObject;
struct FLatentActionInfo;
enum class ACLVisualFidelity : uint8_t;
enum class ACLVisualFidelityChangeResult : uint8_t;

// Class /Script/ACLPlugin.AnimBoneCompressionCodec_ACLBase (Size=0x38, Align=0x8, Flags=0x000810A1, StaticClass=0x136BABC8)
class UAnimBoneCompressionCodec_ACLBase : public UAnimBoneCompressionCodec {
public:
};

// Class /Script/ACLPlugin.AnimBoneCompressionCodec_ACL (Size=0x40, Align=0x8, Flags=0x008810A0, StaticClass=0x12BB83D4)
class UAnimBoneCompressionCodec_ACL : public UAnimBoneCompressionCodec_ACLBase {
public:
    UAnimBoneCompressionCodec* SafetyFallbackCodec; // 0x0038(0x0008)
};

// Class /Script/ACLPlugin.AnimBoneCompressionCodec_ACLCustom (Size=0x38, Align=0x8, Flags=0x000810A0, StaticClass=0x12BB8484)
class UAnimBoneCompressionCodec_ACLCustom : public UAnimBoneCompressionCodec_ACLBase {
public:
};

// Class /Script/ACLPlugin.AnimBoneCompressionCodec_ACLDatabase (Size=0x40, Align=0x8, Flags=0x000810A0, StaticClass=0x12BB8534)
class UAnimBoneCompressionCodec_ACLDatabase : public UAnimBoneCompressionCodec_ACLBase {
public:
    UAnimationCompressionLibraryDatabase* DatabaseAsset; // 0x0038(0x0008)
};

// Class /Script/ACLPlugin.AnimBoneCompressionCodec_ACLSafe (Size=0x38, Align=0x8, Flags=0x000810A0, StaticClass=0x12BB85E4)
class UAnimBoneCompressionCodec_ACLSafe : public UAnimBoneCompressionCodec_ACLBase {
public:
};

// Class /Script/ACLPlugin.AnimCurveCompressionCodec_ACL (Size=0x28, Align=0x8, Flags=0x000810A0, StaticClass=0x12BB8694)
class UAnimCurveCompressionCodec_ACL : public UAnimCurveCompressionCodec {
public:
};

// Class /Script/ACLPlugin.AnimationCompressionLibraryDatabase (Size=0x1D0, Align=0x8, Flags=0x000800A0, StaticClass=0x1280A690)
class UAnimationCompressionLibraryDatabase : public UObject {
public:
    TArray<uint8_t> CookedCompressedBytes; // 0x0028(0x0010)
    TArray<uint64_t> CookedAnimSequenceMappings; // 0x0038(0x0010)
    uint8_t Pad_00[0x180]; // 0x0048(0x0180)
    uint32_t MaxStreamRequestSizeKB; // 0x01C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x01CC(0x0004)

    ACLVisualFidelity GetVisualFidelity(UAnimationCompressionLibraryDatabase* DatabaseAsset); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3443C
    void SetVisualFidelity(UObject* WorldContextObject, FLatentActionInfo LatentInfo, UAnimationCompressionLibraryDatabase* DatabaseAsset, ACLVisualFidelityChangeResult& Result, ACLVisualFidelity VisualFidelity); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E3447C
};

} // namespace SDK
