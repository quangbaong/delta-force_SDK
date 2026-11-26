#pragma once
// Package: /Script/GPTween
#include "BasicTypes.hpp"
#include "GPTween_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintAsyncActionBase;
class UCurveFloat;
class UWidget;
struct FVector;
struct FVector2D;
enum class EaseType : uint8_t;

// Class /Script/GPTween.GPTweenBase (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x13698E18)
class UGPTweenBase : public UBlueprintAsyncActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
};

// Class /Script/GPTween.GPTweenFloat (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x1284C870)
class UGPTweenFloat : public UGPTweenBase {
public:
    FMulticastInlineDelegate OnFirst; // 0x0048(0x0010)
    FMulticastInlineDelegate OnUpdate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnComplete; // 0x0068(0x0010)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)

    UGPTweenFloat* MakeFloat(FString TweenName, float DurTime, float Start, float End, EaseType easeType, bool IsLoop); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E5FB7C
    UGPTweenFloat* MakeFloatByCurve(FString TweenName, float DurTime, float Start, float End, UCurveFloat* Curve, bool IsLoop); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E5FBBC
    float MakeFloatCalculateLerpValue(float CurTime, float TotalTime, float InStartValue, float InEndValue, EaseType InEaseType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5FBFC
    float MakeFloatDamperImplicit(float& InCurrentValue, float& InTargetValue, float HalfLife, float InDeltatime, float eps); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5FC3C
    FVector2D MakeFloatDamperImplicitVector2D(FVector2D& InCurrentValue, FVector2D& InTargetValue, float HalfLife, float InDeltatime, float eps); // Flags=0x04C22401, ParamsSize=0x24, Z_Construct=0x12E5FC7C
};

// Class /Script/GPTween.GPTweenUpdateManager (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C98360)
class AGPTweenUpdateManager : public AActor {
public:
};

// Class /Script/GPTween.GPTweenVector3D (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1284C944)
class UGPTweenVector3D : public UGPTweenBase {
public:
    FMulticastInlineDelegate OnFirst; // 0x0048(0x0010)
    FMulticastInlineDelegate OnUpdate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnComplete; // 0x0068(0x0010)
    uint8_t Pad_00[0x18]; // 0x0078(0x0018)

    UGPTweenVector3D* MakeVector3D(FString TweenName, float DurTime, FVector Start, FVector End, EaseType easeType, bool IsLoop); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E5FCFC
    UGPTweenVector3D* MakeVector3DByCurve(FString TweenName, float DurTime, FVector Start, FVector End, UCurveFloat* Curve, bool IsLoop); // Flags=0x04822401, ParamsSize=0x48, Z_Construct=0x12E5FD3C
};

// Class /Script/GPTween.GPTweenWidget (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x1284CA18)
class UGPTweenWidget : public UGPTweenBase {
public:
    FMulticastInlineDelegate OnFirst; // 0x0048(0x0010)
    FMulticastInlineDelegate OnUpdate; // 0x0058(0x0010)
    FMulticastInlineDelegate OnComplete; // 0x0068(0x0010)
    uint8_t Pad_00[0x40]; // 0x0078(0x0040)

    UGPTweenWidget* MakeFade(FString TweenName, float DurTime, UWidget* UI, float StartOpacityValue, float EndOpacityValue, EaseType easeType, bool IsLoop); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E5FD7C
    UGPTweenWidget* MakeLocalMove(FString TweenName, float DurTime, UWidget* UI, FVector2D End, EaseType easeType, bool IsLoop); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12E5FDBC
    UGPTweenWidget* MakeLocalMoveByCurve(FString TweenName, float DurTime, UWidget* UI, FVector2D End, UCurveFloat* Curve, bool IsLoop); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E5FDFC
    UGPTweenWidget* MakeLocalScale(FString TweenName, float DurTime, UWidget* UI, FVector2D StartScale, FVector2D EndScale, EaseType easeType, bool IsLoop); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E5FE3C
};

} // namespace SDK
