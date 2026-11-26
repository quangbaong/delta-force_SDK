#pragma once
// Package: /Script/SpinePlugin
#include "BasicTypes.hpp"
#include "SpinePlugin_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UProceduralMeshComponent;
class USceneComponent;
class UTexture2D;
class UWidget;
struct FColor;
struct FLinearColor;
struct FSlateBrush;
struct FSpineAnimationStateMixData;
struct FTransform;
struct FVector;

// Class /Script/SpinePlugin.SpineAtlasAsset (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12B97744)
class USpineAtlasAsset : public UObject {
public:
    TArray<UTexture2D*> atlasPages; // 0x0028(0x0010)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FString rawData; // 0x0040(0x0010)
    FName atlasFileName; // 0x0050(0x0008)
};

// Class /Script/SpinePlugin.SpineBoneDriverComponent (Size=0x270, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D09F4)
class USpineBoneDriverComponent : public USceneComponent {
public:
    AActor* Target; // 0x0240(0x0008)
    FString BoneName; // 0x0248(0x0010)
    bool UseComponentTransform; // 0x0258(0x0001)
    bool UsePosition; // 0x0259(0x0001)
    bool UseRotation; // 0x025A(0x0001)
    bool UseScale; // 0x025B(0x0001)
    uint8_t Pad_00[0x4]; // 0x025C(0x0004)
    USpineSkeletonComponent* lastBoundComponent; // 0x0260(0x0008)
    uint8_t Pad_01[0x8]; // 0x0268(0x0008)

    void BeforeUpdateWorldTransform(USpineSkeletonComponent* skeleton); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E2F1FC
};

// Class /Script/SpinePlugin.SpineBoneFollowerComponent (Size=0x260, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C3D104)
class USpineBoneFollowerComponent : public USceneComponent {
public:
    AActor* Target; // 0x0240(0x0008)
    FString BoneName; // 0x0248(0x0010)
    bool UseComponentTransform; // 0x0258(0x0001)
    bool UsePosition; // 0x0259(0x0001)
    bool UseRotation; // 0x025A(0x0001)
    bool UseScale; // 0x025B(0x0001)
    uint8_t Pad_00[0x4]; // 0x025C(0x0004)
};

// Class /Script/SpinePlugin.SpineSkeletonComponent (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x8D82960)
class USpineSkeletonComponent : public UActorComponent {
public:
    USpineAtlasAsset* Atlas; // 0x00F8(0x0008)
    USpineSkeletonDataAsset* SkeletonData; // 0x0100(0x0008)
    FMulticastInlineDelegate BeforeUpdateWorldTransform; // 0x0108(0x0010)
    FMulticastInlineDelegate AfterUpdateWorldTransform; // 0x0118(0x0010)
    uint8_t Pad_00[0x8]; // 0x0128(0x0008)
    USpineAtlasAsset* lastAtlas; // 0x0130(0x0008)
    uint8_t Pad_01[0x8]; // 0x0138(0x0008)
    USpineSkeletonDataAsset* lastData; // 0x0140(0x0008)
    uint8_t Pad_02[0x8]; // 0x0148(0x0008)

    float GetAnimationDuration(FString AnimationName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2FE7C
    void GetAnimations(TArray<FString>& Animations); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E2FEBC
    FTransform GetBoneWorldTransform(FString BoneName); // Flags=0x04820401, ParamsSize=0x40, Z_Construct=0x12E2FF3C
    void GetBones(TArray<FString>& Bones); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E2FEFC
    float GetScaleX(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FF7C
    float GetScaleY(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FFBC
    void GetSkins(TArray<FString>& Skins); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E2FFFC
    void GetSlots(TArray<FString>& Slots); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E3003C
    bool HasAnimation(FString AnimationName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3007C
    bool HasBone(const FString BoneName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E300BC
    bool HasSkin(const FString SkinName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E300FC
    bool HasSlot(const FString SlotName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3013C
    bool SetAttachment(const FString slotName, const FString attachmentName); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3017C
    void SetBoneWorldPosition(FString BoneName, const FVector& position); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12E301FC
    void SetBonesToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E301BC
    void SetScaleX(float scaleX); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3023C
    void SetScaleY(float scaleY); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3027C
    bool SetSkin(const FString SkinName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E302BC
    bool SetSkins(TArray<FString>& SkinNames); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E302FC
    void SetSlotColor(const FString SlotName, const FColor color); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12E3033C
    void SetSlotsToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3037C
    void SetToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E303BC
    void UpdateWorldTransform(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E303FC
};

// Class /Script/SpinePlugin.SpineSkeletonAnimationComponent (Size=0x250, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D0ACC)
class USpineSkeletonAnimationComponent : public USpineSkeletonComponent {
public:
    FMulticastInlineDelegate AnimationStart; // 0x0150(0x0010)
    FMulticastInlineDelegate AnimationInterrupt; // 0x0160(0x0010)
    FMulticastInlineDelegate AnimationEvent; // 0x0170(0x0010)
    FMulticastInlineDelegate AnimationComplete; // 0x0180(0x0010)
    FMulticastInlineDelegate AnimationEnd; // 0x0190(0x0010)
    FMulticastInlineDelegate AnimationDispose; // 0x01A0(0x0010)
    FString PreviewAnimation; // 0x01B0(0x0010)
    FString PreviewSkin; // 0x01C0(0x0010)
    uint8_t Pad_00[0x8]; // 0x01D0(0x0008)
    TSet<UTrackEntry*> trackEntries; // 0x01D8(0x0050)
    bool bAutoPlaying; // 0x0228(0x0001)
    uint8_t Pad_01[0x27]; // 0x0229(0x0027)

    UTrackEntry* AddAnimation(int32_t trackIndex, FString animationName, bool loop, float delay); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E2FBBC
    UTrackEntry* AddEmptyAnimation(int32_t trackIndex, float mixDuration, float delay); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E2FBFC
    void ClearTrack(int32_t trackIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FC3C
    void ClearTracks(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2FC7C
    UTrackEntry* GetCurrent(int32_t trackIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2FCBC
    float GetTimeScale(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FCFC
    UTrackEntry* SetAnimation(int32_t trackIndex, FString animationName, bool loop); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E2FD3C
    void SetAutoPlay(bool bInAutoPlays); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2FD7C
    UTrackEntry* SetEmptyAnimation(int32_t trackIndex, float mixDuration); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2FDBC
    void SetPlaybackTime(float InPlaybackTime, bool bCallDelegates); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E2FDFC
    void SetTimeScale(float timeScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FE3C
};

// Class /Script/SpinePlugin.SpineSkeletonDataAsset (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x12B977F0)
class USpineSkeletonDataAsset : public UObject {
public:
    float DefaultMix; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FSpineAnimationStateMixData> MixData; // 0x0030(0x0010)
    TArray<FString> Bones; // 0x0040(0x0010)
    TArray<FString> Slots; // 0x0050(0x0010)
    TArray<FString> Skins; // 0x0060(0x0010)
    TArray<FString> Animations; // 0x0070(0x0010)
    TArray<FString> Events; // 0x0080(0x0010)
    TArray<uint8_t> rawData; // 0x0090(0x0010)
    FName skeletonDataFileName; // 0x00A0(0x0008)
    uint8_t Pad_01[0x50]; // 0x00A8(0x0050)
};

// Class /Script/SpinePlugin.SpineSkeletonRendererComponent (Size=0xB30, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D0BA4)
class USpineSkeletonRendererComponent : public UProceduralMeshComponent {
public:
    UMaterialInterface* NormalBlendMaterial; // 0x0780(0x0008)
    UMaterialInterface* AdditiveBlendMaterial; // 0x0788(0x0008)
    UMaterialInterface* MultiplyBlendMaterial; // 0x0790(0x0008)
    UMaterialInterface* ScreenBlendMaterial; // 0x0798(0x0008)
    TArray<UMaterialInstanceDynamic*> atlasNormalBlendMaterials; // 0x07A0(0x0010)
    uint8_t Pad_00[0x50]; // 0x07B0(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasAdditiveBlendMaterials; // 0x0800(0x0010)
    uint8_t Pad_01[0x50]; // 0x0810(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasMultiplyBlendMaterials; // 0x0860(0x0010)
    uint8_t Pad_02[0x50]; // 0x0870(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasScreenBlendMaterials; // 0x08C0(0x0010)
    uint8_t Pad_03[0x50]; // 0x08D0(0x0050)
    float DepthOffset; // 0x0920(0x0004)
    FName TextureParameterName; // 0x0924(0x0008)
    FLinearColor Color; // 0x092C(0x0010)
    bool bCreateCollision; // 0x093C(0x0001)
    uint8_t Pad_04[0x1F3]; // 0x093D(0x01F3)

    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E304BC
    void UpdateRenderer(USpineSkeletonComponent* Skeleton); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E304FC
};

// Class /Script/SpinePlugin.SpineWidget (Size=0x6E0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284A32C)
class USpineWidget : public UWidget {
public:
    FString InitialSkin; // 0x0158(0x0010)
    USpineAtlasAsset* Atlas; // 0x0168(0x0008)
    USpineSkeletonDataAsset* SkeletonData; // 0x0170(0x0008)
    UMaterialInterface* NormalBlendMaterial; // 0x0178(0x0008)
    UMaterialInterface* AdditiveBlendMaterial; // 0x0180(0x0008)
    UMaterialInterface* MultiplyBlendMaterial; // 0x0188(0x0008)
    UMaterialInterface* ScreenBlendMaterial; // 0x0190(0x0008)
    FName TextureParameterName; // 0x0198(0x0008)
    float DepthOffset; // 0x01A0(0x0004)
    FLinearColor Color; // 0x01A4(0x0010)
    uint8_t Pad_00[0x4]; // 0x01B4(0x0004)
    FSlateBrush Brush; // 0x01B8(0x0090)
    FMulticastInlineDelegate BeforeUpdateWorldTransform; // 0x0248(0x0010)
    FMulticastInlineDelegate AfterUpdateWorldTransform; // 0x0258(0x0010)
    FMulticastInlineDelegate AnimationStart; // 0x0268(0x0010)
    FMulticastInlineDelegate AnimationInterrupt; // 0x0278(0x0010)
    FMulticastInlineDelegate AnimationEvent; // 0x0288(0x0010)
    FMulticastInlineDelegate AnimationComplete; // 0x0298(0x0010)
    FMulticastInlineDelegate AnimationEnd; // 0x02A8(0x0010)
    FMulticastInlineDelegate AnimationDispose; // 0x02B8(0x0010)
    uint8_t Pad_01[0x30]; // 0x02C8(0x0030)
    USpineAtlasAsset* lastAtlas; // 0x02F8(0x0008)
    uint8_t Pad_02[0x8]; // 0x0300(0x0008)
    USpineSkeletonDataAsset* lastData; // 0x0308(0x0008)
    uint8_t Pad_03[0x8]; // 0x0310(0x0008)
    TArray<UMaterialInstanceDynamic*> atlasNormalBlendMaterials; // 0x0318(0x0010)
    uint8_t Pad_04[0x50]; // 0x0328(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasAdditiveBlendMaterials; // 0x0378(0x0010)
    uint8_t Pad_05[0x50]; // 0x0388(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasMultiplyBlendMaterials; // 0x03D8(0x0010)
    uint8_t Pad_06[0x50]; // 0x03E8(0x0050)
    TArray<UMaterialInstanceDynamic*> atlasScreenBlendMaterials; // 0x0438(0x0010)
    uint8_t Pad_07[0x240]; // 0x0448(0x0240)
    TSet<UTrackEntry*> trackEntries; // 0x0688(0x0050)
    uint8_t Pad_08[0x1]; // 0x06D8(0x0001)
    bool bAutoPlaying; // 0x06D9(0x0001)
    uint8_t Pad_09[0x6]; // 0x06DA(0x0006)

    UTrackEntry* AddAnimation(int32_t trackIndex, FString animationName, bool loop, float delay); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3053C
    UTrackEntry* AddEmptyAnimation(int32_t trackIndex, float mixDuration, float delay); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3057C
    void ClearTrack(int32_t trackIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E305BC
    void ClearTracks(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E305FC
    float GetAnimationDuration(FString AnimationName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3063C
    void GetAnimations(TArray<FString>& Animations); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E3067C
    void GetBones(TArray<FString>& Bones); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E306BC
    UTrackEntry* GetCurrent(int32_t trackIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E306FC
    float GetScaleX(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3073C
    float GetScaleY(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3077C
    void GetSkins(TArray<FString>& Skins); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E307BC
    void GetSlots(TArray<FString>& Slots); // Flags=0x14420401, ParamsSize=0x10, Z_Construct=0x12E307FC
    float GetTimeScale(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3083C
    bool HasAnimation(FString AnimationName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3087C
    bool HasBone(const FString BoneName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E308BC
    bool HasSkin(const FString SkinName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E308FC
    bool HasSlot(const FString SlotName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3093C
    UTrackEntry* SetAnimation(int32_t trackIndex, FString animationName, bool loop); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3097C
    void SetAsyncLoad(bool Async); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E309BC
    bool SetAttachment(const FString slotName, const FString attachmentName); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E309FC
    void SetAutoPlay(bool bInAutoPlays); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E30A3C
    void SetBonesToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E30A7C
    UTrackEntry* SetEmptyAnimation(int32_t trackIndex, float mixDuration); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E30ABC
    void SetPlaybackTime(float InPlaybackTime, bool bCallDelegates); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E30AFC
    void SetScaleX(float scaleX); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E30B3C
    void SetScaleY(float scaleY); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E30B7C
    bool SetSkin(const FString SkinName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E30BBC
    bool SetSkins(TArray<FString>& SkinNames); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E30BFC
    void SetSlotsToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E30C3C
    void SetTimeScale(float timeScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E30C7C
    void SetToSetupPose(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E30CBC
    void Tick(float DeltaTime, bool CallDelegates); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E30CFC
    void UpdateWorldTransform(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E30D3C
};

// Class /Script/SpinePlugin.TrackEntry (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1280A42C)
class UTrackEntry : public UObject {
public:
    FMulticastInlineDelegate AnimationStart; // 0x0028(0x0010)
    FMulticastInlineDelegate AnimationInterrupt; // 0x0038(0x0010)
    FMulticastInlineDelegate AnimationEvent; // 0x0048(0x0010)
    FMulticastInlineDelegate AnimationComplete; // 0x0058(0x0010)
    FMulticastInlineDelegate AnimationEnd; // 0x0068(0x0010)
    FMulticastInlineDelegate AnimationDispose; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)

    float GetAlpha(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F3BC
    float GetAnimationEnd(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F43C
    float GetAnimationLast(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F47C
    float GetAnimationStart(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F4FC
    float GetAttachmentThreshold(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F53C
    float GetDelay(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F57C
    float GetDrawOrderThreshold(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F5BC
    float GetEventThreshold(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F5FC
    bool GetLoop(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2F63C
    float GetMixDuration(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F67C
    float GetMixTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F6BC
    float GetTimeScale(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F6FC
    float GetTrackEnd(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F73C
    int32_t GetTrackIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F77C
    float GetTrackTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F7BC
    void SetAlpha(float alpha); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F83C
    void SetAnimationEnd(float animationEnd); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F87C
    void SetAnimationLast(float animationLast); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F8BC
    void SetAnimationStart(float animationStart); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F8FC
    void SetAttachmentThreshold(float attachmentThreshold); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F93C
    void SetDelay(float delay); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F97C
    void SetDrawOrderThreshold(float drawOrderThreshold); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F9BC
    void SetEventThreshold(float eventThreshold); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F9FC
    void SetLoop(bool loop); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2FA3C
    void SetMixDuration(float mixDuration); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FA7C
    void SetMixTime(float mixTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FABC
    void SetTimeScale(float timeScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FAFC
    void SetTrackEnd(float trackEnd); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FB3C
    void SetTrackTime(float trackTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2FB7C
    float getAnimationDuration(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E2F3FC
    FString getAnimationName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2F4BC
    bool isValidAnimation(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2F7FC
};

} // namespace SDK
