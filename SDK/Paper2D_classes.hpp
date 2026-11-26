#pragma once
// Package: /Script/Paper2D
#include "BasicTypes.hpp"
#include "Paper2D_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class UBlueprintFunctionLibrary;
class UBodySetup;
class UDataAsset;
class UMaterialExpressionTextureSampleParameter2D;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
class USplineComponent;
class UTexture;
class UTexture2D;
struct FIntMargin;
struct FIntPoint;
struct FLinearColor;
struct FPaperFlipbookKeyFrame;
struct FPaperSpriteSocket;
struct FPaperTerrainMaterialRule;
struct FPaperTileInfo;
struct FPaperTileMetadata;
struct FPaperTileSetTerrain;
struct FSlateBrush;
struct FSpriteInstanceData;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector4;
enum class EFlipbookCollisionMode : uint8_t;
enum class ESpriteCollisionMode : uint8_t;
enum class ETileMapProjectionMode : uint8_t;

// Class /Script/Paper2D.MaterialExpressionSpriteTextureSampler (Size=0x118, Align=0x8, Flags=0x001020A0, StaticClass=0x12BBE5A0)
class UMaterialExpressionSpriteTextureSampler : public UMaterialExpressionTextureSampleParameter2D {
public:
    int32_t AdditionalSlotIndex; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
    FText SlotDisplayName; // 0x0100(0x0018)
};

// Class /Script/Paper2D.PaperCharacter (Size=0x790, Align=0x10, Flags=0x009000A4, StaticClass=0x12C43A7C)
class APaperCharacter : public ACharacter {
public:
};

// Class /Script/Paper2D.PaperFlipbook (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1280B1B8)
class UPaperFlipbook : public UObject {
public:
    float FramesPerSecond; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FPaperFlipbookKeyFrame> KeyFrames; // 0x0030(0x0010)
    UMaterialInterface* DefaultMaterial; // 0x0040(0x0008)
    TEnumAsByte<EFlipbookCollisionMode> CollisionSource; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)

    int32_t GetKeyFrameIndexAtTime(float Time, bool bClampToEnds); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12E7A03C
    int32_t GetNumFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A07C
    int32_t GetNumKeyFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A0BC
    UPaperSprite* GetSpriteAtFrame(int32_t FrameIndex); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E7A0FC
    UPaperSprite* GetSpriteAtTime(float Time, bool bClampToEnds); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E7A13C
    float GetTotalDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A17C
    bool IsValidKeyFrameIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E7A1BC
};

// Class /Script/Paper2D.PaperFlipbookActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43B30)
class APaperFlipbookActor : public AActor {
public:
    UPaperFlipbookComponent* RenderComponent; // 0x0370(0x0008)
};

// Class /Script/Paper2D.PaperFlipbookComponent (Size=0x760, Align=0x10, Flags=0x00B000A4, StaticClass=0x11F14D04)
class UPaperFlipbookComponent : public UMeshComponent {
public:
    UMaterialInterface* Material; // 0x0720(0x0008)
    float PlayRate; // 0x0728(0x0004)
    uint8_t bLooping : 1; // 0x072C (bit 0, mask 0x01)
    uint8_t bReversePlayback : 1; // 0x072C (bit 1, mask 0x02)
    uint8_t bPlaying : 1; // 0x072C (bit 2, mask 0x04)
    uint8_t Pad_00[0x3]; // 0x072D(0x0003)
    float AccumulatedTime; // 0x0730(0x0004)
    int32_t CachedFrameIndex; // 0x0734(0x0004)
    FLinearColor SpriteColor; // 0x0738(0x0010)
    UBodySetup* CachedBodySetup; // 0x0748(0x0008)
    FMulticastInlineDelegate OnFinishedPlaying; // 0x0750(0x0010)

    UPaperFlipbook* GetFlipbook(); // Flags=0x14020400, ParamsSize=0x8, Z_Construct=0x12E7A23C
    float GetFlipbookFramerate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A27C
    float GetFlipbookLength(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A2BC
    int32_t GetFlipbookLengthInFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A2FC
    float GetPlayRate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A3BC
    float GetPlaybackPosition(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A33C
    int32_t GetPlaybackPositionInFrames(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A37C
    bool IsLooping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7A3FC
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7A43C
    bool IsReversing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7A47C
    void OnRep_SourceFlipbook(UPaperFlipbook* OldFlipbook); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E7A4BC
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7A4FC
    void PlayFromStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7A53C
    void Reverse(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7A57C
    void ReverseFromEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7A5BC
    bool SetFlipbook(UPaperFlipbook* NewFlipbook); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E7A5FC
    void SetLooping(bool bNewLooping); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7A63C
    void SetNewTime(float NewTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7A67C
    void SetPlayRate(float NewRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7A73C
    void SetPlaybackPosition(float NewPosition, bool bFireEvents); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7A6BC
    void SetPlaybackPositionInFrames(int32_t NewFramePosition, bool bFireEvents); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7A6FC
    void SetSpriteColor(FLinearColor NewColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E7A77C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7A7BC
};

// Class /Script/Paper2D.PaperGroupedSpriteActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43BE4)
class APaperGroupedSpriteActor : public AActor {
public:
    UPaperGroupedSpriteComponent* RenderComponent; // 0x0370(0x0008)
};

// Class /Script/Paper2D.PaperGroupedSpriteComponent (Size=0x750, Align=0x10, Flags=0x00B000A4, StaticClass=0x1278F350)
class UPaperGroupedSpriteComponent : public UMeshComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0720(0x0008)
    TArray<FSpriteInstanceData> PerInstanceSpriteData; // 0x0728(0x0010)
    uint8_t Pad_01[0x18]; // 0x0738(0x0018)

    int32_t AddInstance(const FTransform& Transform, UPaperSprite* Sprite, bool bWorldSpace, FLinearColor Color); // Flags=0x04C20401, ParamsSize=0x50, Z_Construct=0x12E7A87C
    void ClearInstances(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E7A8BC
    int32_t GetInstanceCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E7A8FC
    bool GetInstanceTransform(int32_t InstanceIndex, FTransform& OutInstanceTransform, bool bWorldSpace); // Flags=0x54C20401, ParamsSize=0x50, Z_Construct=0x12E7A93C
    bool RemoveInstance(int32_t InstanceIndex); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12E7A97C
    void SortInstancesAlongAxis(FVector WorldSpaceSortAxis); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E7A9BC
    bool UpdateInstanceColor(int32_t InstanceIndex, FLinearColor NewInstanceColor, bool bMarkRenderStateDirty); // Flags=0x04820400, ParamsSize=0x18, Z_Construct=0x12E7A9FC
    bool UpdateInstanceTransform(int32_t InstanceIndex, const FTransform& NewInstanceTransform, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport); // Flags=0x04C20400, ParamsSize=0x50, Z_Construct=0x12E7AA3C
};

// Class /Script/Paper2D.PaperRuntimeSettings (Size=0x30, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98CC4)
class UPaperRuntimeSettings : public UObject {
public:
    bool bEnableSpriteAtlasGroups; // 0x0028(0x0001)
    bool bEnableTerrainSplineEditing; // 0x0029(0x0001)
    bool bResizeSpriteDataToMatchTextures; // 0x002A(0x0001)
    uint8_t Pad_00[0x5]; // 0x002B(0x0005)
};

// Class /Script/Paper2D.PaperSprite (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12B98D70)
// Interfaces: Interface_CollisionDataProvider(+0x28), SlateTextureAtlasInterface(+0x30)
class UPaperSprite : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TArray<UTexture*> AdditionalSourceTextures; // 0x0038(0x0010)
    FVector2D BakedSourceUV; // 0x0048(0x0008)
    FVector2D BakedSourceDimension; // 0x0050(0x0008)
    UTexture2D* BakedSourceTexture; // 0x0058(0x0008)
    uint8_t Pad_01[0x8]; // 0x0060(0x0008)
    UMaterialInterface* DefaultMaterial; // 0x0068(0x0008)
    UMaterialInterface* AlternateMaterial; // 0x0070(0x0008)
    TArray<FPaperSpriteSocket> Sockets; // 0x0078(0x0010)
    TEnumAsByte<ESpriteCollisionMode> SpriteCollisionDomain; // 0x0088(0x0001)
    uint8_t Pad_02[0x3]; // 0x0089(0x0003)
    float PixelsPerUnrealUnit; // 0x008C(0x0004)
    UBodySetup* BodySetup; // 0x0090(0x0008)
    uint8_t bCanBeAddToCluster : 1; // 0x0098 (bit 0, mask 0x01)
    uint8_t Pad_03[0x3]; // 0x0099(0x0003)
    int32_t AlternateMaterialSplitIndex; // 0x009C(0x0004)
    TArray<FVector4> BakedRenderData; // 0x00A0(0x0010)
};

// Class /Script/Paper2D.PaperSpriteActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43C98)
class APaperSpriteActor : public AActor {
public:
    UPaperSpriteComponent* RenderComponent; // 0x0370(0x0008)
};

// Class /Script/Paper2D.PaperSpriteAtlas (Size=0x28, Align=0x8, Flags=0x000800A0, StaticClass=0x12A61B90)
class UPaperSpriteAtlas : public UObject {
public:
};

// Class /Script/Paper2D.PaperSpriteBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284DFA0)
class UPaperSpriteBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    FSlateBrush MakeBrushFromSprite(UPaperSprite* Sprite, int32_t Width, int32_t Height); // Flags=0x14022401, ParamsSize=0xA0, Z_Construct=0x12E7AD7C
};

// Class /Script/Paper2D.PaperSpriteComponent (Size=0x740, Align=0x10, Flags=0x00B000A4, StaticClass=0x127B0D94)
class UPaperSpriteComponent : public UMeshComponent {
public:
    UMaterialInterface* MaterialOverride; // 0x0720(0x0008)
    FLinearColor SpriteColor; // 0x0728(0x0010)
    uint8_t Pad_00[0x8]; // 0x0738(0x0008)

    UPaperSprite* GetSprite(); // Flags=0x14020400, ParamsSize=0x8, Z_Construct=0x12E7ADBC
    bool SetSprite(UPaperSprite* NewSprite); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E7ADFC
    void SetSpriteColor(FLinearColor NewColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E7AE3C
};

// Class /Script/Paper2D.PaperTerrainActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43D4C)
class APaperTerrainActor : public AActor {
public:
    USceneComponent* DummyRoot; // 0x0370(0x0008)
    UPaperTerrainSplineComponent* SplineComponent; // 0x0378(0x0008)
    UPaperTerrainComponent* RenderComponent; // 0x0380(0x0008)
};

// Class /Script/Paper2D.PaperTerrainComponent (Size=0x600, Align=0x10, Flags=0x00B000A4, StaticClass=0x127B2E40)
class UPaperTerrainComponent : public UPrimitiveComponent {
public:
    bool bClosedSpline; // 0x05B0(0x0001)
    bool bFilledSpline; // 0x05B1(0x0001)
    uint8_t Pad_00[0x6]; // 0x05B2(0x0006)
    UPaperTerrainSplineComponent* AssociatedSpline; // 0x05B8(0x0008)
    int32_t RandomSeed; // 0x05C0(0x0004)
    float SegmentOverlapAmount; // 0x05C4(0x0004)
    FLinearColor TerrainColor; // 0x05C8(0x0010)
    int32_t ReparamStepsPerSegment; // 0x05D8(0x0004)
    TEnumAsByte<ESpriteCollisionMode> SpriteCollisionDomain; // 0x05DC(0x0001)
    uint8_t Pad_01[0x3]; // 0x05DD(0x0003)
    float CollisionThickness; // 0x05E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x05E4(0x0004)
    UBodySetup* CachedBodySetup; // 0x05E8(0x0008)
    uint8_t Pad_03[0x10]; // 0x05F0(0x0010)

    void SetTerrainColor(FLinearColor NewColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E7AEFC
};

// Class /Script/Paper2D.PaperTerrainMaterial (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x11E05440)
class UPaperTerrainMaterial : public UDataAsset {
public:
    TArray<FPaperTerrainMaterialRule> Rules; // 0x0030(0x0010)
    UPaperSprite* InteriorFill; // 0x0040(0x0008)
};

// Class /Script/Paper2D.PaperTerrainSplineComponent (Size=0x6B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x127B3050)
class UPaperTerrainSplineComponent : public USplineComponent {
public:
    uint8_t Pad_00[0x10]; // 0x06A0(0x0010)
};

// Class /Script/Paper2D.PaperTileLayer (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12B98E1C)
class UPaperTileLayer : public UObject {
public:
    FText LayerName; // 0x0028(0x0018)
    int32_t LayerWidth; // 0x0040(0x0004)
    int32_t LayerHeight; // 0x0044(0x0004)
    uint8_t bHiddenInGame : 1; // 0x0048 (bit 0, mask 0x01)
    uint8_t bLayerCollides : 1; // 0x0048 (bit 1, mask 0x02)
    uint8_t bOverrideCollisionThickness : 1; // 0x0048 (bit 2, mask 0x04)
    uint8_t bOverrideCollisionOffset : 1; // 0x0048 (bit 3, mask 0x08)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    float CollisionThicknessOverride; // 0x004C(0x0004)
    float CollisionOffsetOverride; // 0x0050(0x0004)
    FLinearColor LayerColor; // 0x0054(0x0010)
    int32_t AllocatedWidth; // 0x0064(0x0004)
    int32_t AllocatedHeight; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    TArray<FPaperTileInfo> AllocatedCells; // 0x0070(0x0010)
    UPaperTileSet* TileSet; // 0x0080(0x0008)
    TArray<int32_t> AllocatedGrid; // 0x0088(0x0010)
};

// Class /Script/Paper2D.PaperTileMap (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12B98EC8)
class UPaperTileMap : public UObject {
public:
    int32_t MapWidth; // 0x0028(0x0004)
    int32_t MapHeight; // 0x002C(0x0004)
    int32_t TileWidth; // 0x0030(0x0004)
    int32_t TileHeight; // 0x0034(0x0004)
    float PixelsPerUnrealUnit; // 0x0038(0x0004)
    float SeparationPerTileX; // 0x003C(0x0004)
    float SeparationPerTileY; // 0x0040(0x0004)
    float SeparationPerLayer; // 0x0044(0x0004)
    TSoftObjectPtr<UPaperTileSet> SelectedTileSet; // 0x0048(0x0028)
    UMaterialInterface* Material; // 0x0070(0x0008)
    TArray<UPaperTileLayer*> TileLayers; // 0x0078(0x0010)
    float CollisionThickness; // 0x0088(0x0004)
    TEnumAsByte<ESpriteCollisionMode> SpriteCollisionDomain; // 0x008C(0x0001)
    TEnumAsByte<ETileMapProjectionMode> ProjectionMode; // 0x008D(0x0001)
    uint8_t Pad_00[0x2]; // 0x008E(0x0002)
    int32_t HexSideLength; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    UBodySetup* BodySetup; // 0x0098(0x0008)
    int32_t LayerNameIndex; // 0x00A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00A4(0x0004)
};

// Class /Script/Paper2D.PaperTileMapActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12931AB0)
class APaperTileMapActor : public AActor {
public:
    UPaperTileMapComponent* RenderComponent; // 0x0370(0x0008)
};

// Class /Script/Paper2D.PaperTileMapComponent (Size=0x770, Align=0x10, Flags=0x00B000A4, StaticClass=0x1278F4D4)
class UPaperTileMapComponent : public UMeshComponent {
public:
    int32_t TileHeight; // 0x0720(0x0004)
    uint8_t Pad_00[0x4]; // 0x0724(0x0004)
    UPaperTileSet* DefaultLayerTileSet; // 0x0728(0x0008)
    UMaterialInterface* Material; // 0x0730(0x0008)
    TArray<UPaperTileLayer*> TileLayers; // 0x0738(0x0010)
    FLinearColor TileMapColor; // 0x0748(0x0010)
    int32_t UseSingleLayerIndex; // 0x0758(0x0004)
    bool bUseSingleLayer; // 0x075C(0x0001)
    uint8_t Pad_01[0x3]; // 0x075D(0x0003)
    UPaperTileMap* TileMap; // 0x0760(0x0008)
    uint8_t Pad_02[0x8]; // 0x0768(0x0008)

    UPaperTileLayer* AddNewLayer(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7B0FC
    void CreateNewTileMap(int32_t MapWidth, int32_t MapHeight, int32_t TileWidth, int32_t TileHeight, float PixelsPerUnrealUnit, bool bCreateLayer); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7B13C
    FLinearColor GetLayerColor(int32_t Layer); // Flags=0x54820401, ParamsSize=0x14, Z_Construct=0x12E7B17C
    void GetMapSize(int32_t& MapWidth, int32_t& MapHeight, int32_t& NumLayers); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E7B1BC
    FPaperTileInfo GetTile(int32_t X, int32_t Y, int32_t Layer); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x12E7B1FC
    FVector GetTileCenterPosition(int32_t TileX, int32_t TileY, int32_t LayerIndex, bool bWorldSpace); // Flags=0x54820401, ParamsSize=0x1C, Z_Construct=0x12E7B23C
    FVector GetTileCornerPosition(int32_t TileX, int32_t TileY, int32_t LayerIndex, bool bWorldSpace); // Flags=0x54820401, ParamsSize=0x1C, Z_Construct=0x12E7B27C
    FLinearColor GetTileMapColor(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E7B2BC
    void GetTilePolygon(int32_t TileX, int32_t TileY, TArray<FVector>& Points, int32_t LayerIndex, bool bWorldSpace); // Flags=0x54420401, ParamsSize=0x20, Z_Construct=0x12E7B2FC
    void MakeTileMapEditable(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7B33C
    bool OwnsTileMap(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E7B37C
    void RebuildCollision(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7B3BC
    void ResizeMap(int32_t NewWidthInTiles, int32_t NewHeightInTiles); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7B3FC
    void SetDefaultCollisionThickness(float Thickness, bool bRebuildCollision); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7B43C
    void SetLayerCollision(int32_t Layer, bool bHasCollision, bool bOverrideThickness, float CustomThickness, bool bOverrideOffset, float CustomOffset, bool bRebuildCollision); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7B47C
    void SetLayerColor(FLinearColor NewColor, int32_t Layer); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x12E7B4BC
    void SetTile(int32_t X, int32_t Y, int32_t Layer, FPaperTileInfo NewValue); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E7B4FC
    bool SetTileMap(UPaperTileMap* NewTileMap); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E7B53C
    void SetTileMapColor(FLinearColor NewColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E7B57C
};

// Class /Script/Paper2D.PaperTileSet (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x12B98F74)
class UPaperTileSet : public UObject {
public:
    FIntPoint TileSize; // 0x0028(0x0008)
    UTexture2D* TileSheet; // 0x0030(0x0008)
    TArray<UTexture*> AdditionalSourceTextures; // 0x0038(0x0010)
    FIntMargin BorderMargin; // 0x0048(0x0010)
    FIntPoint PerTileSpacing; // 0x0058(0x0008)
    FIntPoint DrawingOffset; // 0x0060(0x0008)
    int32_t WidthInTiles; // 0x0068(0x0004)
    int32_t HeightInTiles; // 0x006C(0x0004)
    int32_t AllocatedWidth; // 0x0070(0x0004)
    int32_t AllocatedHeight; // 0x0074(0x0004)
    TArray<FPaperTileMetadata> PerTileData; // 0x0078(0x0010)
    TArray<FPaperTileSetTerrain> Terrains; // 0x0088(0x0010)
    int32_t TileWidth; // 0x0098(0x0004)
    int32_t TileHeight; // 0x009C(0x0004)
    int32_t Margin; // 0x00A0(0x0004)
    int32_t Spacing; // 0x00A4(0x0004)
};

// Class /Script/Paper2D.TileMapBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1284E074)
class UTileMapBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void BreakTile(FPaperTileInfo Tile, int32_t& TileIndex, UPaperTileSet*& TileSet, bool& bFlipH, bool& bFlipV, bool& bFlipD); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E7B83C
    FTransform GetTileTransform(FPaperTileInfo Tile); // Flags=0x14822401, ParamsSize=0x40, Z_Construct=0x12E7B87C
    FName GetTileUserData(FPaperTileInfo Tile); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x12E7B8BC
    FPaperTileInfo MakeTile(int32_t TileIndex, UPaperTileSet* TileSet, bool bFlipH, bool bFlipV, bool bFlipD); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E7B8FC
};

} // namespace SDK
