#pragma once
// Package: /Script/DFMReplaySystem
#include "BasicTypes.hpp"
#include "DFMReplaySystem_structs.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class ADFMPlayerController;
class AGPCharacterBase;
class AGPPlayerController;
class AHUD;
class UActorComponent;
class UBaseUIView;
class UBlueprintFunctionLibrary;
class UButton;
class UCanvasPanel;
class UDFCanvasPanel;
class UDFCheckBox;
class UDFCommonButton;
class UDFImage;
class UDFReplayBase;
class UDFScrollGridBox;
class UDFTextBlock;
class UEditableTextBox;
class UGPBaseHudController;
class UGPBaseHudView;
class UGameInstanceSubsystem;
class ULuaUIBaseView;
class UObject;
class UProgressBar;
class UScrollBox;
class UTextBlock;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FReplayCheckpointChunk;
struct FReplayDataChunk;
struct FReplayHeaderChunk;
struct FServerKillCamInfo;
struct FSoftObjectPath;
enum class ECharacterLiveStatus : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class ENetworkReplayStreamerType : uint8_t;
enum class EReplayRequestType : uint8_t;

// Class /Script/DFMReplaySystem.DFMHighlightPlayerSubsystem (Size=0xC0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C00204)
class UDFMHighlightPlayerSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x88]; // 0x0030(0x0088)
    UDFMReplayInstance* HighlightReplayInstance; // 0x00B8(0x0008)
};

// Class /Script/DFMReplaySystem.DFMHighlightSubsystem (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x12898D18)
class UDFMHighlightSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xC8]; // 0x0030(0x00C8)

    void OnEnterGameFlowStage(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1311223C
    void OnLeaveGameFlowStage(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1311227C
};

// Class /Script/DFMReplaySystem.DFMNetworkPlayerReplayComponent (Size=0x2C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FEA8C)
class UDFMNetworkPlayerReplayComponent : public UActorComponent {
public:
    ADFMPlayerController* OwnerPlayer; // 0x00F8(0x0008)
    AGPCharacterBase* PlayerPawn; // 0x0100(0x0008)
    UDFMReplayInstance* LastKillcamRecordingReplay; // 0x0108(0x0008)
    UDFMReplayInstance* CurrentKillcamRecordingReplay; // 0x0110(0x0008)
    bool bPlayerEnableKillCam; // 0x0118(0x0001)
    uint8_t Pad_00[0x7]; // 0x0119(0x0007)
    uint64_t LastRepRequestTimeTicks; // 0x0120(0x0008)
    FServerKillCamInfo ServerKillCamInfo; // 0x0128(0x0018)
    uint8_t Pad_01[0x188]; // 0x0140(0x0188)

    void CharacterDied(AGPCharacterBase* GPChar); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311237C
    void CharacterImpendingDeath(AGPCharacterBase* GPChar); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131123BC
    void ClientReceiveReplayCheckpointChunk(const TArray<FReplayCheckpointChunk>& Chunks); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x131123FC
    void ClientReceiveReplayDataChunk(const TArray<FReplayDataChunk>& Chunks); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x1311243C
    void ClientReceiveReplayHeaderChunk(const TArray<FReplayHeaderChunk>& Chunks); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x1311247C
    void OnPlayReplayEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131124BC
    void OnRecordDeathDamageInfoCompleted(ADFMCharacter* Character, int32_t DeathTime); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131124FC
    void OnRepDeadDamageInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311263C
    void OnRep_RequestTimeTicks(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131125BC
    void OnRep_ServerKillCamInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131125FC
    void OnRep_bEnablePlayKillCamera(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311253C
    void OnRep_bPlayerEnableKillCam(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311257C
    void OnReplayRealStart(float TimeInMS); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1311267C
    void OnRequestPlayReplay(UDFReplayBase* ReplayIns); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131126BC
    void OnSeamlessTravelToGameWorldEnd(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131126FC
    void ServerReportDownloadStatus(int64_t RequestTokenTicks, bool bComplete, const TArray<int16_t>& MissingCheckpointChunkIndices, const TArray<int16_t>& MissingDataChunkIndices); // Flags=0x00220CC0, ParamsSize=0x30, Z_Construct=0x1311273C
    void ServerSaveReplay(uint64_t PlayerUin, int64_t RequestTokenTicks, EReplayRequestType RequestType, float RequestReplayTime, bool bForceSendReplay); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x1311277C
    void ServerSendReplay(uint64_t PlayerUin, int64_t RequestTokenTicks, int64_t RequestTimeTicks, float RequestReplayTime); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131127BC
    void ServerStartReplayRecording(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131127FC
};

// Class /Script/DFMReplaySystem.DFMNetworkReplaySubsystem (Size=0x378, Align=0x8, Flags=0x009000A0, StaticClass=0x12735548)
class UDFMNetworkReplaySubsystem : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnLoadAllReplayFilesComplete; // 0x0030(0x0010)
    FMulticastInlineDelegate OnParseProtocolFileComplete; // 0x0040(0x0010)
    UObject* CachedWorldContextObject; // 0x0050(0x0008)
    uint8_t Pad_00[0xA0]; // 0x0058(0x00A0)
    TArray<UDFMReplayInstance*> StoredReplay; // 0x00F8(0x0010)
    UDFMReplayInstance* CurrentRecordingReplay; // 0x0108(0x0008)
    uint8_t Pad_01[0x268]; // 0x0110(0x0268)

    float GetDownloadKillCamProgress(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311297C
    float GetParseProtocolProgress(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x131129BC
    UDFMNetworkReplaySubsystem* GetReplaySubsystem(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131129FC
    float GetSecondsSinceLastDeath(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13112A3C
    bool IsAllowPlayKillCamReplay(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13112A7C
    bool IsLastKillCamReplayReady(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13112ABC
    void OnCharacterLiveStatusChanged(AGPCharacterBase* CharacterBase, ECharacterLiveStatus OldStatus, ECharacterLiveStatus NewStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13112AFC
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13112B3C
    void OnGameFlowLeave(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13112B7C
    bool PlayLastKillCamReplay(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13112BBC
};

// Class /Script/DFMReplaySystem.DFMReplayAutomationSubsystem (Size=0x130, Align=0x8, Flags=0x008000A0, StaticClass=0x12898DEC)
class UDFMReplayAutomationSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xC0]; // 0x0030(0x00C0)
    UDFMReplayInstance* CachedTargetReplay; // 0x00F0(0x0008)
    uint8_t Pad_01[0x30]; // 0x00F8(0x0030)
    UUserWidget* CachedReplayLoadingView; // 0x0128(0x0008)

    void OnGameFlowStageEntered(EGameFlowStageType Stage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13112C3C
    void OnUpstreamEnumerateComplete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13112C7C
    void OnUpstreamParseComplete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13112CBC
};

// Class /Script/DFMReplaySystem.DFMReplayEvent (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A65ED4)
class UDFMReplayEvent : public UObject {
public:
};

// Class /Script/DFMReplaySystem.DFMReplayInstance (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x12898EC0)
class UDFMReplayInstance : public UDFReplayBase {
public:
    FMulticastInlineDelegate OnReplaySaveComplete; // 0x00D8(0x0010)
    AGPPlayerController* OwnerPlayerController; // 0x00E8(0x0008)

    void Destory(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x13112D7C
    float GetCurrentRecordTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x13112DBC
    float GetTotalRecordTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x13112DFC
    bool GotoReplayAtTime(float TimeInMs); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x13112E3C
    void OnReplayEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13112E7C
    bool PauseReplay(bool isPause); // Flags=0x00020400, ParamsSize=0x2, Z_Construct=0x13112EBC
    bool ResetReplay(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13112EFC
    bool SetPlayRate(float PlayRate); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x13112F3C
    bool StartReplayRecording(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13112F7C
    bool StopReplay(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13112FBC
    bool StopReplayRecording(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13112FFC
};

// Class /Script/DFMReplaySystem.DFMReplayPlayerController (Size=0xB80, Align=0x8, Flags=0x009002A4, StaticClass=0x128FEB64)
class ADFMReplayPlayerController : public AGPPlayerController {
public:
    FMulticastInlineDelegate OnPlaybackTimeChange; // 0x0B28(0x0010)
    FMulticastInlineDelegate OnPlaybackEndChange; // 0x0B38(0x0010)
    TSubclassOf<AHUD> ReplayGMHUDClass; // 0x0B48(0x0008)
    TSubclassOf<AHUD> ReplayOBHUDClass; // 0x0B50(0x0008)
    TSubclassOf<AHUD> ReplayKillcamHUDClass; // 0x0B58(0x0008)
    UDFMReplayInstance* CurrentReplayInstance; // 0x0B60(0x0008)
    uint8_t Pad_00[0x18]; // 0x0B68(0x0018)

    void BeginPlayReplay(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311303C
    void BeginRecordReplay(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311307C
    void GMGotoReplayPercent(float percent); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131130BC
    void GMPauseReplay(bool isPause); // Flags=0x04020601, ParamsSize=0x1, Z_Construct=0x131130FC
    void GMResetReplay(); // Flags=0x04020601, ParamsSize=0x0, Z_Construct=0x1311313C
    void GMSetPlayRate(float PlayRate); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x1311317C
    void OnRegisterActor(AActor* ChangedActor); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x131131BC
    void OnSeamlessToReplayEnd(bool bReconnect); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x131131FC
    void OnUnregisterActor(AActor* ChangedActor); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x1311323C
};

// Class /Script/DFMReplaySystem.DFMReplaySystemBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12898F94)
class UDFMReplaySystemBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    UDFMReplayInstance* DirectStartReplayRecording(ENetworkReplayStreamerType StreamerType, FString ReplayName, FString FriendlyName, UObject* WorldContextObject, bool usingCustomPath, FString FilePath, float RecordMaxTime); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x1311327C
    bool DirectStopReplayRecording(UObject* WorldContextObject, UDFMReplayInstance* ReplayInstance); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131132BC
    bool GenerateReplayNameAndFilePath(UObject* WorldContextObject, FString& ReplayName, FString& FilePath); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x131132FC
    FString GenerateTimeString(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1311333C
    TArray<FString> GetAllProtocolFiles(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311337C
    TArray<UDFMReplayInstance*> GetAllProtocolReplaysFromFile(UObject* WorldContextObject, FString ProtocolReplayFolderName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131133BC
    TArray<UDFMReplayInstance*> GetAllReplaysFromFile(UObject* WorldContextObject, bool forceRefresh, bool onlyGetData); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131133FC
    bool GetAllReplaysFromServer(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1311343C
    UDFMReplayInstance* GetCurrentRuntimeReplay(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1311347C
    UDFMReplayInstance* GetReplayWithName(FString Name, UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x131134BC
    bool GotoReplayAtTime(UDFMReplayInstance* ReplayInstance, UObject* WorldContextObject, float Time); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131134FC
    bool HasReplayData(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1311353C
    bool IsInReplay(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1311357C
    bool PauseReplay(UDFMReplayInstance* ReplayInstance, UObject* WorldContextObject, bool isPause); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131135BC
    bool PlayReplay(UDFMReplayInstance* ReplayInstance, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311367C
    UDFMReplayInstance* PlayerStartReplayRecording(ENetworkReplayStreamerType StreamerType, FString ReplayName, FString FriendlyName, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x131135FC
    bool PlayerStopReplayRecording(UObject* WorldContextObject, UDFMReplayInstance* ReplayInstance); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311363C
    bool RepeatKillcam(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131136BC
    bool RequestMyNearestKillcam(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131136FC
    bool RestartReplay(UDFMReplayInstance* ReplayInstance, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311373C
    bool SetReplayRate(UDFMReplayInstance* ReplayInstance, UObject* WorldContextObject, float rate); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311377C
    bool ShouldShowReplayListButton(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x131137BC
    void ShowReplayListView(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131137FC
    void StartParseProtocolFile(UObject* WorldContextObject, FString FilePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311383C
};

// Class /Script/DFMReplaySystem.HighlightFileDebugItem (Size=0x350, Align=0x8, Flags=0x00B010A0, StaticClass=0x12899068)
class UHighlightFileDebugItem : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UTextBlock* TxtFileName; // 0x0308(0x0008)
    UButton* BtnParse; // 0x0310(0x0008)
    UDFScrollGridBox* PlayerScrollList; // 0x0318(0x0008)
    TSubclassOf<UUserWidget> HighlightPlayerItemClass; // 0x0320(0x0008)
    uint8_t Pad_01[0x28]; // 0x0328(0x0028)

    void OnClickParse(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311387C
    void OnOnePlayerItemSetData(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131138BC
    int32_t OnPlayerItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131138FC
};

// Class /Script/DFMReplaySystem.HighlightPlayerDebugItem (Size=0x340, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289913C)
class UHighlightPlayerDebugItem : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UTextBlock* TxtPlayerInfo; // 0x0308(0x0008)
    UButton* BtnPlay; // 0x0310(0x0008)
    TSubclassOf<UUserWidget> ReplayLoadingView; // 0x0318(0x0008)
    uint8_t Pad_01[0x20]; // 0x0320(0x0020)

    void OnClickPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311397C
};

// Class /Script/DFMReplaySystem.OBMatchGlobalReplayDefine (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A65F7C)
class UOBMatchGlobalReplayDefine : public UObject {
public:

    void OnClientOBReplayLoadingViewClose__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x131139FC
    void OnClientOBTriggerReplay__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x131139BC
};

// Class /Script/DFMReplaySystem.OBMatchReplayHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12899210)
class UOBMatchReplayHelper : public UBlueprintFunctionLibrary {
public:

    bool IsReplayLoading(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13113A3C
    bool IsReplayPaused(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13113A7C
};

// Class /Script/DFMReplaySystem.ProtocolFileDebugItem (Size=0x330, Align=0x8, Flags=0x00B010A0, StaticClass=0x128992E4)
class UProtocolFileDebugItem : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UTextBlock* ProtocolFile; // 0x0308(0x0008)
    UButton* PlayButton; // 0x0310(0x0008)
    uint8_t Pad_01[0x18]; // 0x0318(0x0018)

    void OnClickPlayButton(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13113AFC
};

// Class /Script/DFMReplaySystem.ReplayClienSDK (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128993B8)
class UReplayClienSDK : public UBlueprintFunctionLibrary {
public:

    bool LoadReplayClientSDK(FString folder, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13113B3C
    bool TestPlayVideo(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13113B7C
    bool Tick(float delta); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13113BBC
    bool UnloadReplayClientSDK(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x13113BFC
};

// Class /Script/DFMReplaySystem.ReplayControllerView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289948C)
class UReplayControllerView : public UBaseUIView {
public:
    UTextBlock* TxtPreviewTime; // 0x03F8(0x0008)
    UTextBlock* TxtReplayDateTime; // 0x0400(0x0008)
    UTextBlock* TxtReplayTime; // 0x0408(0x0008)
    UTextBlock* TxtPlaySpeed; // 0x0410(0x0008)
    UButton* BtnPlay; // 0x0418(0x0008)
    UButton* BtnPause; // 0x0420(0x0008)
    UButton* BtnPlaySpeed; // 0x0428(0x0008)
    UButton* BtnExit; // 0x0430(0x0008)
    UProgressBar* ReplayProgressBar; // 0x0438(0x0008)
    uint8_t Pad_00[0x38]; // 0x0440(0x0038)

    void OnClickExitButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113C3C
    void OnClickPauseButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113C7C
    void OnClickPlayButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113CBC
    void OnClickSpeedButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113CFC
    void OnClientCharacterRebornInReplay(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13113D3C
    void OnGotoTimeSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113D7C
    void OnRegisterActor(AActor* ChangedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13113DBC
    void TrySkipReplayTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13113DFC
};

// Class /Script/DFMReplaySystem.ReplayDebugFileItemView (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735620)
class UReplayDebugFileItemView : public UUserWidget {
public:
    UDFMReplayInstance* CurrentRecordingReplay; // 0x0300(0x0008)
    TSubclassOf<UUserWidget> ReplayLoadingView; // 0x0308(0x0008)
    uint8_t Pad_00[0x8]; // 0x0310(0x0008)

    void OnSetData(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13113E3C
    void PlayReplay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13113E7C
};

// Class /Script/DFMReplaySystem.ReplayDebugMainView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x12899560)
class UReplayDebugMainView : public UGPBaseHudView {
public:
    TSubclassOf<UUserWidget> ReplayItemClass; // 0x0410(0x0008)
    UScrollBox* ReplayScrollList; // 0x0418(0x0008)
    TArray<UReplayDebugFileItemView*> AllReplayItems; // 0x0420(0x0010)

    void AddToViewPortShow(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13113EBC
    void OnLoadAllReplayFilesComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13113EFC
    void OnRecordingStateChange(bool Enable); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13113F3C
    void OnStartReplayRecording(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13113F7C
    void OnStopReplayRecording(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13113FBC
    void RemoveFromViewPortHide(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13113FFC
};

// Class /Script/DFMReplaySystem.ReplayKillCamHUDView (Size=0x538, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C5E7C)
class UReplayKillCamHUDView : public UGPBaseHudView {
public:
    UDFCanvasPanel* Panel_KillerView; // 0x0410(0x0008)
    UDFCanvasPanel* Panel_PlayingFinished; // 0x0418(0x0008)
    UDFCanvasPanel* Panel_WatchTeammate; // 0x0420(0x0008)
    UDFTextBlock* Text_ReplayTime; // 0x0428(0x0008)
    UDFTextBlock* Text_KillerName; // 0x0430(0x0008)
    UDFTextBlock* Text_WeaponName; // 0x0438(0x0008)
    UDFImage* DFImage_AvoidGaffes; // 0x0440(0x0008)
    UDFImage* Image_KillerAvatar; // 0x0448(0x0008)
    UDFImage* Image_KillerType; // 0x0450(0x0008)
    UDFImage* Image_WeaponIcon; // 0x0458(0x0008)
    UUserWidget* HDKeyIcons; // 0x0460(0x0008)
    ULuaUIBaseView* WBP_CommonKeyIconBoxText_Replay; // 0x0468(0x0008)
    ULuaUIBaseView* WBP_CommonKeyIconBoxText_Exit; // 0x0470(0x0008)
    ULuaUIBaseView* WBP_CommonKeyIconBoxText_Report; // 0x0478(0x0008)
    UUserWidget* MobileButtons; // 0x0480(0x0008)
    UUserWidget* WBP_Btn_Playback; // 0x0488(0x0008)
    UUserWidget* WBP_Btn_ExitReplay; // 0x0490(0x0008)
    UUserWidget* WBP_Btn_ReplayReport; // 0x0498(0x0008)
    UDFCommonButton* Btn_Playback; // 0x04A0(0x0008)
    UDFCommonButton* Btn_ExitReplay; // 0x04A8(0x0008)
    UDFCommonButton* Btn_Report; // 0x04B0(0x0008)
    UWidgetAnimation* Anim_DeathReplay_Main_in; // 0x04B8(0x0008)
    UWidgetAnimation* Anim_DeathReplay_Main_loop; // 0x04C0(0x0008)
    UWidgetAnimation* Anim_DeathReplay_Main_out; // 0x04C8(0x0008)
    TMap<FString, FSoftObjectPath> ReplayIconMap; // 0x04D0(0x0050)
    FName DisplayInputActionName_Playback; // 0x0520(0x0008)
    FName DisplayInputActionName_ExitReplay; // 0x0528(0x0008)
    FName DisplayInputActionName_Report; // 0x0530(0x0008)

    void InitHDKeyIcon(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x131146BC
    void SetNoKiller(bool bNoKiller, bool bNoKillerType); // Flags=0x0C020800, ParamsSize=0x2, Z_Construct=0x131146FC
    void UpdateExitHDKeyIconText(const int32_t& CountDownNum); // Flags=0x0C420800, ParamsSize=0x4, Z_Construct=0x1311473C
};

// Class /Script/DFMReplaySystem.ReplayKillCamHudController (Size=0x3A0, Align=0x8, Flags=0x009000A0, StaticClass=0x12899634)
class UReplayKillCamHudController : public UGPBaseHudController {
public:
    UReplayKillCamHUDView* ReplayKillCamHUDView; // 0x0088(0x0008)
    bool bInOpenWorldStage; // 0x0090(0x0001)
    uint8_t Pad_00[0x30F]; // 0x0091(0x030F)

    void AddCharacterMarkerAndOutLine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311403C
    void ClearForReplayEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311407C
    void ClearForReplayPlayback(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131140BC
    void ClearForReplayShow(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131140FC
    void DelayReplayRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311413C
    void DelayShowCharacterOutLine(bool bShow, ADFMCharacter* InCharacter, bool bSelf, bool bTeammate); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1311417C
    void DisableProcessPlayerInputInReplay(bool bDisable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131141BC
    void OnClickExitReplay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131141FC
    void OnClickPlackback(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311423C
    void OnClickReportBtn(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311427C
    void OnClientSeamlessTravelEnd(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131142BC
    void OnFirstTickReplayAfterCheckpoint(float TimeInMS); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131142FC
    void OnLocalPlayerPawnChanged(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1311433C
    void OnPlayReplayEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311437C
    void OpenWorldEnterStage(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131143BC
    void OpenWorldExitStage(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131143FC
    void RefreshKillerAvatar(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311443C
    void RefreshKillerDetail(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311447C
    void RefreshKillerWeapon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131144BC
    void ReplayRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131144FC
    void ShowCharacterOutLine(bool bShow, ADFMCharacter* InCharacter, bool bSelf, bool bTeammate); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1311453C
    void StopCharacter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311457C
    void StopVehicle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131145BC
};

// Class /Script/DFMReplaySystem.ReplayListDisplayView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x12899708)
class UReplayListDisplayView : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    FString KillCamReplayFolderRootPath; // 0x0308(0x0010)
    bool bUseForProtocolReplay; // 0x0318(0x0001)
    uint8_t Pad_01[0x7]; // 0x0319(0x0007)
    TSubclassOf<UUserWidget> ReplayItemClass; // 0x0320(0x0008)
    TSubclassOf<UUserWidget> ProtocolFileItemClass; // 0x0328(0x0008)
    TSubclassOf<UUserWidget> HighlightFileItemClass; // 0x0330(0x0008)
    UCanvasPanel* ReplayPanel; // 0x0338(0x0008)
    UCanvasPanel* ProtocolFilePanel; // 0x0340(0x0008)
    UCanvasPanel* ProtocolReplayPanel; // 0x0348(0x0008)
    UCanvasPanel* ParseProgressPanel; // 0x0350(0x0008)
    UDFScrollGridBox* ProtocolFileCrollList; // 0x0358(0x0008)
    UDFScrollGridBox* DFReplayScrollList; // 0x0360(0x0008)
    UButton* PlayButton; // 0x0368(0x0008)
    UEditableTextBox* TxtPlayerUID; // 0x0370(0x0008)
    UProgressBar* ParseProgress; // 0x0378(0x0008)
    UTextBlock* TxtProgress; // 0x0380(0x0008)
    UDFCheckBox* CB_ParseDeathReplay; // 0x0388(0x0008)
    UCanvasPanel* HighlightFilePanel; // 0x0390(0x0008)
    UDFScrollGridBox* HighlightFileScrollList; // 0x0398(0x0008)
    TArray<UDFMReplayInstance*> AllReplay; // 0x03A0(0x0010)
    TArray<FString> AllProtocolFiles; // 0x03B0(0x0010)
    uint8_t Pad_02[0x50]; // 0x03C0(0x0050)

    void AddToViewPortShow(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311477C
    void GetReplayFromCurrentKillCamReplayFolder(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131147BC
    void OnClickPlayButton(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131147FC
    int32_t OnHighlightFileItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311483C
    void OnLoadAllReplayFilesComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311487C
    void OnOneHighlightFileItemSetData(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131148BC
    void OnOneProtocolFileItemSetData(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131148FC
    void OnOneReplayItemSetData(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311493C
    void OnParseProtocolFileSuccess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311497C
    int32_t OnProtocolFileItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131149BC
    int32_t OnReplayItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131149FC
    void OnShow(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13114A3C
    void RemoveFromViewPortHide(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13114A7C
};

// Class /Script/DFMReplaySystem.ReplayLoadingView (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x128997DC)
class UReplayLoadingView : public UUserWidget {
public:
    UProgressBar* LoadingProgressBar; // 0x0300(0x0008)
    UTextBlock* TxtProgress; // 0x0308(0x0008)
    UTextBlock* TxtTips; // 0x0310(0x0008)
    uint8_t Pad_00[0x10]; // 0x0318(0x0010)

    void OnReplayRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114AFC
};

// Class /Script/DFMReplaySystem.ReplayOBView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x128998B0)
class UReplayOBView : public UGPBaseHudView {
public:

    void BP_OnCharacterListChanged(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13114B3C
    void OnClientCharacterListChanged(AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13114B7C
};

// Class /Script/DFMReplaySystem.ReplayPlaybackHudController (Size=0xE8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FEC3C)
class UReplayPlaybackHudController : public UGPBaseHudController {
public:
    UReplayPlaybackHudView* PlaybackHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x44]; // 0x0090(0x0044)
    int32_t MaxReplaySpectateRetryCount; // 0x00D4(0x0004)
    uint8_t Pad_01[0x10]; // 0x00D8(0x0010)

    void OnClickExitButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114BBC
    void OnClickNextSpectate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114BFC
    void OnClickPauseButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114C3C
    void OnClickPlayButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114C7C
    void OnClickSpeedButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114CBC
    void OnClientCharacterListChanged_ReplaySpectate(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13114CFC
    void OnClientCharacterRebornInReplay(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13114D3C
    void OnClientStartObserverPlayer(uint64_t PlayerID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13114D7C
    void OnFirstTickReplayAfterCheckpoint(float ReplayCurrentTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13114DBC
    void OnGotoTimeSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114DFC
    void OnRegisterActor(AActor* ChangedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13114E3C
    void OnToggleFreeCamera(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13114E7C
};

// Class /Script/DFMReplaySystem.ReplayPlaybackHudView (Size=0x480, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C5F34)
class UReplayPlaybackHudView : public UGPBaseHudView {
public:
    UTextBlock* TxtPreviewTime; // 0x0410(0x0008)
    UTextBlock* TxtReplayDateTime; // 0x0418(0x0008)
    UTextBlock* TxtReplayTime; // 0x0420(0x0008)
    UTextBlock* TxtPlaySpeed; // 0x0428(0x0008)
    UButton* BtnPlay; // 0x0430(0x0008)
    UButton* BtnPause; // 0x0438(0x0008)
    UButton* BtnPlaySpeed; // 0x0440(0x0008)
    UButton* BtnExit; // 0x0448(0x0008)
    UButton* BtnCamera; // 0x0450(0x0008)
    UButton* BtnNext; // 0x0458(0x0008)
    UProgressBar* ReplayProgressBar; // 0x0460(0x0008)
    uint8_t Pad_00[0x18]; // 0x0468(0x0018)
};

} // namespace SDK
