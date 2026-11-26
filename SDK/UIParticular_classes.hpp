#pragma once
// Package: /Script/UIParticular
#include "BasicTypes.hpp"
#include "UIParticular_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UFXSystemAsset;
class UFXSystemComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UParticleSystemComponent;
class UStaticMesh;
class UTexture2D;
class UTexture2DDynamic;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FColor;
struct FLinearColor;
struct FRotator;
struct FSlateBrush;
struct FSlateColor;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EParticleAxisFlags : uint8_t;
enum class EUMGPlayAnimMode : uint8_t;

// Class /Script/UIParticular.InstanceTemplateWidget (Size=0x298, Align=0x8, Flags=0x00B000A0, StaticClass=0x12849A10)
class UInstanceTemplateWidget : public UWidget {
public:
    TSoftObjectPtr<UUserWidget> WidgetTemplate; // 0x0158(0x0028)
    bool bAutoActivate; // 0x0180(0x0001)
    bool TickWhenPaused; // 0x0181(0x0001)
    bool bReactivate; // 0x0182(0x0001)
    bool bCullWhenLeaveViewport; // 0x0183(0x0001)
    FRotator MeshRotate; // 0x0184(0x000C)
    float fRotate; // 0x0190(0x0004)
    FName RotateName; // 0x0194(0x0008)
    bool FakeDepthScale; // 0x019C(0x0001)
    uint8_t Pad_00[0x3]; // 0x019D(0x0003)
    float FakeDepthScaleDistance; // 0x01A0(0x0004)
    bool DisableWarnings; // 0x01A4(0x0001)
    uint8_t Pad_01[0x3]; // 0x01A5(0x0003)
    FSlateBrush Brush; // 0x01A8(0x0090)
    TArray<FVector2D> MeshUVArray; // 0x0238(0x0010)
    TArray<FVector> MeshPositionArray; // 0x0248(0x0010)
    TArray<FVector> MeshOrginPosArray; // 0x0258(0x0010)
    TArray<uint32_t> MeshIndexArray; // 0x0268(0x0010)
    TArray<FColor> MeshColorArray; // 0x0278(0x0010)
    uint8_t Pad_02[0x10]; // 0x0288(0x0010)

    void ActivateMeshs(bool bActive, bool bReset); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E2877C
    void SetMeshRotate(FRotator inRotator); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E287BC
    void SetReactivate(bool bActivateAndReset); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E287FC
    void SetTickWhenPaused(bool NewTickWhenPaused); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2883C
};

// Class /Script/UIParticular.ParticleWidget (Size=0x1B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12849AE4)
class UParticleWidget : public UWidget {
public:
    UFXSystemAsset* ParticleSystemTemplate; // 0x0158(0x0008)
    bool bAutoActivate; // 0x0160(0x0001)
    TEnumAsByte<EParticleAxisFlags> ParticleAxis; // 0x0161(0x0001)
    bool TickWhenPaused; // 0x0162(0x0001)
    bool bReactivate; // 0x0163(0x0001)
    bool bCullWhenLeaveViewport; // 0x0164(0x0001)
    uint8_t Pad_00[0x3]; // 0x0165(0x0003)
    FRotator ParticleRotate; // 0x0168(0x000C)
    float fRotate; // 0x0174(0x0004)
    FName RotateName; // 0x0178(0x0008)
    float SizeScale; // 0x0180(0x0004)
    bool FakeDepthScale; // 0x0184(0x0001)
    uint8_t Pad_01[0x3]; // 0x0185(0x0003)
    float FakeDepthScaleDistance; // 0x0188(0x0004)
    bool DisableWarnings; // 0x018C(0x0001)
    uint8_t Pad_02[0x3]; // 0x018D(0x0003)
    TArray<UMaterialInterface*> MaterialRemapArray; // 0x0190(0x0010)
    UFXSystemComponent* WorldParticleComponent; // 0x01A0(0x0008)
    uint8_t Pad_03[0x10]; // 0x01A8(0x0010)

    void ActivateParticles(bool bActive, bool bReset); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E2887C
    void SetParticleAxis(TEnumAsByte<EParticleAxisFlags> inAxis); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E288BC
    void SetParticleRotate(FRotator inRotator); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E288FC
    void SetReactivate(bool bActivateAndReset); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2893C
    void SetSizeScale(float inScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2897C
    void SetTickWhenPaused(bool NewTickWhenPaused); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E289BC
};

// Class /Script/UIParticular.UICascadedComponent (Size=0x860, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C96644)
class UUICascadedComponent : public UParticleSystemComponent {
public:
    uint8_t Pad_00[0x30]; // 0x0830(0x0030)
};

// Class /Script/UIParticular.UIMeshWidget (Size=0xD10, Align=0x10, Flags=0x00B000A0, StaticClass=0x12849BB8)
class UUIMeshWidget : public UWidget {
public:
    TSoftObjectPtr<UStaticMesh> MeshRes; // 0x0158(0x0028)
    FTransform Transform; // 0x0180(0x0030)
    FSlateBrush Brush; // 0x01B0(0x0090)
    FLinearColor ColorAndOpacity; // 0x0240(0x0010)
    bool bFill; // 0x0250(0x0001)
    bool bEnableVertexColor; // 0x0251(0x0001)
    bool bUseOriginVertex; // 0x0252(0x0001)
    bool bAutoActivate; // 0x0253(0x0001)
    bool TickWhenPaused; // 0x0254(0x0001)
    bool bAdjustViewInfo; // 0x0255(0x0001)
    bool FakeDepthScale; // 0x0256(0x0001)
    uint8_t Pad_00[0x1]; // 0x0257(0x0001)
    float FakeDepthScaleDistance; // 0x0258(0x0004)
    bool DisableWarnings; // 0x025C(0x0001)
    uint8_t Pad_01[0x3]; // 0x025D(0x0003)
    TArray<FVector2D> MeshUVArray; // 0x0260(0x0010)
    TArray<FVector> MeshPositionArray; // 0x0270(0x0010)
    TArray<FVector> MeshOriginPosArray; // 0x0280(0x0010)
    TArray<uint32_t> MeshIndexArray; // 0x0290(0x0010)
    TArray<FColor> MeshColorArray; // 0x02A0(0x0010)
    uint8_t Pad_02[0xA60]; // 0x02B0(0x0A60)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E28A3C
    void SetBrush(const FSlateBrush& InBrush); // Flags=0x04420400, ParamsSize=0x90, Z_Construct=0x12E28A7C
    void SetBrushFromAtlasInterface(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x12E28ABC
    void SetBrushFromMaterial(UMaterialInterface* Material); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12E28AFC
    void SetBrushFromTexture(UTexture2D* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E28B3C
    void SetBrushFromTextureDynamic(UTexture2DDynamic* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E28B7C
    void SetBrushResourceObject(UObject* ResourceObject); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12E28BBC
    void SetBrushTintColor(FSlateColor TintColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E28BFC
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E28C3C
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E28C7C
    void SetTickWhenPaused(bool NewTickWhenPaused); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E28CBC
};

// Class /Script/UIParticular.UMGStaticsLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12849C8C)
class UUMGStaticsLibrary : public UBlueprintFunctionLibrary {
public:

    UUserWidget* BP_FindWidgetbyName(UUserWidget* UserWidget, const FString WidgetName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E28D3C
    TArray<UWidgetAnimation*> GetAllWidgetAnimations(UUserWidget* UserWidget); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E28D7C
    UWidgetAnimation* GetWidgetAnimation(UUserWidget* UserWidget, FString AnimName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E28DBC
    float PlayAnimationByName(UUserWidget* UserWidget, const FString AnimName, FString WidgetName, TEnumAsByte<EUMGPlayAnimMode> PlayMode); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E28DFC
};

} // namespace SDK
