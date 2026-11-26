#pragma once
// Package: /Script/RuntimeIcon
#include "BasicTypes.hpp"
#include "RuntimeIcon_structs.hpp"

namespace SDK {

class UObject;
class UTexture;
class UTextureRenderTarget2D;
struct FRTIConfigParam;
struct FVector2D;

// Class /Script/RuntimeIcon.RuntimeAtlas (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12B99224)
class URuntimeAtlas : public UObject {
public:
    UTextureRenderTarget2D* AtlasRenderTarget2D; // 0x0028(0x0008)
    uint8_t Pad_00[0x40]; // 0x0030(0x0040)
    TMap<uint64_t, URuntimeTile*> AllTilesMap; // 0x0070(0x0050)
};

// Class /Script/RuntimeIcon.RuntimeIconManager (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x127BF08C)
class URuntimeIconManager : public UObject {
public:
    FRTIConfigParam RTIConfigParam; // 0x0028(0x0010)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    TArray<URuntimeAtlas*> RuntimeAtlasList_Merge; // 0x0040(0x0010)
    uint8_t Pad_01[0x70]; // 0x0050(0x0070)

    void ClearAllAtlas(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7F6BC
    bool IsFrontend(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E7F6FC
    bool IsInGame(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E7F73C
    void SetIsInGame(bool bInIsInGame); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E7F77C
};

// Class /Script/RuntimeIcon.RuntimeTile (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12B99178)
// Interfaces: SlateTextureAtlasInterface(+0x28)
class URuntimeTile : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    uint64_t TileKey; // 0x0030(0x0008)
    UTexture* Texture; // 0x0038(0x0008)
    FVector2D TileSize; // 0x0040(0x0008)
    FVector2D StartUV; // 0x0048(0x0008)
    FVector2D SizeUV; // 0x0050(0x0008)
    URuntimeAtlas* RuntimeAtlas; // 0x0058(0x0008)
    FVector2D RectangleDataStart; // 0x0060(0x0008)
    TArray<TWeakObjectPtr<UObject>> RefWeakObjects; // 0x0068(0x0010)
    bool bHighMesh; // 0x0078(0x0001)
    bool bIsMergeTile; // 0x0079(0x0001)
    bool bIsStaticIconDownsampled; // 0x007A(0x0001)
    bool bIsStaticIcon; // 0x007B(0x0001)
    bool bIsCompressRT; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
};

} // namespace SDK
