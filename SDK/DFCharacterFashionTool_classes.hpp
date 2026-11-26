#pragma once
// Package: /Script/DFCharacterFashionTool
#include "BasicTypes.hpp"
#include "DFCharacterFashionTool_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;
class USkeletalMeshComponent;
enum class EHeroMeshType : uint8_t;

// Class /Script/DFCharacterFashionTool.DFMCharacterItemFashionManager (Size=0xE8, Align=0x8, Flags=0x009000A0, StaticClass=0x1271EF10)
class UDFMCharacterItemFashionManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnSetMatTaskComplete; // 0x0030(0x0010)
    uint8_t Pad_00[0xA8]; // 0x0040(0x00A8)

    void AddCachedFashionConfig(FName InHeroItemId, FName InFashionId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E31EBC
    void CancelTask(int32_t InHandleId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E31EFC
    UDFMCharacterItemFashionManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E31F3C
    void ResetCachedFashionConfigs(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E31F7C
    int32_t SetHeroItemMeshFashion(USkeletalMeshComponent* InMeshComp, EHeroMeshType InMeshType, FName InHeroItemId, FName InHeroItemFashionId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E31FBC
    int32_t SetHeroItemMeshMaterialsAndFashion(USkeletalMeshComponent* InMeshComp, EHeroMeshType InMeshType, FName InHeroItemId, FName InHeroItemFashionId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E31FFC
    void UnloadFashionDatatable(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3203C
};

} // namespace SDK
