#pragma once
// Package: /Script/DFM
#include "BasicTypes.hpp"
#include "DFM_structs.hpp"

namespace SDK {

class AActor;
class UBaseUIView;
class UCommandlet;
class UDFMCharacterAmbientAudioFSM;
class UGPGameInstance;
class UMeshComponent;
class UTextBlock;
struct FSlatePreDepthMeshTriangle;
struct FTimerHandle;

// Class /Script/DFM.DFMGameInstance (Size=0x3E0, Align=0x8, Flags=0x001000A8, StaticClass=0x128D5434)
class UDFMGameInstance : public UGPGameInstance {
public:
    bool bRenameToPIEWorldInLocalDS; // 0x03D8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03D9(0x0007)

    void CollectPGO(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x12E8BB3C
    void EnableLuaPerformanceMode(bool bEnabled); // Flags=0x40020601, ParamsSize=0x1, Z_Construct=0x12E8BB7C
    void JoinLocalDS(FString DSAddr, FString PlayerId); // Flags=0x00020601, ParamsSize=0x20, Z_Construct=0x12E8BBBC
    void LuaRuntimeDebug(int32_t bShow); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x12E8BBFC
    void OnExecJoinLocalDS(FString DSAddr, FString PlayerId); // Flags=0x08080800, ParamsSize=0x20, Z_Construct=0x12E8BC3C
    void OnExecShowLocalDSPanel(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E8BC7C
    void OnExecStartLocalDS(FString MapName, const TArray<FString>& PlayerIds); // Flags=0x08480800, ParamsSize=0x20, Z_Construct=0x12E8BCBC
    void OnStartGameInstance(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E8BCFC
    void RTS(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x12E8BD7C
    void ReciveFirstWorldBegunPlay(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E8BD3C
    void SetCurrentAudioCulture(FString AudioCulture); // Flags=0x00020601, ParamsSize=0x10, Z_Construct=0x12E8BDBC
    void ShowLocalDSAddr(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x12E8BDFC
    void ShowLocalDSPanel(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x12E8BE3C
    void ShowLocalHostAddr(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x12E8BE7C
    void StartLocalDS(FString MapName, FString PlayerIds); // Flags=0x00020601, ParamsSize=0x20, Z_Construct=0x12E8BEBC
};

// Class /Script/DFM.DFMSanitizeDevelopmentAssetRegistryCommandlet (Size=0x88, Align=0x8, Flags=0x000000A8, StaticClass=0x12C451B0)
class UDFMSanitizeDevelopmentAssetRegistryCommandlet : public UCommandlet {
public:
};

// Class /Script/DFM.POIHUDView (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284F528)
class UPOIHUDView : public UBaseUIView {
public:
    UDFMCharacterAmbientAudioFSM* OwnerFSM; // 0x03F8(0x0008)
    UTextBlock* FirstTextBlock; // 0x0400(0x0008)
    UTextBlock* SecondTextBlock; // 0x0408(0x0008)
    FName POIHUDPanelName; // 0x0410(0x0008)
    FTimerHandle HideTimerHandle; // 0x0418(0x0008)
    float DelayHideDuration; // 0x0420(0x0004)
    uint8_t Pad_00[0x4]; // 0x0424(0x0004)

    void SetHudAndAutoHide(FString TextFirst, FString TextSecond); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12E8BF7C
};

// Class /Script/DFM.SlatePreDepthActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C45264)
class ASlatePreDepthActor : public AActor {
public:
    USlatePreDepthMeshComponent* SlatePreDepthComponent; // 0x0370(0x0008)
};

// Class /Script/DFM.SlatePreDepthMeshComponent (Size=0x730, Align=0x10, Flags=0x00B010A4, StaticClass=0x127559F0)
class USlatePreDepthMeshComponent : public UMeshComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0720(0x0010)

    void ClearMeshTriangles(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8C03C
    bool SetMeshTriangles(const TArray<FSlatePreDepthMeshTriangle>& Triangles); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E8C07C
};

} // namespace SDK
