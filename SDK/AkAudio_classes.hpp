#pragma once
// Package: /Script/AkAudio
#include "BasicTypes.hpp"
#include "AkAudio_structs.hpp"

namespace SDK {

class AActor;
class AVolume;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UContentWidget;
class UInterface;
class UInterpTrackFloatBase;
class UInterpTrackInst;
class UInterpTrackVectorBase;
class UMaterialInterface;
class UMovieSceneSection;
class UMovieSceneTrack;
class UObject;
class UPhysicalMaterial;
class USceneComponent;
class UWidget;
struct FAKWaapiJsonObject;
struct FAkAdvancedInitializationSettings;
struct FAkAdvancedInitializationSettingsWithMultiCoreRendering;
struct FAkAndroidAdvancedInitializationSettings;
struct FAkAudioEventTrackKey;
struct FAkAudioSession;
struct FAkBoolPropertyToControl;
struct FAkCommonInitializationSettings;
struct FAkCommonInitializationSettingsWithSampleRate;
struct FAkCommunicationSettingsWithCommSelection;
struct FAkCommunicationSettingsWithSystemInitialization;
struct FAkExternalSourceInfo;
struct FAkGeometryData;
struct FAkGeometrySurfaceOverride;
struct FAkGeometrySurfacePropertiesToMap;
struct FAkHololensAdvancedInitializationSettings;
struct FAkMidiCc;
struct FAkMidiChannelAftertouch;
struct FAkMidiGeneric;
struct FAkMidiNoteAftertouch;
struct FAkMidiNoteOnOff;
struct FAkMidiPitchBend;
struct FAkMidiProgramChange;
struct FAkOpenHarmonyAdvancedInitializationSettings;
struct FAkPS4AdvancedInitializationSettings;
struct FAkPluginInfo;
struct FAkPoly;
struct FAkPropertyToControl;
struct FAkSegmentInfo;
struct FAkWaapiFieldNames;
struct FAkWaapiSubscriptionId;
struct FAkWaapiUri;
struct FAkWindowsAdvancedInitializationSettings;
struct FAkWwiseItemToControl;
struct FAkWwiseObjectDetails;
struct FAkXboxOneAdvancedInitializationSettings;
struct FAkXboxOneApuHeapInitializationSettings;
struct FCheckBoxStyle;
struct FDirectoryPath;
struct FFilePath;
struct FGuid;
struct FLatentActionInfo;
struct FLinearColor;
struct FMovieSceneFloatChannel;
struct FMovieSceneFloatChannelSerializationHelper;
struct FRichCurve;
struct FRotator;
struct FSliderStyle;
struct FVector;
enum class AkAcousticPortalState : uint8_t;
enum class AkMeshType : uint8_t;
enum class EAkCallbackType : uint8_t;
enum class EAkMidiEventType : uint8_t;
enum class EAkOcclusionTraceType : uint8_t;
enum class ECheckBoxState : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EHorizontalAlignment : uint8_t;
enum class EOrientation : uint8_t;
enum class ERTPCValueType : uint8_t;
enum class LeakingMediaMemTickRule : uint8_t;
enum class MediaMemReuseRule : uint8_t;

// Class /Script/AkAudio.AkAcousticPortal (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x128D30C4)
class AAkAcousticPortal : public AVolume {
public:
    AkAcousticPortalState InitialState; // 0x03A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A9(0x0003)
    float ObstructionRefreshInterval; // 0x03AC(0x0004)
    TEnumAsByte<ECollisionChannel> ObstructionCollisionChannel; // 0x03B0(0x0001)
    uint8_t Pad_01[0x167]; // 0x03B1(0x0167)

    void ClosePortal(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E553FC
    AkAcousticPortalState GetCurrentState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E5543C
    void OpenPortal(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5547C
};

// Class /Script/AkAudio.AkAudioType (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x136787D8)
class UAkAudioType : public UObject {
public:
    TArray<UObject*> UserData; // 0x0028(0x0010)
    uint32_t ShortID; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/AkAudio.AkAcousticTexture (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41DA8)
class UAkAcousticTexture : public UAkAudioType {
public:
};

// Class /Script/AkAudio.AkAmbientSound (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D319C)
class AAkAmbientSound : public AActor {
public:
    UAkAudioEvent* AkAudioEvent; // 0x0370(0x0008)
    UAkComponent* AkComponent; // 0x0378(0x0008)
    bool StopWhenOwnerIsDestroyed; // 0x0380(0x0001)
    bool AutoPost; // 0x0381(0x0001)
    uint8_t Pad_00[0x2E]; // 0x0382(0x002E)

    void StartAmbientSound(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E5557C
    void StopAmbientSound(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E555BC
};

// Class /Script/AkAudio.AkAndroidInitializationSettings (Size=0x128, Align=0x8, Flags=0x001000A6, StaticClass=0x1363A324)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkAndroidInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkAndroidAdvancedInitializationSettings AdvancedSettings; // 0x00C0(0x0068)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E556FC
};

// Class /Script/AkAudio.AkPlatformInfo (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1226034C)
class UAkPlatformInfo : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)
};

// Class /Script/AkAudio.AkAndroidPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBACBC)
class UAkAndroidPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkAssetBase (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x136988B8)
class UAkAssetBase : public UAkAudioType {
public:
    UAkAssetPlatformData* PlatformAssetData; // 0x0040(0x0008)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
};

// Class /Script/AkAudio.AkAssetData (Size=0x1A0, Align=0x8, Flags=0x001000A0, StaticClass=0x9AB5388)
class UAkAssetData : public UObject {
public:
    uint32_t CachedHash; // 0x0028(0x0004)
    uint32_t CachedHash_LQ; // 0x002C(0x0004)
    FString BankLanguage; // 0x0030(0x0010)
    uint8_t Pad_00[0x160]; // 0x0040(0x0160)
};

// Class /Script/AkAudio.AkAssetDataWithMedia (Size=0x200, Align=0x8, Flags=0x001000A0, StaticClass=0x9AB5444)
class UAkAssetDataWithMedia : public UAkAssetData {
public:
    TArray<UAkMediaAsset*> MediaList; // 0x01A0(0x0010)
    uint8_t Pad_00[0x50]; // 0x01B0(0x0050)
};

// Class /Script/AkAudio.AkAssetDataSwitchContainer (Size=0x268, Align=0x8, Flags=0x001000A0, StaticClass=0x13698964)
class UAkAssetDataSwitchContainer : public UAkAssetDataWithMedia {
public:
    TArray<UAkAssetDataSwitchContainerData*> SwitchContainers; // 0x0200(0x0010)
    UAkGroupValue* DefaultGroupValue; // 0x0210(0x0008)
    TMap<uint32_t, UAkAssetDataSwitchContainerData*> PendingSwitchLoads; // 0x0218(0x0050)
};

// Class /Script/AkAudio.AkAssetDataSwitchContainerData (Size=0x78, Align=0x8, Flags=0x001010A0, StaticClass=0x12B98408)
class UAkAssetDataSwitchContainerData : public UObject {
public:
    TSoftObjectPtr<UAkGroupValue> GroupValue; // 0x0028(0x0028)
    UAkGroupValue* DefaultGroupValue; // 0x0050(0x0008)
    TArray<UAkMediaAsset*> MediaList; // 0x0058(0x0010)
    TArray<UAkAssetDataSwitchContainerData*> Children; // 0x0068(0x0010)
};

// Class /Script/AkAudio.AkAssetPlatformData (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9835C)
class UAkAssetPlatformData : public UObject {
public:
    UAkAssetData* CurrentAssetData; // 0x0028(0x0008)
    UAkAssetData* CurrentAssetData_LQ; // 0x0030(0x0008)
};

// Class /Script/AkAudio.AkAudioBank (Size=0x110, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41FC4)
class UAkAudioBank : public UAkAssetBase {
public:
    TMap<FString, TSoftObjectPtr<UAkAssetPlatformData>> LocalizedPlatformAssetDataMap; // 0x0050(0x0050)
    TSet<TSoftObjectPtr<UAkAudioEvent>> LinkedAkEvents; // 0x00A0(0x0050)
    UAkAssetPlatformData* CurrentLocalizedPlatformAssetData; // 0x00F0(0x0008)
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
};

// Class /Script/AkAudio.AkAudioEvent (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C0FC)
class UAkAudioEvent : public UAkAssetBase {
public:
    TMap<FString, UAkAssetPlatformData*> LocalizedPlatformAssetDataMap; // 0x0050(0x0050)
    UAkAudioBank* RequiredBank; // 0x00A0(0x0008)
    uint8_t Pad_00[0x18]; // 0x00A8(0x0018)
    bool CanNotPlayBy3DFunc; // 0x00C0(0x0001)
    bool CanNotPlayBy1PFunc; // 0x00C1(0x0001)
    uint8_t Pad_01[0x6]; // 0x00C2(0x0006)
    UAkAssetPlatformData* CurrentLocalizedPlatformData; // 0x00C8(0x0008)
    float MaxAttenuationRadius; // 0x00D0(0x0004)
    bool IsInfinite; // 0x00D4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00D5(0x0003)
    float MinimumDuration; // 0x00D8(0x0004)
    float MaximumDuration; // 0x00DC(0x0004)
    uint32_t StopShortID; // 0x00E0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00E4(0x0004)

    bool GetIsInfinite(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E559FC
    float GetMaxAttenuationRadius(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E55A3C
    float GetMaximumDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E55A7C
    float GetMinimumDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E55ABC
    uint32_t GetStopShortID(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E55AFC
};

// Class /Script/AkAudio.AkAudioEventData (Size=0x408, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41F10)
class UAkAudioEventData : public UAkAssetDataSwitchContainer {
public:
    float MaxAttenuationRadius; // 0x0268(0x0004)
    bool IsInfinite; // 0x026C(0x0001)
    uint8_t Pad_00[0x3]; // 0x026D(0x0003)
    float MinimumDuration; // 0x0270(0x0004)
    float MaximumDuration; // 0x0274(0x0004)
    TMap<FString, UAkAssetDataSwitchContainer*> LocalizedMedia; // 0x0278(0x0050)
    TSet<UAkAudioEvent*> PostedEvents; // 0x02C8(0x0050)
    TSet<UAkAuxBus*> UserDefinedSends; // 0x0318(0x0050)
    TSet<UAkTrigger*> PostedTriggers; // 0x0368(0x0050)
    TSet<UAkGroupValue*> GroupValues; // 0x03B8(0x0050)
};

// Class /Script/AkAudio.AkGameObject (Size=0x260, Align=0x10, Flags=0x00B000A4, StaticClass=0x136BC118)
class UAkGameObject : public USceneComponent {
public:
    UAkAudioEvent* AkAudioEvent; // 0x0240(0x0008)
    FString EventName; // 0x0248(0x0010)
    uint8_t Pad_00[0x8]; // 0x0258(0x0008)

    int32_t PostAkEvent(UAkAudioEvent* AkEvent, int32_t CallbackMask, const FScriptDelegate& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FString in_EventName); // Flags=0x04420408, ParamsSize=0x48, Z_Construct=0x12E564BC
    void PostAkEventAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, int32_t& PlayingID, int32_t CallbackMask, const FScriptDelegate& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo); // Flags=0x04420408, ParamsSize=0x50, Z_Construct=0x12E564FC
    int32_t PostAssociatedAkEvent(int32_t CallbackMask, const FScriptDelegate& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources); // Flags=0x04420408, ParamsSize=0x30, Z_Construct=0x12E5653C
    void PostAssociatedAkEventAsync(UObject* WorldContextObject, int32_t CallbackMask, const FScriptDelegate& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo, int32_t& PlayingID); // Flags=0x04420408, ParamsSize=0x50, Z_Construct=0x12E5657C
};

// Class /Script/AkAudio.AkComponent (Size=0x6E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x99B0E84)
class UAkComponent : public UAkGameObject {
public:
    TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel; // 0x0260(0x0001)
    TEnumAsByte<ECollisionChannel> OriginalOcclusionCollisionChannel; // 0x0261(0x0001)
    uint8_t Pad_00[0x2]; // 0x0262(0x0002)
    FVector OcclusionTraceOffset; // 0x0264(0x000C)
    uint8_t EnableSpotReflectors : 1; // 0x0270 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x0271(0x0007)
    FString DebugName; // 0x0278(0x0010)
    int32_t DebugIndex; // 0x0288(0x0004)
    uint8_t Pad_02[0x4]; // 0x028C(0x0004)
    UAkAuxBus* EarlyReflectionAuxBus; // 0x0290(0x0008)
    FString EarlyReflectionAuxBusName; // 0x0298(0x0010)
    int32_t EarlyReflectionOrder; // 0x02A8(0x0004)
    float EarlyReflectionBusSendGain; // 0x02AC(0x0004)
    float EarlyReflectionMaxPathLength; // 0x02B0(0x0004)
    float roomReverbAuxBusGain; // 0x02B4(0x0004)
    int32_t diffractionMaxEdges; // 0x02B8(0x0004)
    int32_t diffractionMaxPaths; // 0x02BC(0x0004)
    float diffractionMaxPathLength; // 0x02C0(0x0004)
    uint8_t DrawFirstOrderReflections : 1; // 0x02C4 (bit 0, mask 0x01)
    uint8_t DrawSecondOrderReflections : 1; // 0x02C4 (bit 1, mask 0x02)
    uint8_t DrawHigherOrderReflections : 1; // 0x02C4 (bit 2, mask 0x04)
    uint8_t DrawDiffraction : 1; // 0x02C4 (bit 3, mask 0x08)
    uint8_t DrawOccObs : 1; // 0x02C4 (bit 4, mask 0x10)
    uint8_t Pad_03[0x3]; // 0x02C5(0x0003)
    float RoomObstructionValue; // 0x02C8(0x0004)
    bool StopWhenOwnerDestroyed; // 0x02CC(0x0001)
    uint8_t Pad_04[0x3]; // 0x02CD(0x0003)
    float AttenuationScalingFactor; // 0x02D0(0x0004)
    float OcclusionRefreshInterval; // 0x02D4(0x0004)
    bool bUseReverbVolumes; // 0x02D8(0x0001)
    bool bAutoUpdateReverbVolumes; // 0x02D9(0x0001)
    uint8_t Pad_05[0xE]; // 0x02DA(0x000E)
    bool IgnoreFollowSocket; // 0x02E8(0x0001)
    uint8_t Pad_06[0x3F7]; // 0x02E9(0x03F7)

    float GetAttenuationRadius(); // Flags=0x54020409, ParamsSize=0x4, Z_Construct=0x12E55EFC
    float GetDistanceFromFirstListener(); // Flags=0x54020409, ParamsSize=0x4, Z_Construct=0x12E55F3C
    float GetDistanceFromNearestListener(); // Flags=0x54020409, ParamsSize=0x4, Z_Construct=0x12E55F7C
    void GetRTPCValue(UAkRtpc* RTPCValue, ERTPCValueType InputValueType, float& Value, ERTPCValueType& OutputValueType, FString RTPC, int32_t PlayingID); // Flags=0x04420409, ParamsSize=0x30, Z_Construct=0x12E55FBC
    int32_t PostAkEventAndWaitForEnd(UAkAudioEvent* AkEvent, FString in_EventName, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E55FFC
    void PostAkEventAndWaitForEndAsync(UAkAudioEvent* AkEvent, int32_t& PlayingID, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x12E5603C
    int32_t PostAkEventByName(FString in_EventName); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x12E5607C
    int32_t PostAssociatedAkEventAndWaitForEnd(const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E560BC
    void PostAssociatedAkEventAndWaitForEndAsync(int32_t& PlayingID, const TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E560FC
    void PostTrigger(UAkTrigger* TriggerValue, FString Trigger); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x12E5613C
    void SetAttenuationScalingFactor(float Value); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E5617C
    void SetEarlyReflectionsAuxBus(FString AuxBusName); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E561BC
    void SetEarlyReflectionsVolume(float SendVolume); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E561FC
    void SetListeners(const TArray<UAkComponent*>& Listeners); // Flags=0x04420409, ParamsSize=0x10, Z_Construct=0x12E5623C
    void SetOutputBusVolume(float BusVolume); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E5627C
    void SetRTPCValue(UAkRtpc* RTPCValue, float Value, int32_t InterpolationTimeMs, FString RTPC); // Flags=0x04020409, ParamsSize=0x20, Z_Construct=0x12E562BC
    void SetStopWhenOwnerDestroyed(bool bStopWhenOwnerDestroyed); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E562FC
    void SetSwitch(UAkSwitchValue* SwitchValue, FString SwitchGroup, FString SwitchState); // Flags=0x04020409, ParamsSize=0x28, Z_Construct=0x12E5633C
    void UseEarlyReflections(UAkAuxBus* AuxBus, int32_t Order, float BusSendGain, float MaxPathLength, bool SpotReflectors, FString AuxBusName); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E5637C
    void UseReverbVolumes(bool inUseReverbVolumes); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E563BC
};

// Class /Script/AkAudio.AkAudioInputComponent (Size=0x710, Align=0x10, Flags=0x00B000A5, StaticClass=0x136BC068)
class UAkAudioInputComponent : public UAkComponent {
public:
    uint8_t Pad_00[0x30]; // 0x06E0(0x0030)

    int32_t PostAssociatedAudioInputEvent(); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E55B3C
};

// Class /Script/AkAudio.AkAuxBus (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12C42078)
class UAkAuxBus : public UAkAssetBase {
public:
    UAkAudioBank* RequiredBank; // 0x0050(0x0008)
};

// Class /Script/AkAudio.AkCallbackInfo (Size=0x30, Align=0x8, Flags=0x009000A0, StaticClass=0x136789C4)
class UAkCallbackInfo : public UObject {
public:
    UAkComponent* AkComponent; // 0x0028(0x0008)
};

// Class /Script/AkAudio.AkCheckBox (Size=0xC00, Align=0x10, Flags=0x00B000A6, StaticClass=0x128D3274)
class UAkCheckBox : public UContentWidget {
public:
    uint8_t Pad_00[0x3D8]; // 0x0170(0x03D8)
    ECheckBoxState CheckedState; // 0x0548(0x0001)
    uint8_t Pad_01[0x3]; // 0x0549(0x0003)
    FScriptDelegate CheckedStateDelegate; // 0x054C(0x0010)
    uint8_t Pad_02[0x4]; // 0x055C(0x0004)
    FCheckBoxStyle WidgetStyle; // 0x0560(0x05C8)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0B28(0x0001)
    bool IsFocusable; // 0x0B29(0x0001)
    uint8_t Pad_03[0x6]; // 0x0B2A(0x0006)
    FAkBoolPropertyToControl ThePropertyToControl; // 0x0B30(0x0010)
    FAkWwiseItemToControl ItemToControl; // 0x0B40(0x0040)
    FMulticastInlineDelegate AkOnCheckStateChanged; // 0x0B80(0x0010)
    FMulticastInlineDelegate OnItemDropped; // 0x0B90(0x0010)
    FMulticastInlineDelegate OnPropertyDropped; // 0x0BA0(0x0010)
    uint8_t Pad_04[0x50]; // 0x0BB0(0x0050)

    FGuid GetAkItemId(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E55C7C
    FString GetAkProperty(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E55CBC
    ECheckBoxState GetCheckedState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E55CFC
    bool IsChecked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E55D3C
    bool IsPressed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E55D7C
    void SetAkBoolProperty(FString ItemProperty); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E55DBC
    void SetAkItemId(const FGuid& ItemId); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E55DFC
    void SetCheckedState(ECheckBoxState InCheckedState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E55E3C
    void SetIsChecked(bool InIsChecked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E55E7C
};

// Class /Script/AkAudio.AkEventCallbackInfo (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x13698ABC)
class UAkEventCallbackInfo : public UAkCallbackInfo {
public:
    int32_t PlayingID; // 0x0030(0x0004)
    int32_t EventID; // 0x0034(0x0004)
};

// Class /Script/AkAudio.AkDurationCallbackInfo (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBAEF8)
class UAkDurationCallbackInfo : public UAkEventCallbackInfo {
public:
    float Duration; // 0x0038(0x0004)
    float EstimatedDuration; // 0x003C(0x0004)
    int32_t AudioNodeID; // 0x0040(0x0004)
    int32_t MediaID; // 0x0044(0x0004)
    bool bStreaming; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// Class /Script/AkAudio.AkEventMemoryStatistics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C1D0)
class UAkEventMemoryStatistics : public UBlueprintFunctionLibrary {
public:

    void ForceUnloadNonPlayingLeakingMediaMems(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E563FC
    void LogMemInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5643C
};

// Class /Script/AkAudio.AkMediaAsset (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x9ABFEA8)
class UAkMediaAsset : public UObject {
public:
    uint32_t Id; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString MediaName; // 0x0030(0x0010)
    bool AutoLoad; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    TArray<UObject*> UserData; // 0x0048(0x0010)
    FString Language; // 0x0058(0x0010)
    uint8_t Pad_02[0x8]; // 0x0068(0x0008)
    UAkMediaAssetData* CurrentMediaAssetData; // 0x0070(0x0008)
    UAkMediaAssetData* CurrentMediaAssetData_LQ; // 0x0078(0x0008)
    uint8_t Pad_03[0x10]; // 0x0080(0x0010)
};

// Class /Script/AkAudio.AkExternalMediaAsset (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA568)
class UAkExternalMediaAsset : public UAkMediaAsset {
public:
    uint8_t Pad_00[0x58]; // 0x0090(0x0058)
};

// Class /Script/AkAudio.AkFolder (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBAD98)
class UAkFolder : public UAkAudioType {
public:
    FString UnrealFolderPath; // 0x0040(0x0010)
    FString WwiseFolderPath; // 0x0050(0x0010)
    uint8_t Pad_00[0x58]; // 0x0060(0x0058)
};

// Class /Script/AkAudio.AkGameplayStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C2A4)
class UAkGameplayStatics : public UBlueprintFunctionLibrary {
public:

    void SetSwitch(UAkSwitchValue* SwitchValue, AActor* Actor, FName SwitchGroup, FName SwitchState); // Flags=0x04022409, ParamsSize=0x20, Z_Construct=0x12E565BC
    bool TestGetAudioSamplesFromSinkRecordPlugin(TArray<float>& OutSamples); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E565FC
};

// Class /Script/AkAudio.AkGeometryComponent (Size=0x370, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D334C)
class UAkGeometryComponent : public USceneComponent {
public:
    AkMeshType MeshType; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    int32_t LOD; // 0x0244(0x0004)
    float WeldingThreshold; // 0x0248(0x0004)
    uint8_t Pad_01[0x4]; // 0x024C(0x0004)
    TMap<UMaterialInterface*, FAkGeometrySurfaceOverride> StaticMeshSurfaceOverride; // 0x0250(0x0050)
    FAkGeometrySurfaceOverride CollisionMeshSurfaceOverride; // 0x02A0(0x0010)
    uint8_t bEnableDiffraction : 1; // 0x02B0 (bit 0, mask 0x01)
    uint8_t bEnableDiffractionOnBoundaryEdges : 1; // 0x02B0 (bit 1, mask 0x02)
    uint8_t Pad_02[0x7]; // 0x02B1(0x0007)
    AActor* AssociatedRoom; // 0x02B8(0x0008)
    uint8_t Pad_03[0x10]; // 0x02C0(0x0010)
    FAkGeometryData GeometryData; // 0x02D0(0x0050)
    uint8_t Pad_04[0x50]; // 0x0320(0x0050)

    void ConvertMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E56FBC
    void RemoveGeometry(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E56FFC
    void UpdateGeometry(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5703C
};

// Class /Script/AkAudio.AkGroupValue (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x9ABCE04)
class UAkGroupValue : public UAkAudioType {
public:
    TArray<TSoftObjectPtr<UAkMediaAsset>> MediaDependencies; // 0x0040(0x0010)
    uint32_t GroupShortID; // 0x0050(0x0004)
    uint8_t Pad_00[0x14]; // 0x0054(0x0014)
};

// Class /Script/AkAudio.AkHololensInitializationSettings (Size=0x100, Align=0x8, Flags=0x001000A6, StaticClass=0x12831BE0)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkHololensInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkHololensAdvancedInitializationSettings AdvancedSettings; // 0x00C0(0x0040)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E5717C
};

// Class /Script/AkAudio.AkHololensPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB0B0)
class UAkHololensPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkIOSInitializationSettings (Size=0x108, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98560)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkIOSInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkAudioSession AudioSession; // 0x0098(0x000C)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x00A8(0x0028)
    FAkAdvancedInitializationSettings AdvancedSettings; // 0x00D0(0x0034)
    uint8_t Pad_02[0x4]; // 0x0104(0x0004)
};

// Class /Script/AkAudio.AkIOSPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB210)
class UAkIOSPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkInitBank (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1263AE1C)
class UAkInitBank : public UAkAssetBase {
public:
    TArray<FString> AvailableAudioCultures; // 0x0050(0x0010)
    FString DefaultLanguage; // 0x0060(0x0010)
};

// Class /Script/AkAudio.AkInitBankAssetData (Size=0x210, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBB160)
class UAkInitBankAssetData : public UAkAssetDataWithMedia {
public:
    TArray<FAkPluginInfo> PluginInfos; // 0x0200(0x0010)
};

// Class /Script/AkAudio.AkItemBoolProperties (Size=0x198, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D3424)
class UAkItemBoolProperties : public UWidget {
public:
    FMulticastInlineDelegate OnSelectionChanged; // 0x0158(0x0010)
    FMulticastInlineDelegate OnPropertyDragged; // 0x0168(0x0010)
    uint8_t Pad_00[0x20]; // 0x0178(0x0020)

    FString GetSearchText(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x12E5767C
    FString GetSelectedProperty(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x12E576BC
    void SetSearchText(FString newText); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E576FC
};

// Class /Script/AkAudio.AkItemBoolPropertiesConv (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C44C)
class UAkItemBoolPropertiesConv : public UBlueprintFunctionLibrary {
public:

    FString Conv_FAkBoolPropertyToControlToString(const FAkBoolPropertyToControl& INAkBoolPropertyToControl); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E575FC
    FText Conv_FAkBoolPropertyToControlToText(const FAkBoolPropertyToControl& INAkBoolPropertyToControl); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E5763C
};

// Class /Script/AkAudio.AkItemProperties (Size=0x198, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D34FC)
class UAkItemProperties : public UWidget {
public:
    FMulticastInlineDelegate OnSelectionChanged; // 0x0158(0x0010)
    FMulticastInlineDelegate OnPropertyDragged; // 0x0168(0x0010)
    uint8_t Pad_00[0x20]; // 0x0178(0x0020)

    FString GetSearchText(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x12E5783C
    FString GetSelectedProperty(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x12E5787C
    void SetSearchText(FString newText); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E578BC
};

// Class /Script/AkAudio.AkItemPropertiesConv (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C520)
class UAkItemPropertiesConv : public UBlueprintFunctionLibrary {
public:

    FString Conv_FAkPropertyToControlToString(const FAkPropertyToControl& INAkPropertyToControl); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E577BC
    FText Conv_FAkPropertyToControlToText(const FAkPropertyToControl& INAkPropertyToControl); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E577FC
};

// Class /Script/AkAudio.AkLateReverbComponent (Size=0x280, Align=0x10, Flags=0x00B000A4, StaticClass=0x99B6B54)
class UAkLateReverbComponent : public USceneComponent {
public:
    uint8_t bEnable : 1; // 0x0240 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0241(0x0007)
    UAkAuxBus* AuxBus; // 0x0248(0x0008)
    FString AuxBusName; // 0x0250(0x0010)
    float SendLevel; // 0x0260(0x0004)
    float FadeRate; // 0x0264(0x0004)
    float Priority; // 0x0268(0x0004)
    uint8_t Pad_01[0x4]; // 0x026C(0x0004)
    UAkLateReverbComponent* NextLowerPriorityComponent; // 0x0270(0x0008)
    uint8_t Pad_02[0x8]; // 0x0278(0x0008)
};

// Class /Script/AkAudio.AkLinuxInitializationSettings (Size=0xF8, Align=0x8, Flags=0x001000A6, StaticClass=0x12831CB0)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkLinuxInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings; // 0x00C0(0x0038)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E5797C
};

// Class /Script/AkAudio.AkLinuxPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB2C0)
class UAkLinuxPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkLocalizedMediaAsset (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBB4D0)
class UAkLocalizedMediaAsset : public UAkMediaAsset {
public:
};

// Class /Script/AkAudio.AkLuminInitializationSettings (Size=0xF0, Align=0x8, Flags=0x001000A6, StaticClass=0x12831D80)
class UAkLuminInitializationSettings : public UObject {
public:
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0028(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0090(0x0028)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings; // 0x00B8(0x0038)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E57A3C
};

// Class /Script/AkAudio.AkLuminPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB370)
class UAkLuminPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkMIDIEventCallbackInfo (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x1284C378)
class UAkMIDIEventCallbackInfo : public UAkEventCallbackInfo {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)

    bool GetCc(FAkMidiCc& AsCc); // Flags=0x04420401, ParamsSize=0x5, Z_Construct=0x12E56B7C
    uint8_t GetChannel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E56BBC
    bool GetChannelAftertouch(FAkMidiChannelAftertouch& AsChannelAftertouch); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x12E56BFC
    bool GetGeneric(FAkMidiGeneric& AsGeneric); // Flags=0x04420401, ParamsSize=0x5, Z_Construct=0x12E56C3C
    bool GetNoteAftertouch(FAkMidiNoteAftertouch& AsNoteAftertouch); // Flags=0x04420401, ParamsSize=0x5, Z_Construct=0x12E56C7C
    bool GetNoteOff(FAkMidiNoteOnOff& AsNoteOff); // Flags=0x04420401, ParamsSize=0x5, Z_Construct=0x12E56CBC
    bool GetNoteOn(FAkMidiNoteOnOff& AsNoteOn); // Flags=0x04420401, ParamsSize=0x5, Z_Construct=0x12E56CFC
    bool GetPitchBend(FAkMidiPitchBend& AsPitchBend); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12E56D3C
    bool GetProgramChange(FAkMidiProgramChange& AsProgramChange); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x12E56D7C
    EAkMidiEventType GetType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E56DBC
};

// Class /Script/AkAudio.AkMacInitializationSettings (Size=0xF8, Align=0x8, Flags=0x001000A6, StaticClass=0x12831E50)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkMacInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings; // 0x00C0(0x0038)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E57AFC
};

// Class /Script/AkAudio.AkMacPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB420)
class UAkMacPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkMarkerCallbackInfo (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBAE48)
class UAkMarkerCallbackInfo : public UAkEventCallbackInfo {
public:
    int32_t Identifier; // 0x0038(0x0004)
    int32_t Position; // 0x003C(0x0004)
    FString Label; // 0x0040(0x0010)
};

// Class /Script/AkAudio.AkMediaAssetData (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9860C)
class UAkMediaAssetData : public UObject {
public:
    bool IsStreamed; // 0x0028(0x0001)
    bool UseDeviceMemory; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    FString Language; // 0x0030(0x0010)
    FString AssetPlatform; // 0x0040(0x0010)
    uint8_t Pad_01[0x40]; // 0x0050(0x0040)
};

// Class /Script/AkAudio.AkMusicSyncCallbackInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBAFA8)
class UAkMusicSyncCallbackInfo : public UAkCallbackInfo {
public:
    int32_t PlayingID; // 0x0030(0x0004)
    FAkSegmentInfo SegmentInfo; // 0x0034(0x0024)
    EAkCallbackType MusicSyncType; // 0x0058(0x0001)
    uint8_t Pad_00[0x7]; // 0x0059(0x0007)
    FString UserCueName; // 0x0060(0x0010)
};

// Class /Script/AkAudio.AkOpenHarmonyInitializationSettings (Size=0x100, Align=0x8, Flags=0x001000A6, StaticClass=0x12831F20)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkOpenHarmonyInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkOpenHarmonyAdvancedInitializationSettings AdvancedSettings; // 0x00C0(0x0040)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E57D3C
};

// Class /Script/AkAudio.AkOpenHarmonyPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB5AC)
class UAkOpenHarmonyPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkPS4InitializationSettings (Size=0xF8, Align=0x8, Flags=0x001000A6, StaticClass=0x12831FF0)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkPS4InitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettings CommonSettings; // 0x0030(0x0060)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0090(0x0028)
    FAkPS4AdvancedInitializationSettings AdvancedSettings; // 0x00B8(0x0040)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E57E7C
};

// Class /Script/AkAudio.AkPS4PlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB65C)
class UAkPS4PlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkPlatformInitialisationSettingsBase (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C982A8)
class UAkPlatformInitialisationSettingsBase : public UInterface {
public:
};

// Class /Script/AkAudio.AkPortalComponent (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x12D8187C)
class UAkPortalComponent : public USceneComponent {
public:
};

// Class /Script/AkAudio.AkReverbVolume (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C4212C)
class AAkReverbVolume : public AVolume {
public:
    uint8_t bEnabled : 1; // 0x03A8 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x03A9(0x0007)
    UAkAuxBus* AuxBus; // 0x03B0(0x0008)
    FString AuxBusName; // 0x03B8(0x0010)
    float SendLevel; // 0x03C8(0x0004)
    float FadeRate; // 0x03CC(0x0004)
    float Priority; // 0x03D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x03D4(0x0004)
    UAkLateReverbComponent* LateReverbComponent; // 0x03D8(0x0008)
};

// Class /Script/AkAudio.AkRoomComponent (Size=0x280, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0E4F8)
class UAkRoomComponent : public UAkGameObject {
public:
    UAkRoomComponent* NextLowerPriorityComponent; // 0x0260(0x0008)
    float Priority; // 0x0268(0x0004)
    float WallOcclusion; // 0x026C(0x0004)
    float AuxSendLevel; // 0x0270(0x0004)
    bool AutoPost; // 0x0274(0x0001)
    uint8_t Pad_00[0xB]; // 0x0275(0x000B)
};

// Class /Script/AkAudio.AkRtpc (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C421E0)
class UAkRtpc : public UAkAudioType {
public:
};

// Class /Script/AkAudio.AkSettings (Size=0x1C8, Align=0x8, Flags=0x001000A6, StaticClass=0x12639518)
class UAkSettings : public UObject {
public:
    FString EmbodyUserID; // 0x0028(0x0010)
    TSoftObjectPtr<UAkInitBank> InitBank; // 0x0038(0x0028)
    bool bUseAssetRegistry; // 0x0060(0x0001)
    MediaMemReuseRule MediaReuse; // 0x0061(0x0001)
    LeakingMediaMemTickRule TickLeakingMediaMemRule; // 0x0062(0x0001)
    uint8_t Pad_00[0x1]; // 0x0063(0x0001)
    float ForceUnloadMediaInterval; // 0x0064(0x0004)
    bool bUseNewMediaNameRule; // 0x0068(0x0001)
    uint8_t Pad_01[0x3]; // 0x0069(0x0003)
    int32_t MediaQualityUsage; // 0x006C(0x0004)
    uint8_t MaxSimultaneousReverbVolumes; // 0x0070(0x0001)
    uint8_t Pad_02[0x7]; // 0x0071(0x0007)
    FFilePath WwiseProjectPath; // 0x0078(0x0010)
    FDirectoryPath WwiseSoundDataFolder; // 0x0088(0x0010)
    bool bAutoConnectToWAAPI; // 0x0098(0x0001)
    TEnumAsByte<ECollisionChannel> DefaultOcclusionCollisionChannel; // 0x0099(0x0001)
    TEnumAsByte<ECollisionChannel> OriginalOcclusionCollisionChannel; // 0x009A(0x0001)
    EAkOcclusionTraceType OcclusionTraceType; // 0x009B(0x0001)
    bool bIgnoreSameTraceHitResult; // 0x009C(0x0001)
    uint8_t Pad_03[0x3]; // 0x009D(0x0003)
    float HalfThrouthBoundingHeight; // 0x00A0(0x0004)
    float OccMinExtentXY; // 0x00A4(0x0004)
    float OccMinExtentZ; // 0x00A8(0x0004)
    float RoomFloorHeigh; // 0x00AC(0x0004)
    bool bDebugDrawOcclusionObstruction; // 0x00B0(0x0001)
    uint8_t Pad_04[0x3]; // 0x00B1(0x0003)
    float DebugDrawOccObsRange; // 0x00B4(0x0004)
    float DebugDrawOccObsLineRange; // 0x00B8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00BC(0x0004)
    FString EditorAudioPlatform; // 0x00C0(0x0010)
    bool bDebugLogAkAudio; // 0x00D0(0x0001)
    uint8_t Pad_06[0x7]; // 0x00D1(0x0007)
    TMap<TSoftObjectPtr<UPhysicalMaterial>, FAkGeometrySurfacePropertiesToMap> AkGeometryMap; // 0x00D8(0x0050)
    TSubclassOf<UAkComponent> AkComponentToCreate; // 0x0128(0x0008)
    bool SplitSwitchContainerMedia; // 0x0130(0x0001)
    bool SplitMediaPerFolder; // 0x0131(0x0001)
    bool UseEventBasedPackaging; // 0x0132(0x0001)
    bool bCookMediaLQDataChunks; // 0x0133(0x0001)
    bool EnableAutomaticAssetSynchronization; // 0x0134(0x0001)
    bool WatcthingWwiseProjectFolderChange; // 0x0135(0x0001)
    uint8_t Pad_07[0x2]; // 0x0136(0x0002)
    FString CommandletCommitMessage; // 0x0138(0x0010)
    TMap<FString, FString> UnrealCultureToWwiseCulture; // 0x0148(0x0050)
    bool AskedToUseNewAssetManagement; // 0x0198(0x0001)
    bool bEnableMultiCoreRendering; // 0x0199(0x0001)
    bool MigratedEnableMultiCoreRendering; // 0x019A(0x0001)
    bool FixupRedirectorsDuringMigration; // 0x019B(0x0001)
    uint8_t Pad_08[0x4]; // 0x019C(0x0004)
    FDirectoryPath WwiseWindowsInstallationPath; // 0x01A0(0x0010)
    FFilePath WwiseMacInstallationPath; // 0x01B0(0x0010)
    bool EnsureSoundDataAlwaysCook; // 0x01C0(0x0001)
    uint8_t Pad_09[0x7]; // 0x01C1(0x0007)
};

// Class /Script/AkAudio.AkSettingsPerUser (Size=0x80, Align=0x8, Flags=0x001000A4, StaticClass=0x12B986B8)
class UAkSettingsPerUser : public UObject {
public:
    FDirectoryPath WwiseWindowsInstallationPath; // 0x0028(0x0010)
    FFilePath WwiseMacInstallationPath; // 0x0038(0x0010)
    bool EnableAutomaticAssetSynchronization; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    FString WaapiIPAddress; // 0x0050(0x0010)
    uint32_t WaapiPort; // 0x0060(0x0004)
    bool bAutoConnectToWAAPI; // 0x0064(0x0001)
    bool AutoSyncSelection; // 0x0065(0x0001)
    bool SuppressWwiseProjectPathWarnings; // 0x0066(0x0001)
    bool SoundDataGenerationSkipLanguage; // 0x0067(0x0001)
    uint8_t Pad_01[0x18]; // 0x0068(0x0018)
};

// Class /Script/AkAudio.AkSlider (Size=0x5B0, Align=0x8, Flags=0x00B000A6, StaticClass=0x128D35D4)
class UAkSlider : public UWidget {
public:
    float Value; // 0x0158(0x0004)
    FScriptDelegate ValueDelegate; // 0x015C(0x0010)
    uint8_t Pad_00[0x4]; // 0x016C(0x0004)
    FSliderStyle WidgetStyle; // 0x0170(0x0370)
    TEnumAsByte<EOrientation> Orientation; // 0x04E0(0x0001)
    uint8_t Pad_01[0x3]; // 0x04E1(0x0003)
    FLinearColor SliderBarColor; // 0x04E4(0x0010)
    FLinearColor SliderHandleColor; // 0x04F4(0x0010)
    bool IndentHandle; // 0x0504(0x0001)
    bool Locked; // 0x0505(0x0001)
    uint8_t Pad_02[0x2]; // 0x0506(0x0002)
    float StepSize; // 0x0508(0x0004)
    bool IsFocusable; // 0x050C(0x0001)
    uint8_t Pad_03[0x3]; // 0x050D(0x0003)
    FAkPropertyToControl ThePropertyToControl; // 0x0510(0x0010)
    FAkWwiseItemToControl ItemToControl; // 0x0520(0x0040)
    FMulticastInlineDelegate OnValueChanged; // 0x0560(0x0010)
    FMulticastInlineDelegate OnItemDropped; // 0x0570(0x0010)
    FMulticastInlineDelegate OnPropertyDropped; // 0x0580(0x0010)
    uint8_t Pad_04[0x20]; // 0x0590(0x0020)

    FGuid GetAkSliderItemId(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x12E5813C
    FString GetAkSliderItemProperty(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E5817C
    float GetValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E581BC
    void SetAkSliderItemId(const FGuid& ItemId); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E581FC
    void SetAkSliderItemProperty(FString ItemProperty); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E5823C
    void SetIndentHandle(bool InValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E5827C
    void SetLocked(bool InValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E582BC
    void SetSliderBarColor(FLinearColor InValue); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E582FC
    void SetSliderHandleColor(FLinearColor InValue); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E5833C
    void SetStepSize(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E5837C
    void SetValue(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E583BC
};

// Class /Script/AkAudio.AkSpatialAudioVolume (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C42294)
class AAkSpatialAudioVolume : public AVolume {
public:
    UAkSurfaceReflectorSetComponent* SurfaceReflectorSet; // 0x03A8(0x0008)
    UAkLateReverbComponent* LateReverb; // 0x03B0(0x0008)
    UAkRoomComponent* Room; // 0x03B8(0x0008)
};

// Class /Script/AkAudio.AkSpotReflector (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x12C42348)
class AAkSpotReflector : public AActor {
public:
    UAkAuxBus* EarlyReflectionAuxBus; // 0x0370(0x0008)
    FString EarlyReflectionAuxBusName; // 0x0378(0x0010)
    UAkAcousticTexture* AcousticTexture; // 0x0388(0x0008)
    float DistanceScalingFactor; // 0x0390(0x0004)
    float Level; // 0x0394(0x0004)
};

// Class /Script/AkAudio.AkStateValue (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA620)
class UAkStateValue : public UAkGroupValue {
public:
};

// Class /Script/AkAudio.AkSurfaceReflectorSetComponent (Size=0x280, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0E1FC)
class UAkSurfaceReflectorSetComponent : public USceneComponent {
public:
    uint8_t bEnableSurfaceReflectors : 1; // 0x0240 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0241(0x0007)
    TArray<FAkPoly> AcousticPolys; // 0x0248(0x0010)
    uint8_t bEnableDiffraction : 1; // 0x0258 (bit 0, mask 0x01)
    uint8_t bEnableDiffractionOnBoundaryEdges : 1; // 0x0258 (bit 1, mask 0x02)
    uint8_t Pad_01[0x7]; // 0x0259(0x0007)
    AActor* AssociatedRoom; // 0x0260(0x0008)
    uint8_t Pad_02[0x18]; // 0x0268(0x0018)

    void RemoveSurfaceReflectorSet(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5853C
    void SendSurfaceReflectorSet(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5857C
    void UpdateSurfaceReflectorSet(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E585BC
};

// Class /Script/AkAudio.AkSwitchInitializationSettings (Size=0xF8, Align=0x8, Flags=0x001000A6, StaticClass=0x128320C0)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkSwitchInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithCommSelection CommunicationSettings; // 0x0098(0x0028)
    FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings; // 0x00C0(0x0038)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E586FC
};

// Class /Script/AkAudio.AkSwitchPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB70C)
class UAkSwitchPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkSwitchValue (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12C423FC)
class UAkSwitchValue : public UAkGroupValue {
public:
};

// Class /Script/AkAudio.AkTVOSInitializationSettings (Size=0x108, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98764)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkTVOSInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkAudioSession AudioSession; // 0x0098(0x000C)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x00A8(0x0028)
    FAkAdvancedInitializationSettings AdvancedSettings; // 0x00D0(0x0034)
    uint8_t Pad_02[0x4]; // 0x0104(0x0004)
};

// Class /Script/AkAudio.AkTVOSPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB7BC)
class UAkTVOSPlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkTrigger (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C424B0)
class UAkTrigger : public UAkAudioType {
public:
};

// Class /Script/AkAudio.AkWaapiCalls (Size=0x28, Align=0x8, Flags=0x001000A2, StaticClass=0x128D36AC)
class UAkWaapiCalls : public UBlueprintFunctionLibrary {
public:

    FAKWaapiJsonObject CallWaapi(const FAkWaapiUri& WaapiUri, const FAKWaapiJsonObject& WaapiArgs, const FAKWaapiJsonObject& WaapiOptions); // Flags=0x04422409, ParamsSize=0x40, Z_Construct=0x12E5893C
    FString Conv_FAkWaapiSubscriptionIdToString(const FAkWaapiSubscriptionId& INAkWaapiSubscriptionId); // Flags=0x14422401, ParamsSize=0x18, Z_Construct=0x12E5897C
    FText Conv_FAkWaapiSubscriptionIdToText(const FAkWaapiSubscriptionId& INAkWaapiSubscriptionId); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E589BC
    int32_t GetSubscriptionID(const FAkWaapiSubscriptionId& Subscription); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E589FC
    bool RegisterWaapiConnectionLostCallback(const FScriptDelegate& Callback); // Flags=0x04422401, ParamsSize=0x14, Z_Construct=0x12E58A3C
    bool RegisterWaapiProjectLoadedCallback(const FScriptDelegate& Callback); // Flags=0x04422401, ParamsSize=0x14, Z_Construct=0x12E58A7C
    void SetSubscriptionID(const FAkWaapiSubscriptionId& Subscription, int32_t id); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E58ABC
    FAKWaapiJsonObject SubscribeToWaapi(const FAkWaapiUri& WaapiUri, const FAKWaapiJsonObject& WaapiOptions, const FScriptDelegate& CallBack, FAkWaapiSubscriptionId& SubscriptionId, bool& SubscriptionDone); // Flags=0x04422409, ParamsSize=0x50, Z_Construct=0x12E58AFC
    FAKWaapiJsonObject Unsubscribe(const FAkWaapiSubscriptionId& SubscriptionId, bool& UnsubscriptionDone); // Flags=0x04422409, ParamsSize=0x20, Z_Construct=0x12E58B3C
};

// Class /Script/AkAudio.AkWaapiJsonManager (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C6C8)
class UAkWaapiJsonManager : public UBlueprintFunctionLibrary {
public:

    FString Conv_FAKWaapiJsonObjectToString(FAKWaapiJsonObject INAKWaapiJsonObject); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E58BFC
    FText Conv_FAKWaapiJsonObjectToText(FAKWaapiJsonObject INAKWaapiJsonObject); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E58C3C
    TArray<FAKWaapiJsonObject> GetArrayField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E58C7C
    bool GetBoolField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E58CBC
    int32_t GetIntegerField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E58CFC
    float GetNumberField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E58D3C
    FAKWaapiJsonObject GetObjectField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E58D7C
    FString GetStringField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E58DBC
    FAKWaapiJsonObject SetArrayObjectFields(const FAkWaapiFieldNames& FieldName, const TArray<FAKWaapiJsonObject>& FieldObjectValues, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E58DFC
    FAKWaapiJsonObject SetArrayStringFields(const FAkWaapiFieldNames& FieldName, const TArray<FString>& FieldStringValues, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E58E3C
    FAKWaapiJsonObject SetBoolField(const FAkWaapiFieldNames& FieldName, bool FieldValue, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E58E7C
    FAKWaapiJsonObject SetNumberField(const FAkWaapiFieldNames& FieldName, float FieldValue, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E58EBC
    FAKWaapiJsonObject SetObjectField(const FAkWaapiFieldNames& FieldName, FAKWaapiJsonObject FieldValue, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E58EFC
    FAKWaapiJsonObject SetStringField(const FAkWaapiFieldNames& FieldName, FString FieldValue, FAKWaapiJsonObject target); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E58F3C
};

// Class /Script/AkAudio.AkWaapiUriConv (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C79C)
class UAkWaapiUriConv : public UBlueprintFunctionLibrary {
public:

    FString Conv_FAkWaapiUriToString(const FAkWaapiUri& INAkWaapiUri); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E58F7C
    FText Conv_FAkWaapiUriToText(const FAkWaapiUri& INAkWaapiUri); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E58FBC
};

// Class /Script/AkAudio.AkWin32PlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB86C)
class UAkWin32PlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkWin64PlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x13698D6C)
class UAkWin64PlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.AkWindowsInitializationSettings (Size=0x100, Align=0x8, Flags=0x001000A6, StaticClass=0x12832190)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkWindowsInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettingsWithSampleRate CommonSettings; // 0x0030(0x0068)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkWindowsAdvancedInitializationSettings AdvancedSettings; // 0x00C0(0x0040)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E590BC
};

// Class /Script/AkAudio.AkWindowsPlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB91C)
class UAkWindowsPlatformInfo : public UAkWin64PlatformInfo {
public:
};

// Class /Script/AkAudio.AkWwiseTree (Size=0x198, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D3784)
class UAkWwiseTree : public UWidget {
public:
    FMulticastInlineDelegate OnSelectionChanged; // 0x0158(0x0010)
    FMulticastInlineDelegate OnItemDragged; // 0x0168(0x0010)
    uint8_t Pad_00[0x20]; // 0x0178(0x0020)

    FString GetSearchText(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x12E591BC
    FAkWwiseObjectDetails GetSelectedItem(); // Flags=0x54020409, ParamsSize=0x30, Z_Construct=0x12E591FC
    void SetSearchText(FString newText); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E5923C
};

// Class /Script/AkAudio.AkWwiseTreeSelector (Size=0x1B8, Align=0x8, Flags=0x00B000A2, StaticClass=0x12C42564)
class UAkWwiseTreeSelector : public UWidget {
public:
    FMulticastInlineDelegate OnSelectionChanged; // 0x0158(0x0010)
    FMulticastInlineDelegate OnItemDragged; // 0x0168(0x0010)
    uint8_t Pad_00[0x40]; // 0x0178(0x0040)
};

// Class /Script/AkAudio.AkXboxOneInitializationSettings (Size=0x100, Align=0x8, Flags=0x001000A6, StaticClass=0x12832260)
// Interfaces: AkPlatformInitialisationSettingsBase(+0x28)
class UAkXboxOneInitializationSettings : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FAkCommonInitializationSettings CommonSettings; // 0x0030(0x0060)
    FAkXboxOneApuHeapInitializationSettings ApuHeapSettings; // 0x0090(0x0008)
    FAkCommunicationSettingsWithSystemInitialization CommunicationSettings; // 0x0098(0x0028)
    FAkXboxOneAdvancedInitializationSettings AdvancedSettings; // 0x00C0(0x003C)
    uint8_t Pad_01[0x4]; // 0x00FC(0x0004)

    void MigrateMultiCoreRendering(bool NewValue); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E5937C
};

// Class /Script/AkAudio.AkXboxOnePlatformInfo (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBB9CC)
class UAkXboxOnePlatformInfo : public UAkPlatformInfo {
public:
};

// Class /Script/AkAudio.InterpTrackAkAudioEvent (Size=0xA8, Align=0x8, Flags=0x001020A0, StaticClass=0x12BBBA7C)
class UInterpTrackAkAudioEvent : public UInterpTrackVectorBase {
public:
    TArray<FAkAudioEventTrackKey> Events; // 0x0090(0x0010)
    uint8_t bContinueEventOnMatineeEnd : 1; // 0x00A0 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
};

// Class /Script/AkAudio.InterpTrackAkAudioRTPC (Size=0xA8, Align=0x8, Flags=0x000820A0, StaticClass=0x12BBBB2C)
class UInterpTrackAkAudioRTPC : public UInterpTrackFloatBase {
public:
    FString Param; // 0x0090(0x0010)
    uint8_t bPlayOnReverse : 1; // 0x00A0 (bit 0, mask 0x01)
    uint8_t bContinueRTPCOnMatineeEnd : 1; // 0x00A0 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
};

// Class /Script/AkAudio.InterpTrackInstAkAudioEvent (Size=0x30, Align=0x8, Flags=0x000800A0, StaticClass=0x12791ABC)
class UInterpTrackInstAkAudioEvent : public UInterpTrackInst {
public:
    float LastUpdatePosition; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/AkAudio.InterpTrackInstAkAudioRTPC (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBBBDC)
class UInterpTrackInstAkAudioRTPC : public UInterpTrackInst {
public:
    float LastUpdatePosition; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/AkAudio.JAkPerformanceStatistics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBBC8C)
class UJAkPerformanceStatistics : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/AkAudio.MovieSceneAkAudioEventSection (Size=0x1D0, Align=0x8, Flags=0x002800A0, StaticClass=0x128BA6D8)
class UMovieSceneAkAudioEventSection : public UMovieSceneSection {
public:
    uint8_t Pad_00[0x40]; // 0x00E8(0x0040)
    UAkAudioEvent* Event; // 0x0128(0x0008)
    bool RetriggerEvent; // 0x0130(0x0001)
    uint8_t Pad_01[0x3]; // 0x0131(0x0003)
    int32_t ScrubTailLengthMs; // 0x0134(0x0004)
    bool StopAtSectionEnd; // 0x0138(0x0001)
    uint8_t Pad_02[0x7]; // 0x0139(0x0007)
    FString EventName; // 0x0140(0x0010)
    uint8_t Pad_03[0x20]; // 0x0150(0x0020)
    float MaxSourceDuration; // 0x0170(0x0004)
    uint8_t Pad_04[0x4]; // 0x0174(0x0004)
    FString MaxDurationSourceID; // 0x0178(0x0010)
    uint8_t Pad_05[0x48]; // 0x0188(0x0048)
};

// Class /Script/AkAudio.MovieSceneAkTrack (Size=0x110, Align=0x8, Flags=0x00A800A1, StaticClass=0x136BC278)
class UMovieSceneAkTrack : public UMovieSceneTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
    uint8_t bIsAMasterTrack : 1; // 0x0108 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
};

// Class /Script/AkAudio.MovieSceneAkAudioEventTrack (Size=0x110, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBBD3C)
class UMovieSceneAkAudioEventTrack : public UMovieSceneAkTrack {
public:
};

// Class /Script/AkAudio.MovieSceneAkAudioRTPCSection (Size=0x268, Align=0x8, Flags=0x003000A0, StaticClass=0x128BA790)
class UMovieSceneAkAudioRTPCSection : public UMovieSceneSection {
public:
    UAkRtpc* RTPC; // 0x00E8(0x0008)
    FString Name; // 0x00F0(0x0010)
    FRichCurve FloatCurve; // 0x0100(0x0098)
    FMovieSceneFloatChannelSerializationHelper FloatChannelSerializationHelper; // 0x0198(0x0030)
    FMovieSceneFloatChannel RTPCChannel; // 0x01C8(0x00A0)
};

// Class /Script/AkAudio.MovieSceneAkAudioRTPCTrack (Size=0x110, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBBDEC)
class UMovieSceneAkAudioRTPCTrack : public UMovieSceneAkTrack {
public:
};

// Class /Script/AkAudio.PostEventAsync (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x127202F0)
class UPostEventAsync : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate Completed; // 0x0030(0x0010)
    uint8_t Pad_00[0x60]; // 0x0040(0x0060)

    void PollPostEventFuture(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E597FC
    UPostEventAsync* PostEventAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, AActor* Actor, int32_t CallbackMask, const FScriptDelegate& PostEventCallback, const TArray<FAkExternalSourceInfo>& ExternalSources, bool bStopWhenAttachedToDestroyed); // Flags=0x04422409, ParamsSize=0x50, Z_Construct=0x12E5983C
};

// Class /Script/AkAudio.PostEventAtLocationAsync (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x127203C8)
class UPostEventAtLocationAsync : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate Completed; // 0x0030(0x0010)
    uint8_t Pad_00[0x40]; // 0x0040(0x0040)

    void PollPostEventFuture(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E598BC
    UPostEventAtLocationAsync* PostEventAtLocationAsync(UObject* WorldContextObject, UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation); // Flags=0x04822409, ParamsSize=0x30, Z_Construct=0x12E598FC
};

// Class /Script/AkAudio.SAkWaapiFieldNamesConv (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C5F4)
class USAkWaapiFieldNamesConv : public UBlueprintFunctionLibrary {
public:

    FString Conv_FAkWaapiFieldNamesToString(const FAkWaapiFieldNames& INAkWaapiFieldNames); // Flags=0x14422401, ParamsSize=0x20, Z_Construct=0x12E58B7C
    FText Conv_FAkWaapiFieldNamesToText(const FAkWaapiFieldNames& INAkWaapiFieldNames); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E58BBC
};

} // namespace SDK
