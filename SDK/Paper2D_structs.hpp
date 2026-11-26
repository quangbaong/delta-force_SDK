#pragma once
// Package: /Script/Paper2D
#include "BasicTypes.hpp"

namespace SDK {

class UPaperSprite;
class UPaperTileSet;
class UTexture;
struct FColor;
struct FMatrix;
struct FTransform;
struct FVector;
struct FVector2D;

// Enum /Script/Paper2D.EFlipbookCollisionMode (Form=1)
enum class EFlipbookCollisionMode : uint8_t {
    NoCollision = 0,
    FirstFrameCollision = 1,
    EachFrameCollision = 2,
};

// Enum /Script/Paper2D.EPaperSpriteAtlasPadding (Form=2)
enum class EPaperSpriteAtlasPadding : uint8_t {
    DilateBorder = 0,
    PadWithZero = 1,
};

// Enum /Script/Paper2D.ESpriteCollisionMode (Form=1)
enum class ESpriteCollisionMode : uint8_t {
    None = 0,
    Use2DPhysics = 1,
    Use3DPhysics = 2,
};

// Enum /Script/Paper2D.ESpritePivotMode (Form=1)
enum class ESpritePivotMode : uint8_t {
    Top_Left = 0,
    Top_Center = 1,
    Top_Right = 2,
    Center_Left = 3,
    Center_Center = 4,
    Center_Right = 5,
    Bottom_Left = 6,
    Bottom_Center = 7,
    Bottom_Right = 8,
    Custom = 9,
};

// Enum /Script/Paper2D.ESpritePolygonMode (Form=1)
enum class ESpritePolygonMode : uint8_t {
    SourceBoundingBox = 0,
    TightBoundingBox = 1,
    ShrinkWrapped = 2,
    FullyCustom = 3,
    Diced = 4,
};

// Enum /Script/Paper2D.ESpriteShapeType (Form=2)
enum class ESpriteShapeType : uint8_t {
    Box = 0,
    Circle = 1,
    Polygon = 2,
};

// Enum /Script/Paper2D.ETileMapProjectionMode (Form=1)
enum class ETileMapProjectionMode : uint8_t {
    Orthogonal = 0,
    IsometricDiamond = 1,
    IsometricStaggered = 2,
    HexagonalStaggered = 3,
};

// ScriptStruct /Script/Paper2D.IntMargin (Size=0x10, Align=0x4)
struct FIntMargin {
    int32_t Left; // 0x0000(0x0004)
    int32_t Top; // 0x0004(0x0004)
    int32_t Right; // 0x0008(0x0004)
    int32_t Bottom; // 0x000C(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperFlipbookKeyFrame (Size=0x10, Align=0x8)
struct FPaperFlipbookKeyFrame {
    UPaperSprite* Sprite; // 0x0000(0x0008)
    int32_t FrameRun; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperSpriteAtlasSlot (Size=0x40, Align=0x8)
struct FPaperSpriteAtlasSlot {
    TSoftObjectPtr<UPaperSprite> SpriteRef; // 0x0000(0x0028)
    int32_t AtlasIndex; // 0x0028(0x0004)
    int32_t X; // 0x002C(0x0004)
    int32_t Y; // 0x0030(0x0004)
    int32_t Width; // 0x0034(0x0004)
    int32_t Height; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperSpriteSocket (Size=0x40, Align=0x10)
struct FPaperSpriteSocket {
    FTransform LocalTransform; // 0x0000(0x0030)
    FName SocketName; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/Paper2D.PaperTerrainMaterialRule (Size=0x38, Align=0x8)
struct FPaperTerrainMaterialRule {
    UPaperSprite* StartCap; // 0x0000(0x0008)
    TArray<UPaperSprite*> Body; // 0x0008(0x0010)
    UPaperSprite* EndCap; // 0x0018(0x0008)
    float MinimumAngle; // 0x0020(0x0004)
    float MaximumAngle; // 0x0024(0x0004)
    bool bEnableCollision; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float CollisionOffset; // 0x002C(0x0004)
    int32_t DrawOrder; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperTileInfo (Size=0x10, Align=0x8)
struct FPaperTileInfo {
    UPaperTileSet* TileSet; // 0x0000(0x0008)
    int32_t PackedTileIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Paper2D.SpriteGeometryShape (Size=0x30, Align=0x8)
struct FSpriteGeometryShape {
    ESpriteShapeType ShapeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FVector2D> Vertices; // 0x0008(0x0010)
    FVector2D BoxSize; // 0x0018(0x0008)
    FVector2D BoxPosition; // 0x0020(0x0008)
    float Rotation; // 0x0028(0x0004)
    bool bNegativeWinding; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/Paper2D.SpriteGeometryCollection (Size=0x30, Align=0x8)
struct FSpriteGeometryCollection {
    TArray<FSpriteGeometryShape> Shapes; // 0x0000(0x0010)
    TEnumAsByte<ESpritePolygonMode> GeometryType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t PixelsPerSubdivisionX; // 0x0014(0x0004)
    int32_t PixelsPerSubdivisionY; // 0x0018(0x0004)
    bool bAvoidVertexMerging; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float AlphaThreshold; // 0x0020(0x0004)
    float DetailAmount; // 0x0024(0x0004)
    float SimplifyEpsilon; // 0x0028(0x0004)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperTileMetadata (Size=0x40, Align=0x8)
struct FPaperTileMetadata {
    FName UserDataName; // 0x0000(0x0008)
    FSpriteGeometryCollection CollisionData; // 0x0008(0x0030)
    uint8_t TerrainMembership[4]; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/Paper2D.PaperTileSetTerrain (Size=0x18, Align=0x8)
struct FPaperTileSetTerrain {
    FString TerrainName; // 0x0000(0x0010)
    int32_t CenterTileIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Paper2D.SpriteAssetInitParameters (Size=0x40, Align=0x8)
struct FSpriteAssetInitParameters {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/Paper2D.SpriteDrawCallRecord (Size=0xD0, Align=0x10)
struct FSpriteDrawCallRecord {
    FVector Destination; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UTexture* BaseTexture; // 0x0010(0x0008)
    uint8_t Pad_01[0x30]; // 0x0018(0x0030)
    FColor Color; // 0x0048(0x0004)
    uint8_t Pad_02[0x84]; // 0x004C(0x0084)
};

// ScriptStruct /Script/Paper2D.SpriteInstanceData (Size=0x50, Align=0x10)
struct FSpriteInstanceData {
    FMatrix Transform; // 0x0000(0x0040)
    UPaperSprite* SourceSprite; // 0x0040(0x0008)
    FColor VertexColor; // 0x0048(0x0004)
    int32_t MaterialIndex; // 0x004C(0x0004)
};

} // namespace SDK
