#pragma once
// Package: /Script/HeadMountedDisplay
#include "BasicTypes.hpp"
#include "HeadMountedDisplay_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class UStaticMesh;
class UTexture;
struct FRotator;
struct FTransform;
struct FVector;
struct FVector2D;
struct FXRDeviceId;
enum class EControllerHand : uint8_t;
enum class EHMDTrackingOrigin : uint8_t;
enum class EHMDWornState : uint8_t;
enum class EOrientPositionSelector : uint8_t;
enum class ESpectatorScreenMode : uint8_t;
enum class ETrackingStatus : uint8_t;
enum class EXRTrackedDeviceType : uint8_t;

// Class /Script/HeadMountedDisplay.AsyncTask_LoadXRDeviceVisComponent (Size=0x60, Align=0x8, Flags=0x008000A0, StaticClass=0x128B0ADC)
class UAsyncTask_LoadXRDeviceVisComponent : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnModelLoaded; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLoadFailure; // 0x0040(0x0010)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
    UPrimitiveComponent* SpawnedComponent; // 0x0058(0x0008)

    UAsyncTask_LoadXRDeviceVisComponent* AddDeviceVisualizationComponentAsync(AActor* Target, const FXRDeviceId& XRDeviceId, bool bManualAttachment, const FTransform& RelativeTransform, UPrimitiveComponent*& NewComponent); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x1321E57C
    UAsyncTask_LoadXRDeviceVisComponent* AddNamedDeviceVisualizationComponentAsync(AActor* Target, const FName SystemName, const FName DeviceName, bool bManualAttachment, const FTransform& RelativeTransform, FXRDeviceId& XRDeviceId, UPrimitiveComponent*& NewComponent); // Flags=0x04C22401, ParamsSize=0x70, Z_Construct=0x1321E5BC
};

// Class /Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0860)
class UHeadMountedDisplayFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void CalibrateExternalTrackingToHMD(const FTransform& ExternalTrackingTransform); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x1321D47C
    bool EnableHMD(bool bEnable); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x1321D4BC
    void EnableLowPersistenceMode(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1321D4FC
    TArray<FXRDeviceId> EnumerateTrackedDevices(const FName SystemId, EXRTrackedDeviceType DeviceType); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1321D57C
    void GetDevicePose(const FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position); // Flags=0x04C22401, ParamsSize=0x2C, Z_Construct=0x1321D5BC
    void GetDeviceWorldPose(UObject* WorldContext, const FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x1321D5FC
    FName GetHMDDeviceName(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1321D63C
    TEnumAsByte<EHMDWornState> GetHMDWornState(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321D6BC
    int32_t GetNumOfTrackingSensors(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1321D6FC
    void GetOrientationAndPosition(FRotator& DeviceRotation, FVector& DevicePosition); // Flags=0x14C22401, ParamsSize=0x18, Z_Construct=0x1321D73C
    float GetPixelDensity(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1321D77C
    void GetPositionalTrackingCameraParameters(FVector& CameraOrigin, FRotator& CameraRotation, float& HFOV, float& VFOV, float& CameraDistance, float& NearPlane, float& FarPlane); // Flags=0x14C22401, ParamsSize=0x2C, Z_Construct=0x1321D7BC
    float GetScreenPercentage(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1321D7FC
    TEnumAsByte<EHMDTrackingOrigin> GetTrackingOrigin(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321D83C
    void GetTrackingSensorParameters(FVector& Origin, FRotator& Rotation, float& LeftFOV, float& RightFOV, float& TopFOV, float& BottomFOV, float& Distance, float& NearPlane, float& FarPlane, bool& IsActive, int32_t Index); // Flags=0x14C22401, ParamsSize=0x3C, Z_Construct=0x1321D87C
    FTransform GetTrackingToWorldTransform(UObject* WorldContext); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x1321D8BC
    void GetVRFocusState(bool& bUseFocus, bool& bHasFocus); // Flags=0x14422401, ParamsSize=0x2, Z_Construct=0x1321D8FC
    float GetWorldToMetersScale(UObject* WorldContext); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1321D93C
    bool HasValidTrackingPosition(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321D97C
    bool IsDeviceTracking(const FXRDeviceId& XRDeviceId); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x1321D9BC
    bool IsHeadMountedDisplayConnected(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321D9FC
    bool IsHeadMountedDisplayEnabled(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321DA3C
    bool IsInLowPersistenceMode(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321DA7C
    bool IsSpectatorScreenModeControllable(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321DABC
    void ResetOrientationAndPosition(float Yaw, TEnumAsByte<EOrientPositionSelector> Options); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321DB3C
    void SetClippingPlanes(float Near, float Far); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321DB7C
    void SetSpectatorScreenMode(ESpectatorScreenMode Mode); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1321DBFC
    void SetSpectatorScreenModeTexturePlusEyeLayout(FVector2D EyeRectMin, FVector2D EyeRectMax, FVector2D TextureRectMin, FVector2D TextureRectMax, bool bDrawEyeFirst, bool bClearBlack, bool bUseAlpha); // Flags=0x04822401, ParamsSize=0x24, Z_Construct=0x1321DC3C
    void SetSpectatorScreenTexture(UTexture* InTexture); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321DC7C
    void SetTrackingOrigin(TEnumAsByte<EHMDTrackingOrigin> Origin); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1321DCBC
    void SetWorldToMetersScale(UObject* WorldContext, float NewScale); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321DCFC
    void UpdateExternalTrackingHMDPosition(const FTransform& ExternalTrackingTransform); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x1321DD3C
};

// Class /Script/HeadMountedDisplay.MotionControllerComponent (Size=0x660, Align=0x10, Flags=0x00B000A4, StaticClass=0x129132C4)
class UMotionControllerComponent : public UPrimitiveComponent {
public:
    FName MotionSource; // 0x05B0(0x0008)
    uint8_t bDisableLowLatencyUpdate : 1; // 0x05B8 (bit 0, mask 0x01)
    ETrackingStatus CurrentTrackingStatus; // 0x05B9(0x0001)
    bool bDisplayDeviceModel; // 0x05BA(0x0001)
    uint8_t Pad_00[0x1]; // 0x05BB(0x0001)
    FName DisplayModelSource; // 0x05BC(0x0008)
    uint8_t Pad_01[0x4]; // 0x05C4(0x0004)
    UStaticMesh* CustomDisplayMesh; // 0x05C8(0x0008)
    TArray<UMaterialInterface*> DisplayMeshMaterialOverrides; // 0x05D0(0x0010)
    uint8_t Pad_02[0x60]; // 0x05E0(0x0060)
    UPrimitiveComponent* DisplayComponent; // 0x0640(0x0008)
    uint8_t Pad_03[0x18]; // 0x0648(0x0018)

    FVector GetHandJointPosition(int32_t jointIndex, bool& bValueFound); // Flags=0x04C80401, ParamsSize=0x14, Z_Construct=0x1321DDBC
    float GetParameterValue(FName InName, bool& bValueFound); // Flags=0x04480401, ParamsSize=0x10, Z_Construct=0x1321DDFC
    EControllerHand GetTrackingSource(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321DE3C
    bool IsTracked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321DE7C
    void OnMotionControllerUpdated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1321DEBC
    void SetAssociatedPlayerIndex(const int32_t NewPlayer); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1321DEFC
    void SetCustomDisplayMesh(UStaticMesh* NewDisplayMesh); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321DF3C
    void SetDisplayModelSource(const FName NewDisplayModelSource); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321DF7C
    void SetShowDeviceModel(const bool bShowControllerModel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321DFBC
    void SetTrackingMotionSource(const FName NewSource); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321DFFC
    void SetTrackingSource(const EControllerHand NewSource); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321E03C
};

// Class /Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0934)
class UMotionTrackedDeviceFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void DisableMotionTrackingForComponent(UMotionControllerComponent* MotionControllerComponent); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321E07C
    void DisableMotionTrackingOfAllControllers(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321E0BC
    void DisableMotionTrackingOfControllersForPlayer(int32_t PlayerIndex); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x1321E0FC
    void DisableMotionTrackingOfDevice(int32_t PlayerIndex, EControllerHand Hand); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321E13C
    void DisableMotionTrackingOfSource(int32_t PlayerIndex, FName SourceName); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x1321E17C
    bool EnableMotionTrackingForComponent(UMotionControllerComponent* MotionControllerComponent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321E1BC
    bool EnableMotionTrackingOfDevice(int32_t PlayerIndex, EControllerHand Hand); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321E1FC
    bool EnableMotionTrackingOfSource(int32_t PlayerIndex, FName SourceName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321E23C
    TArray<FName> EnumerateMotionSources(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321E27C
    FName GetActiveTrackingSystemName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321E2BC
    int32_t GetMaximumMotionTrackedControllerCount(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1321E2FC
    int32_t GetMotionTrackingEnabledControllerCount(); // Flags=0x14022401, ParamsSize=0x4, Z_Construct=0x1321E33C
    bool IsMotionSourceTracking(int32_t PlayerIndex, FName SourceName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321E37C
    bool IsMotionTrackedDeviceCountManagementNecessary(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321E3BC
    bool IsMotionTrackingEnabledForComponent(UMotionControllerComponent* MotionControllerComponent); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1321E3FC
    bool IsMotionTrackingEnabledForDevice(int32_t PlayerIndex, EControllerHand Hand); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1321E43C
    bool IsMotionTrackingEnabledForSource(int32_t PlayerIndex, FName SourceName); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1321E47C
    void SetIsControllerMotionTrackingEnabledByDefault(bool Enable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1321E4BC
};

// Class /Script/HeadMountedDisplay.VRNotificationsComponent (Size=0x188, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79ED8)
class UVRNotificationsComponent : public UActorComponent {
public:
    FMulticastInlineDelegate HMDTrackingInitializingAndNeedsHMDToBeTrackedDelegate; // 0x00F8(0x0010)
    FMulticastInlineDelegate HMDTrackingInitializedDelegate; // 0x0108(0x0010)
    FMulticastInlineDelegate HMDRecenteredDelegate; // 0x0118(0x0010)
    FMulticastInlineDelegate HMDLostDelegate; // 0x0128(0x0010)
    FMulticastInlineDelegate HMDReconnectedDelegate; // 0x0138(0x0010)
    FMulticastInlineDelegate HMDConnectCanceledDelegate; // 0x0148(0x0010)
    FMulticastInlineDelegate HMDPutOnHeadDelegate; // 0x0158(0x0010)
    FMulticastInlineDelegate HMDRemovedFromHeadDelegate; // 0x0168(0x0010)
    FMulticastInlineDelegate VRControllerRecenteredDelegate; // 0x0178(0x0010)

    void VRNotificationsDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x129A2834
};

// Class /Script/HeadMountedDisplay.XRAssetFunctionLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x128B0A08)
class UXRAssetFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    UPrimitiveComponent* AddDeviceVisualizationComponentBlocking(AActor* Target, const FXRDeviceId& XRDeviceId, bool bManualAttachment, const FTransform& RelativeTransform); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x1321E4FC
    UPrimitiveComponent* AddNamedDeviceVisualizationComponentBlocking(AActor* Target, const FName SystemName, const FName DeviceName, bool bManualAttachment, const FTransform& RelativeTransform, FXRDeviceId& XRDeviceId); // Flags=0x04C22401, ParamsSize=0x70, Z_Construct=0x1321E53C
};

// Class /Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0BB0)
class UXRLoadingScreenFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    void AddLoadingScreenSplash(UTexture* Texture, FVector Translation, FRotator Rotation, FVector2D Size, FRotator DeltaRotation, bool bClearBeforeAdd); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x1321E5FC
    void ClearLoadingScreenSplashes(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321E63C
    void HideLoadingScreen(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321E67C
    void SetLoadingScreen(UTexture* Texture, FVector2D Scale, FVector Offset, bool bShowLoadingMovie, bool bShowOnSet); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x1321E6BC
    void ShowLoadingScreen(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321E6FC
};

} // namespace SDK
