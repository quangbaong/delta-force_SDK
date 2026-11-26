#pragma once
// Package: /Script/SpriteAtlas
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
class UPaperSprite;
class UTexture2D;

// Class /Script/SpriteAtlas.SpriteAtlasSheet (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12A69894)
class USpriteAtlasSheet : public UObject {
public:
    TSoftObjectPtr<UTexture2D> BakedTexturePtr; // 0x0028(0x0028)
    TSet<TSoftObjectPtr<UPaperSprite>> BakedSpritePtrSet; // 0x0050(0x0050)
};

} // namespace SDK
