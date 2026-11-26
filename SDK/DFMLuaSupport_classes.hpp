#pragma once
// Package: /Script/DFMLuaSupport
#include "BasicTypes.hpp"
#include "DFMLuaSupport_structs.hpp"

namespace SDK {

class AActor;
class AGPPlayerState;
class AGameMode;
class APlayerController;
class UBlueprintFunctionLibrary;
class UCanvasPanelSlot;
class UGPToolBase;
class UGameInstance;
class UGameInstanceSubsystem;
class UImage;
class ULevelStreaming;
class ULuaUIBaseView;
class UMaterialInterface;
class UObject;
class USplineAreaWidget;
class UTextBlock;
class UTexture;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWidgetComponent;
class UWidgetSwitcher;
class UWorld;
struct FColor;
struct FGridSize;
struct FItemLocation;
struct FLinearColor;
struct FLuaShopPriceConfig;
struct FLuaWidgetCreatedPool;
struct FMetaInfo;
struct FPerfStatData;
struct FSoftObjectPath;
struct FTeamMemberInfo;
struct FTimespan;
enum class EBlendMode : uint8_t;
enum class ECancelLoadResult : uint8_t;
enum class ECancelUnloadResult : uint8_t;
enum class ELuaFrontEndType : uint8_t;
enum class EMetaError : uint8_t;

// Class /Script/DFMLuaSupport.DFLuaActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD49C)
class ADFLuaActor : public AActor {
public:
    FString LuaPath; // 0x0370(0x0010)
    uint8_t Pad_00[0x8]; // 0x0380(0x0008)

    void MarkWidgetRenderStateDirty(UWidgetComponent* Widget); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x130F9E3C
};

// Class /Script/DFMLuaSupport.DFMToolLua (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFFF9C)
class UDFMToolLua : public UGPToolBase {
public:
    uint8_t Pad_00[0x20]; // 0x0050(0x0020)
};

// Class /Script/DFMLuaSupport.LuaDebugUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x127070E8)
class ULuaDebugUtil : public UObject {
public:

    UObject* CreateTransientObj(UObject* Outer); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F9F3C
    void ForceMarkObjPendingKill(UObject* Obj); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130F9F7C
    void ForceSleepGamethread(float SleepTime); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130F9FBC
    int32_t GetMaxSupportedRefreshRate(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130F9FFC
    FPerfStatData GetPerfStatData(); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA03C
};

// Class /Script/DFMLuaSupport.LuaExtension (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810C90)
class ULuaExtension : public UObject {
public:

    FString CalcFileMD5(FString InPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130FA07C
    void ChangeTextBlockOutlineSize(UTextBlock* TextBlock, int32_t NewSize); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA0BC
    bool CheckFileExist(FString FilePathAndExtension); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA0FC
    bool CheckIsHDD(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FA13C
    void Close3PPriorityNumFunctionLimit(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FA17C
    void CloseDolbyAudio(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FA1BC
    UWidgetAnimation* CopyWidgetAnimation(UWidgetAnimation* CloneFrom); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA1FC
    void CreatePartsDisplayActor(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130FA23C
    UTexture2D* CreateTransientTexture(int32_t Width, int32_t Height); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA27C
    void DeleteMoLiDirectoryRecursivelyByPath(FString DeletePath); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA2BC
    void DeleteTransientTexture(UTexture2D* MaskTex); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130FA2FC
    void DestroyPartsDisplayActor(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130FA33C
    void Ext_ATeamInfo_GatherAllMembers(AGPPlayerState* GPPlayerState, TArray<FTeamMemberInfo>& Members); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FA37C
    void Ext_DeleteDirectory(const FString Path, bool RequireExists, bool Tree); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA3BC
    bool Ext_DirectoryExists(const FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA3FC
    FString Ext_FTimespan_FormatGetText(FTimespan TimeSpan); // Flags=0x00822401, ParamsSize=0x18, Z_Construct=0x130FA4BC
    FString Ext_FTimespan_ToFormatString(FTimespan TimeSpan, FString Format); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x130FA4FC
    bool Ext_FileExists(const FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA43C
    void Ext_FindFilesRecursive(TArray<FString>& FileNames, FString StartDirectory, FString Filename, bool Files, bool Directories, bool bClearFileNames); // Flags=0x00422401, ParamsSize=0x38, Z_Construct=0x130FA47C
    TArray<FString> Ext_GetDebugFile(FString Directory, FString Extension); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130FA53C
    int64_t Ext_GetFileSize(FString Path); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA57C
    int64_t Ext_GetModifyTimeStamp(FString FilePath); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA5BC
    void Ext_GetMultiModifyTimeStamps(TArray<FString> FilePaths, TArray<int64_t>& FileModifyTSArr); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x130FA5FC
    void Ext_GetPlatformClientInfo(TMap<FString, FString>& Infos); // Flags=0x00422401, ParamsSize=0x50, Z_Construct=0x130FA63C
    bool Ext_LoadFileToString(FString& OutStr, FString FilePath); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x130FA67C
    void Ext_MakeDirectory(FString Path); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA6BC
    UObject* FindUIResObject(UObject* WorldContext, const FString ResPath); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130FA6FC
    FString ForEachHotFixLuaSource2MD5(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA77C
    void ForceGC(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FA73C
    void GeneratePointEmitter(UObject* WorldContext, const int32_t ID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA7BC
    bool GetAceAntiCheatUClassEnable(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FA7FC
    int32_t GetAntiCheatUClassEncryptedBitFlag(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FA83C
    bool GetAntiCheatUClassEncryptedValue(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FA87C
    TEnumAsByte<EBlendMode> GetBlendMode(UMaterialInterface* MaterialInterface); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA8BC
    FMulticastInlineDelegate GetCharacterInitializedDelegate(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA8FC
    int32_t GetClassSize(FString ClassName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FA93C
    bool GetDFAntiCheatUClassEnable(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FA9FC
    int32_t GetDFAntiCheatUClassKey(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FAA3C
    FString GetDeviceID(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA97C
    FString GetDeviceMakeAndModel(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FA9BC
    FString GetFromClipboard(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FAA7C
    float GetGlobalDragTriggerDistance(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FAABC
    FString GetInt32EnumString(FString EnumName, int32_t Value); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x130FAAFC
    int32_t GetItemLocationSubSpaceIndex(FItemLocation Loc); // Flags=0x00022401, ParamsSize=0x1C, Z_Construct=0x130FAB3C
    FString GetLuaDebugPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FAB7C
    bool GetLuaErrTipsFlag(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FABBC
    void GetMainSceneRenderBufferSize(UObject* WorldContextObj, int32_t& OutSizeX, int32_t& OutSizeY); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x130FABFC
    FString GetOSVersion(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FAC3C
    UTexture* GetTextureParameterValue(FName ParameterName, UMaterialInterface* MaterialInterface); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FAC7C
    int32_t GetUObjectAliveObjectNum(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FACBC
    void InitSplineAreaWidgetForKeySlotView(USplineAreaWidget* SplineAreaWidget, int32_t GridNum, int32_t MaxLength, float Thickness, FLinearColor SplineColor); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x130FACFC
    void InitSplineAreaWidgetForSlotView(USplineAreaWidget* SplineAreaWidget, float Thickness, FLinearColor SplineColor); // Flags=0x00822401, ParamsSize=0x20, Z_Construct=0x130FAD3C
    void InvalidateAllWidgets(bool bClearResourcesImmediately); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FAD7C
    bool IsLuaDebug(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FADBC
    bool IsMobileCharging(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FADFC
    bool IsUObjectClass(FString ClassName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FAE3C
    void LuaErrTipsWithoutFrameWork(FString ErrStr); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FAE7C
    void LuaSetWorldRenderingStatus(UObject* WorldContext, bool bShow); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FAEBC
    void MemOpt_GetCanvasPosAndSize(UCanvasPanelSlot* Slot, float& PosX, float& PosY, float& SizeX, float& SizeY); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FAEFC
    void MemOpt_GetRelativeOffset(UWidget* Child, UWidget* Parent, float& RelativeX, float& RelativeY); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FAF3C
    void MemOpt_SetCanvasPosAndSize(UCanvasPanelSlot* Slot, float PosX, float PosY, float SizeX, float SizeY); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FAF7C
    void Open3PPriorityNumFunctionLimit(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FAFBC
    void OpenDolbyAudio(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FAFFC
    void PrintLuaHotFixFiles(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x130FB03C
    void ReportLuaUIClose(FString ReportKeyPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FB07C
    void ReportLuaUIShow(FString ReportKeyPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FB0BC
    void RoleInfoCopy2Clipboard(const FString str); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FB0FC
    void SafeEngineForceGC(UGameInstance* GameInstance, bool bForcePurge); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FB13C
    void SaveMoLiFixData(const FMetaInfo& MetaInfo); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x130FB17C
    void SaveMoLiFixError(const TEnumAsByte<EMetaError> MetaError, int32_t InErrorCode); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FB1BC
    void SetColorToTexture2D(UTexture2D* MaskTex, TArray<FColor> ColorData); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130FB1FC
    void SetEnableLuaProfilerTick(bool bValue); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FB23C
    void SetGlobalDragTriggerDistance(float Distance); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FB27C
    void SetLuaErrTipsFlag(bool Value); // Flags=0x04022601, ParamsSize=0x1, Z_Construct=0x130FB2BC
    void SetVectorDataToTexture2D(UTexture2D* MaskTex, int32_t Width, int32_t Height, TArray<uint8_t> RData, TArray<uint8_t> GData); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130FB2FC
    void ShowInGameHud(UObject* WorldContext, bool bShow); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FB33C
    FString String2UpperMD5(FString Str); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x130FB37C
    bool TestMofidyAnimation(UWidgetAnimation* Animation, UObject* BindObj, const FName& TrackName, int32_t SectionIndex, FName& PropertyName, int32_t FrameIndex, TArray<float> Vars); // Flags=0x00422401, ParamsSize=0x40, Z_Construct=0x130FB3BC
    bool TestReadINI(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x130FB3FC
    void TestRefParam_FStruct(FGridSize& OutGridSize); // Flags=0x00422401, ParamsSize=0x60, Z_Construct=0x130FB43C
    FString XOREncodeData(FString InData, FString Key); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x130FB47C
};

// Class /Script/DFMLuaSupport.LuaFrontEndGameMode (Size=0x458, Align=0x8, Flags=0x009002AC, StaticClass=0x12C6F078)
class ALuaFrontEndGameMode : public AGameMode {
public:
};

// Class /Script/DFMLuaSupport.LuaFunctionForward (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x117C5624)
class ULuaFunctionForward : public UObject {
public:
};

// Class /Script/DFMLuaSupport.LuaItemDragConfigUtil (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x126A47A0)
class ULuaItemDragConfigUtil : public UBlueprintFunctionLibrary {
public:

    float GetDragAngle(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB57C
    float GetDragThreshold(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB5BC
    float GetFastDragAngle(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB5FC
    float GetFastDragThreshold(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB63C
    bool GetIgnoreFirstSample(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FB67C
    int32_t GetMaxDragPointSampleNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB6BC
    void InitDragConfig(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FB6FC
    void SetLongPressTriggerDuration(float Value); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FB73C
    void SyncDragConfig2View(ULuaUIBaseView* View); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FB77C
    void SyncWarehouseIVInteractive(ULuaUIBaseView* View, bool bFirstAdd); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FB7BC
    void UpdateDragAngle(float Value); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB7FC
    void UpdateDragThreshold(float Value); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB83C
    void UpdateFastDragAngle(float Value); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB87C
    void UpdateFastDragThreshold(float Value); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB8BC
    void UpdateIgnoreFirstSample(bool Value); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FB8FC
    void UpdateMaxDragPointSampleNum(int32_t Value); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FB93C
};

// Class /Script/DFMLuaSupport.LuaLevelLoader (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x127300E8)
class ULuaLevelLoader : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnLoadStreamLevelComplete; // 0x0030(0x0010)
    FMulticastInlineDelegate OnUnloadStreamLevelComplete; // 0x0040(0x0010)
    FMulticastInlineDelegate OnCancelUnloadReAddComplete; // 0x0050(0x0010)
    uint8_t Pad_00[0x100]; // 0x0060(0x0100)

    void CancelLoad(int32_t LoadID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FBA3C
    ECancelLoadResult CancelLoadStreamLevel(FName LevelName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x130FBA7C
    ECancelUnloadResult CancelUnloadStreamLevel(FName LevelName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x130FBABC
    ULuaLevelLoader* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FBAFC
    ULevelStreaming* GetStreamingLevel(int32_t LoadID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FBB3C
    void HandleReAddLevelShown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130FBB7C
    void OnStreamLevelLoadFinished(int32_t LoadId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130FBBBC
    void OnStreamLevelUnloadFinished(int32_t UnloadID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130FBBFC
    int32_t RequestLoadStreamLevel(FName LoadLevelName, bool bMakeVisibleAfterLoad, bool bShouldBlockOnLoad); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FBC3C
    int32_t RequestUnloadStreamLevel(FName UnloadLevelName, bool bShouldBlockOnUnload); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FBC7C
};

// Class /Script/DFMLuaSupport.LuaLobbyGameMode (Size=0x458, Align=0x8, Flags=0x009002AC, StaticClass=0x12C6F12C)
class ALuaLobbyGameMode : public AGameMode {
public:
};

// Class /Script/DFMLuaSupport.LuaResourceConverter (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810D5C)
class ULuaResourceConverter : public UObject {
public:

    UImage* ConvertImageFromBin(const TArray<uint8_t>& BinData); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FBCFC
    UTexture* ConvertTextureFromBin(const TArray<uint8_t>& BinData); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FBD3C
    bool IsEmptyImage(UImage* Img); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FBD7C
    bool IsEmptyTexture(UTexture* Tex); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FBDBC
};

// Class /Script/DFMLuaSupport.LuaResourceLoader (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x127301C0)
class ULuaResourceLoader : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnBatchComplete; // 0x0030(0x0010)
    uint8_t Pad_00[0x58]; // 0x0040(0x0058)

    void CancelAllLoads(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FBE3C
    void CancelLoad(int32_t BatchId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FBE7C
    ULuaResourceLoader* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FBEBC
    float GetProgress(int32_t BatchId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130FBEFC
    float GetResourceSizeBytes(UObject* Obj, int32_t mode); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FBF3C
    void OnFastLoadComplete(int32_t BatchId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x130FBF7C
    void OnLoadComplete(int32_t BatchId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x130FBFBC
    int32_t RequestAsyncLoad(TArray<FString> InPaths, int32_t Priority); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130FBFFC
};

// Class /Script/DFMLuaSupport.LuaShopPriceCacheSubsystem (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12730298)
class ULuaShopPriceCacheSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)

    void ClearAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FC07C
    void ClearShopType(FString ShopType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FC0BC
    ULuaShopPriceCacheSubsystem* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130FC0FC
    FLuaShopPriceConfig GetPriceConfig(FString ShopType, int64_t ItemId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130FC13C
    int32_t GetPriceConfigNum(FString ShopType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130FC17C
    bool HasPriceConfig(FString ShopType, int64_t ItemId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130FC1BC
    bool RemovePriceConfig(FString ShopType, int64_t ItemId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130FC1FC
    void SetPriceConfig(FString ShopType, int64_t ItemId, int32_t CurrencyClientType, float RecyclePricePercent); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130FC23C
};

// Class /Script/DFMLuaSupport.LuaSubsystem (Size=0x2A8, Align=0x8, Flags=0x009000A0, StaticClass=0x128975E8)
class ULuaSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x98]; // 0x0030(0x0098)
    FString Url; // 0x00C8(0x0010)
    FString MixtureStr; // 0x00D8(0x0010)
    FString Timestamp; // 0x00E8(0x0010)
    FString MD5; // 0x00F8(0x0010)
    FString SoMD5; // 0x0108(0x0010)
    int64_t Version; // 0x0118(0x0008)
    FString Force; // 0x0120(0x0010)
    FMulticastInlineDelegate OnLuaPreClearDynamicObjectsDelegate; // 0x0130(0x0010)
    FMulticastInlineDelegate OnLuaPostEngineInitDelegate; // 0x0140(0x0010)
    FMulticastInlineDelegate OnLuaPostClearDynamicObjectsDelegate; // 0x0150(0x0010)
    FMulticastInlineDelegate OnLuaUObjectNumWarningDelegate; // 0x0160(0x0010)
    FMulticastInlineDelegate OnLuaLowMemoryWarningDelegate; // 0x0170(0x0010)
    FMulticastInlineDelegate OnAsyncLoadingFlushDelegate; // 0x0180(0x0010)
    FMulticastInlineDelegate OnNotifyLuaResolutionResized; // 0x0190(0x0010)
    FMulticastInlineDelegate OnLuaSafeZoneChanged; // 0x01A0(0x0010)
    FMulticastInlineDelegate OnLuaViewportChangedOrSafeZoneChanged; // 0x01B0(0x0010)
    FMulticastInlineDelegate OnLuaClientSeamlessTravelEnd; // 0x01C0(0x0010)
    FMulticastInlineDelegate OnLuaClientSeamlessTravelStart; // 0x01D0(0x0010)
    FMulticastInlineDelegate OnActorProxyUpdate; // 0x01E0(0x0010)
    FMulticastInlineDelegate OnLuaNetworkFailure; // 0x01F0(0x0010)
    FMulticastInlineDelegate OnLuaPostWorldInitialization; // 0x0200(0x0010)
    FMulticastInlineDelegate OnLuaStartFinishedDelegate; // 0x0210(0x0010)
    FMulticastInlineDelegate OnLuaPreGarbageCollect; // 0x0220(0x0010)
    FMetaInfo MetaInfoCache; // 0x0230(0x0010)
    bool Error2SkipMoLi; // 0x0240(0x0001)
    bool bGetMetaData; // 0x0241(0x0001)
    bool bIsNewMoLi; // 0x0242(0x0001)
    bool bHttpSuccess; // 0x0243(0x0001)
    int32_t HttpReTryNum; // 0x0244(0x0004)
    FString ErrCode; // 0x0248(0x0010)
    int32_t MoLiFlag; // 0x0258(0x0004)
    uint8_t Pad_01[0x4]; // 0x025C(0x0004)
    FMulticastInlineDelegate OnLuaPostPCCreatedDelegate; // 0x0260(0x0010)
    uint8_t Pad_02[0x20]; // 0x0270(0x0020)
    UOnlineLuaProcess* OnlineObj; // 0x0290(0x0008)
    bool bShoudlRestartLua; // 0x0298(0x0001)
    uint8_t Pad_03[0xF]; // 0x0299(0x000F)

    void BeginMoLi(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FC6BC
    void CacheMapleInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FC6FC
    void CacheMetaInfo(const FMetaInfo& MetaInfo); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x130FC73C
    void CheckFullGC(bool bImmediateGC, bool bImmediateUEGC); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x130FC77C
    bool CheckGetMetaData(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130FC7BC
    bool CheckNeedLuaMoLi(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130FC7FC
    bool CheckPathValid(FString Path); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x130FC83C
    void ClearAllLuaFile(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FC87C
    void ClearLuaFunctionInject(bool bIncludeWhiteList); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FC8BC
    void ClearZip(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FC8FC
    FString Convert2PublicSavedPath(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FC93C
    void DisconnectServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FC97C
    void DoMoLi(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FC9BC
    void DoUnZip(FString BeginPath, FString EndPath); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130FC9FC
    void DumpObj(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130FCA3C
    void EndMoLi(const int32_t Flag, const FString ErrStr); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130FCA7C
    void FullGC(bool bCallLuaGC, bool bForceUEGC); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x130FCABC
    ULuaSubsystem* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FCAFC
    FString GetErrCode(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x130FCB3C
    bool GetGEnableLuaClassVtblLookup(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCB7C
    bool GetGEnableLuaPackageWrapper(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCBBC
    bool GetGInjectLuaDebugSymbolOnStart(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCBFC
    bool GetIsLuaLogApplyShippingRule(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCC3C
    bool GetIsLuaLowMemoryEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCC7C
    float GetLuaReleaseCallGCDelayTime(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x130FCCBC
    ULuaSubsystem* GetLuaSubSystemMgrIns(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130FCCFC
    FString GetMixtureStr(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FCD3C
    bool GetMoLiErrFlag(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x130FCD7C
    int32_t GetMoLiFlag(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x130FCDBC
    FString GetMoLiMD5(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FCDFC
    FString GetMoLiTimestamp(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FCE3C
    FString GetMoLiUrl(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130FCE7C
    int64_t GetMoLiVersion(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x130FCEBC
    int32_t GetUObjectCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FCEFC
    int32_t GetUObjectPendingDestoryObjectNum(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x130FCF3C
    void ImmediateFullGC(bool bCallLuaGC, bool bCallUEGC, bool bImmediateUEGC); // Flags=0x04022401, ParamsSize=0x3, Z_Construct=0x130FCF7C
    void InitUObjectRepoter(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FCFBC
    bool IsEnableUObjectReport(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FCFFC
    bool IsLowCpuNum(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130FD03C
    void LuaCallTrimMemory(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FD07C
    UObject* LuaGetFirstCharacter(UObject* WorldContext); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD0BC
    UObject* LuaGetFirstPlayerController(UObject* WorldContext); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD0FC
    UObject* LuaGetFirstPlayerState(UObject* WorldContext); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD13C
    UObject* LuaGetGameState(UObject* WorldContext); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD17C
    void OnLocalPlayerPawnReady(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130FD1BC
    void OnMapleGetFail(const int32_t MapleError); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FD1FC
    void OnMetaGetFail(TEnumAsByte<EMetaError> MetaError, int32_t InErrorCode); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130FD23C
    void ReSetGetMetaData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FD3BC
    void ReportEncData2CrashSight(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130FD27C
    void ReportMoLiVer2GPM(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x130FD2BC
    void ReportUObjectSnapshot(bool Upload2Cos); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130FD2FC
    void ReqHttp2Download(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FD33C
    void ReqSpareHttp2Download(FString UrlStr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130FD37C
    void SetGCParam(UObject* Obj, float limitSeconds, int32_t limitCount, float interval); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130FD3FC
    void ShutDownLua(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FD43C
    void StartLua(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FD47C
    void TestObjectConstruct(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FD4BC
    void TestObjectWarning(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130FD4FC
    void UpdateUObjectReportConfig(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x130FD53C
};

// Class /Script/DFMLuaSupport.LuaWidgetCreateManager (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12730370)
class ULuaWidgetCreateManager : public UGameInstanceSubsystem {
public:
    TMap<int32_t, FLuaWidgetCreatedPool> CreatedWidgets; // 0x0030(0x0050)

    UUserWidget* BindLuaByUIId(int32_t UINavId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD5BC
    void CleanAll(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FD5FC
    void CleanByUIId(int32_t UINavId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FD63C
    void CleanLuaUIById(int32_t UINavId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130FD67C
    UUserWidget* Create(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130FD6BC
    UUserWidget* CreateByUIId(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer, int32_t UINavId); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130FD6FC
    UUserWidget* CreateByUIIdAndName(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer, int32_t UINavId, FName UIName); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x130FD73C
    void DumpDebugInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130FD77C
    ULuaWidgetCreateManager* Get(UObject* GameContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130FD7BC
    bool IsEnableFramingBindLua(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130FD7FC
    bool IsEnablePreCreated(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130FD83C
    bool PreCreateByUIIdAndName(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer, int32_t UINavId, FName UIName); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x130FD87C
    void RealUseLuaUI(int32_t UINavId, UUserWidget* NeedRemove); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130FD8BC
    void SetMaxPreateNumByUIId(int32_t UINavId, int32_t NewMaxNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130FD8FC
};

// Class /Script/DFMLuaSupport.LuaWidgetSwitcherManager (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12730448)
class ULuaWidgetSwitcherManager : public UGameInstanceSubsystem {
public:
    TMap<int32_t, UUserWidget*> LoadedWidgets; // 0x0030(0x0050)
    UWidgetSwitcher* Switcher; // 0x0080(0x0008)
    int32_t MaxCacheCount; // 0x0088(0x0004)
    uint8_t Pad_00[0xC]; // 0x008C(0x000C)

    void ClearAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130FD93C
    ULuaWidgetSwitcherManager* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FD97C
    void SetSwitcher(UWidget* InSwitcher); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130FD9BC
    void SwitchWidget(int32_t Index, const FSoftObjectPath& SoftWidgetPath); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x130FD9FC
};

// Class /Script/DFMLuaSupport.OnlineLuaProcess (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x126FFEA8)
class UOnlineLuaProcess : public UObject {
public:

    UWorld* OnlineLuaGetWorld(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130FDA7C
};

// Class /Script/DFMLuaSupport.StoreLotteryBGLoadHandler (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128219D4)
class UStoreLotteryBGLoadHandler : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    TWeakObjectPtr<UObject> ParentWidget; // 0x0038(0x0008)
    uint8_t Pad_01[0x20]; // 0x0040(0x0020)
};

// Class /Script/DFMLuaSupport.StoreLotteryBGManager (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12730520)
class UStoreLotteryBGManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnWidgetLoadedEvent; // 0x0030(0x0010)
    TMap<int32_t, UStoreLotteryBGLoadHandler*> LoadingHandleMap; // 0x0040(0x0050)
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)

    void CancelAsyncLoad(int32_t HandleId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130FDB3C
    UStoreLotteryBGManager* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130FDB7C
    int32_t LoadAndAttachAsync(UWidget* ParentWidget, const FSoftObjectPath& SoftWidgetPath); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x130FDBBC
};

} // namespace SDK
