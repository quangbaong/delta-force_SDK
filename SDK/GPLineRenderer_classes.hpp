#pragma once
// Package: /Script/GPLineRenderer
#include "BasicTypes.hpp"
#include "GPLineRenderer_structs.hpp"

namespace SDK {

class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
struct FLineSection;
struct FLinearColor;
struct FVector;

// Class /Script/GPLineRenderer.GPLineRendererComponent (Size=0x7E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D3934)
class UGPLineRendererComponent : public UMeshComponent {
public:
    bool bForceBoundCenterInComponent; // 0x0720(0x0001)
    bool bDistanceBasedUV; // 0x0721(0x0001)
    uint8_t Pad_00[0x2]; // 0x0722(0x0002)
    float UVRepeatDistance; // 0x0724(0x0004)
    bool bEnableDistanceThicknessScale; // 0x0728(0x0001)
    uint8_t Pad_01[0x3]; // 0x0729(0x0003)
    float NearThickness; // 0x072C(0x0004)
    float FarThickness; // 0x0730(0x0004)
    float InScaleDistance; // 0x0734(0x0004)
    TMap<int32_t, FLineSection> Sections; // 0x0738(0x0050)
    TMap<int32_t, UMaterialInstanceDynamic*> SectionMaterials; // 0x0788(0x0050)
    uint8_t Pad_02[0x8]; // 0x07D8(0x0008)

    void CreateLine(int32_t SectionIndex, const TArray<FVector>& Vertices, const FLinearColor& Color, float Thickness, bool bScreenSpace); // Flags=0x00C20401, ParamsSize=0x30, Z_Construct=0x12E5EFFC
    void CreateLine2Points(int32_t SectionIndex, const FVector& StartPoint, const FVector& EndPoint, const FLinearColor& Color, float Thickness, int32_t NumSegments, bool bScreenSpace); // Flags=0x00C20401, ParamsSize=0x38, Z_Construct=0x12E5F03C
    void CreateLineWithNormal(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<FVector>& Normals, const FLinearColor& Color, float Thickness, bool bScreenSpace); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x12E5F07C
    int32_t GetNumSections(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E5F0BC
    bool IsLineVisible(int32_t SectionIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E5F0FC
    void RemoveAllLines(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5F13C
    void RemoveLine(int32_t SectionIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E5F17C
    void SetLineVisible(int32_t SectionIndex, bool bNewVisibility); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E5F1BC
    void SetScalarParameterOnSectionMaterials(FName ParameterName, float Value); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x9AFBDB8
    void UpdateLine(int32_t SectionIndex, const TArray<FVector>& Vertices, const TArray<FVector>& Normals); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E5F1FC
};

} // namespace SDK
