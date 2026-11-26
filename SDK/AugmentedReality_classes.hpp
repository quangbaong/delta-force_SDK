#pragma once
// Package: /Script/AugmentedReality
#include "BasicTypes.hpp"
#include "AugmentedReality_structs.hpp"

namespace SDK {

class AActor;
class AGameMode;
class AGameState;
class APlayerController;
class ASkyLight;
class UActorComponent;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UDataAsset;
class UMRMeshComponent;
class UObject;
class USceneComponent;
class UTexture;
class UTexture2D;
class UTextureCube;
class UWorld;
struct FARPose2D;
struct FARPose3D;
struct FARSessionStatus;
struct FARTraceResult;
struct FARVideoFormat;
struct FBox;
struct FGuid;
struct FLinearColor;
struct FTransform;
struct FVector;
struct FVector2D;
enum class EARCandidateImageOrientation : uint8_t;
enum class EARDepthAccuracy : uint8_t;
enum class EARDepthQuality : uint8_t;
enum class EAREnvironmentCaptureProbeType : uint8_t;
enum class EAREye : uint8_t;
enum class EARFaceBlendShape : uint8_t;
enum class EARFaceTrackingDirection : uint8_t;
enum class EARFaceTrackingUpdate : uint8_t;
enum class EARFrameSyncMode : uint8_t;
enum class EARLightEstimationMode : uint8_t;
enum class EARLineTraceChannels : uint8_t;
enum class EARObjectClassification : uint8_t;
enum class EARPlaneDetectionMode : uint8_t;
enum class EARPlaneOrientation : uint8_t;
enum class EARSessionTrackingFeature : uint8_t;
enum class EARSessionType : uint8_t;
enum class EARTextureType : uint8_t;
enum class EARTrackingQuality : uint8_t;
enum class EARTrackingQualityReason : uint8_t;
enum class EARTrackingState : uint8_t;
enum class EARWorldAlignment : uint8_t;
enum class EARWorldMappingState : uint8_t;

// Class /Script/AugmentedReality.ARBaseAsyncTaskBlueprintProxy (Size=0x50, Align=0x8, Flags=0x001000A1, StaticClass=0x136CD368)
class UARBaseAsyncTaskBlueprintProxy : public UBlueprintAsyncActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/AugmentedReality.ARLightEstimate (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1367E560)
class UARLightEstimate : public UObject {
public:
};

// Class /Script/AugmentedReality.ARBasicLightEstimate (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0368)
class UARBasicLightEstimate : public UARLightEstimate {
public:
    float AmbientIntensityLumens; // 0x0028(0x0004)
    float AmbientColorTemperatureKelvin; // 0x002C(0x0004)
    FLinearColor AmbientColor; // 0x0030(0x0010)

    FLinearColor GetAmbientColor(); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x1321B8BC
    float GetAmbientColorTemperatureKelvin(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321B8FC
    float GetAmbientIntensityLumens(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321B93C
};

// Class /Script/AugmentedReality.ARBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B01C0)
class UARBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    bool AddManualEnvironmentCaptureProbe(FVector Location, FVector Extent); // Flags=0x04822401, ParamsSize=0x1C, Z_Construct=0x1321ACFC
    UARCandidateImage* AddRuntimeCandidateImage(UARSessionConfig* SessionConfig, UTexture2D* CandidateTexture, FString FriendlyName, float PhysicalWidth); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1321AD3C
    void DebugDrawPin(UARPin* ARPin, UObject* WorldContextObject, FLinearColor Color, float Scale, float PersistForSeconds); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1321AD7C
    void DebugDrawTrackedGeometry(UARTrackedGeometry* TrackedGeometry, UObject* WorldContextObject, FLinearColor Color, float OutlineThickness, float PersistForSeconds); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1321ADBC
    FARSessionStatus GetARSessionStatus(); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1321AFFC
    TArray<UARTrackedGeometry*> GetAllGeometries(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321ADFC
    TArray<UARPin*> GetAllPins(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AE3C
    TArray<FARPose2D> GetAllTracked2DPoses(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AE7C
    TArray<UAREnvironmentCaptureProbe*> GetAllTrackedEnvironmentCaptureProbes(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AEBC
    TArray<UARTrackedImage*> GetAllTrackedImages(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AEFC
    TArray<UARPlaneGeometry*> GetAllTrackedPlanes(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AF3C
    TArray<UARTrackedPoint*> GetAllTrackedPoints(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AF7C
    TArray<UARTrackedPose*> GetAllTrackedPoses(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321AFBC
    UARTextureCameraDepth* GetCameraDepth(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B03C
    UARTextureCameraImage* GetCameraImage(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B07C
    UARLightEstimate* GetCurrentLightEstimate(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1321B0BC
    UARTextureCameraImage* GetPersonSegmentationDepthImage(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B0FC
    UARTextureCameraImage* GetPersonSegmentationImage(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B13C
    TArray<FVector> GetPointCloud(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x1321B17C
    UARSessionConfig* GetSessionConfig(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x1321B1BC
    TArray<FARVideoFormat> GetSupportedVideoFormats(EARSessionType SessionType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1321B1FC
    EARTrackingQuality GetTrackingQuality(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321B23C
    EARTrackingQualityReason GetTrackingQualityReason(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321B27C
    EARWorldMappingState GetWorldMappingStatus(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x1321B2BC
    bool IsARSupported(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x1321B2FC
    bool IsSessionTrackingFeatureSupported(EARSessionType SessionType, EARSessionTrackingFeature SessionTrackingFeature); // Flags=0x14022401, ParamsSize=0x3, Z_Construct=0x1321B33C
    bool IsSessionTypeSupported(EARSessionType SessionType); // Flags=0x14022401, ParamsSize=0x2, Z_Construct=0x1321B37C
    TArray<FARTraceResult> LineTraceTrackedObjects(const FVector2D ScreenCoord, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x1321B3BC
    TArray<FARTraceResult> LineTraceTrackedObjects3D(const FVector Start, const FVector End, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x1321B3FC
    void PauseARSession(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321B43C
    UARPin* PinComponent(USceneComponent* ComponentToPin, const FTransform& PinToWorldTransform, UARTrackedGeometry* TrackedGeometry, const FName DebugName); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x1321B47C
    UARPin* PinComponentToTraceResult(USceneComponent* ComponentToPin, const FARTraceResult& TraceResult, const FName DebugName); // Flags=0x04422401, ParamsSize=0x80, Z_Construct=0x1321B4BC
    void RemovePin(UARPin* PinToRemove); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B4FC
    void SetAlignmentTransform(const FTransform& InAlignmentTransform); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x1321B53C
    void StartARSession(UARSessionConfig* SessionConfig); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B57C
    void StopARSession(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1321B5BC
    void UnpinComponent(USceneComponent* ComponentToUnpin); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1321B5FC
};

// Class /Script/AugmentedReality.ARCandidateImage (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128B06B8)
class UARCandidateImage : public UDataAsset {
public:
    UTexture2D* CandidateTexture; // 0x0030(0x0008)
    FString FriendlyName; // 0x0038(0x0010)
    float Width; // 0x0048(0x0004)
    float Height; // 0x004C(0x0004)
    EARCandidateImageOrientation Orientation; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)

    UTexture2D* GetCandidateTexture(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321D1BC
    FString GetFriendlyName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321D1FC
    EARCandidateImageOrientation GetOrientation(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321D23C
    float GetPhysicalHeight(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321D27C
    float GetPhysicalWidth(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321D2BC
};

// Class /Script/AugmentedReality.ARCandidateObject (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x128B078C)
class UARCandidateObject : public UDataAsset {
public:
    TArray<uint8_t> CandidateObjectData; // 0x0030(0x0010)
    FString FriendlyName; // 0x0040(0x0010)
    FBox BoundingBox; // 0x0050(0x001C)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)

    FBox GetBoundingBox(); // Flags=0x54820401, ParamsSize=0x1C, Z_Construct=0x1321D2FC
    TArray<uint8_t> GetCandidateObjectData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321D33C
    FString GetFriendlyName(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321D37C
    void SetBoundingBox(const FBox& InBoundingBox); // Flags=0x04C20401, ParamsSize=0x1C, Z_Construct=0x1321D3BC
    void SetCandidateObjectData(const TArray<uint8_t>& InCandidateObject); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1321D3FC
    void SetFriendlyName(FString NewName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1321D43C
};

// Class /Script/AugmentedReality.ARTrackedGeometry (Size=0xF0, Align=0x10, Flags=0x009000A0, StaticClass=0x19F404F0)
class UARTrackedGeometry : public UObject {
public:
    FGuid UniqueId; // 0x0028(0x0010)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FTransform LocalToTrackingTransform; // 0x0040(0x0030)
    FTransform LocalToAlignedTrackingTransform; // 0x0070(0x0030)
    EARTrackingState TrackingState; // 0x00A0(0x0001)
    uint8_t Pad_01[0xF]; // 0x00A1(0x000F)
    UMRMeshComponent* UnderlyingMesh; // 0x00B0(0x0008)
    EARObjectClassification ObjectClassification; // 0x00B8(0x0001)
    uint8_t Pad_02[0x17]; // 0x00B9(0x0017)
    int32_t LastUpdateFrameNumber; // 0x00D0(0x0004)
    uint8_t Pad_03[0xC]; // 0x00D4(0x000C)
    FName DebugName; // 0x00E0(0x0008)
    uint8_t Pad_04[0x8]; // 0x00E8(0x0008)

    FName GetDebugName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321C7BC
    int32_t GetLastUpdateFrameNumber(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321C7FC
    float GetLastUpdateTimestamp(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321C83C
    FTransform GetLocalToTrackingTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x1321C87C
    FTransform GetLocalToWorldTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x1321C8BC
    EARObjectClassification GetObjectClassification(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C8FC
    EARTrackingState GetTrackingState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C93C
    UMRMeshComponent* GetUnderlyingMesh(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x1321C97C
    bool IsTracked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C9BC
};

// Class /Script/AugmentedReality.AREnvironmentCaptureProbe (Size=0x100, Align=0x10, Flags=0x001000A0, StaticClass=0x128B05E4)
class UAREnvironmentCaptureProbe : public UARTrackedGeometry {
public:
    uint8_t Pad_00[0x8]; // 0x00F0(0x0008)
    UAREnvironmentCaptureProbeTexture* EnvironmentCaptureTexture; // 0x00F8(0x0008)

    UAREnvironmentCaptureProbeTexture* GetEnvironmentCaptureTexture(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x1321CD3C
    FVector GetExtent(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1321CD7C
};

// Class /Script/AugmentedReality.AREnvironmentCaptureProbeTexture (Size=0x1E8, Align=0x8, Flags=0x009000A1, StaticClass=0x12CA69BC)
class UAREnvironmentCaptureProbeTexture : public UTextureCube {
public:
    EARTextureType TextureType; // 0x01C8(0x0001)
    uint8_t Pad_00[0x3]; // 0x01C9(0x0003)
    float Timestamp; // 0x01CC(0x0004)
    FGuid ExternalTextureGuid; // 0x01D0(0x0010)
    FVector2D Size; // 0x01E0(0x0008)
};

// Class /Script/AugmentedReality.ARFaceGeometry (Size=0x1E0, Align=0x10, Flags=0x001000A0, StaticClass=0x1273C118)
class UARFaceGeometry : public UARTrackedGeometry {
public:
    uint8_t Pad_00[0x4]; // 0x00F0(0x0004)
    bool bIsTracked; // 0x00F4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00F5(0x0003)
    TMap<EARFaceBlendShape, float> BlendShapes; // 0x00F8(0x0050)
    uint8_t Pad_02[0x98]; // 0x0148(0x0098)

    float GetBlendShapeValue(EARFaceBlendShape BlendShape); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321CC7C
    TMap<EARFaceBlendShape, float> GetBlendShapes(); // Flags=0x54020401, ParamsSize=0x50, Z_Construct=0x1321CC3C
    FTransform GetLocalSpaceEyeTransform(EAREye Eye); // Flags=0x54820401, ParamsSize=0x40, Z_Construct=0x1321CCBC
    FTransform GetWorldSpaceEyeTransform(EAREye Eye); // Flags=0x54820401, ParamsSize=0x40, Z_Construct=0x1321CCFC
};

// Class /Script/AugmentedReality.ARGetCandidateObjectAsyncTaskBlueprintProxy (Size=0x98, Align=0x8, Flags=0x008000A0, StaticClass=0x1273C040)
class UARGetCandidateObjectAsyncTaskBlueprintProxy : public UARBaseAsyncTaskBlueprintProxy {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0050(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0060(0x0010)
    uint8_t Pad_00[0x28]; // 0x0070(0x0028)

    UARGetCandidateObjectAsyncTaskBlueprintProxy* ARGetCandidateObject(UObject* WorldContextObject, FVector Location, FVector Extent); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1321B83C
};

// Class /Script/AugmentedReality.AROriginActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C79CBC)
class AAROriginActor : public AActor {
public:
};

// Class /Script/AugmentedReality.ARPin (Size=0xF0, Align=0x10, Flags=0x009000A0, StaticClass=0x128142C0)
class UARPin : public UObject {
public:
    UARTrackedGeometry* TrackedGeometry; // 0x0028(0x0008)
    USceneComponent* PinnedComponent; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FTransform LocalToTrackingTransform; // 0x0040(0x0030)
    FTransform LocalToAlignedTrackingTransform; // 0x0070(0x0030)
    EARTrackingState TrackingState; // 0x00A0(0x0001)
    uint8_t Pad_01[0x1F]; // 0x00A1(0x001F)
    FMulticastInlineDelegate OnARTrackingStateChanged; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnARTransformUpdated; // 0x00D0(0x0010)
    uint8_t Pad_02[0x10]; // 0x00E0(0x0010)

    void DebugDraw(UWorld* World, const FLinearColor& Color, float Scale, float PersistForSeconds); // Flags=0x40C20400, ParamsSize=0x20, Z_Construct=0x1321B9BC
    FName GetDebugName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321B9FC
    FTransform GetLocalToTrackingTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x1321BA3C
    FTransform GetLocalToWorldTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x1321BA7C
    USceneComponent* GetPinnedComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321BABC
    UARTrackedGeometry* GetTrackedGeometry(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321BAFC
    EARTrackingState GetTrackingState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BB3C
};

// Class /Script/AugmentedReality.ARPlaneGeometry (Size=0x120, Align=0x10, Flags=0x001000A0, StaticClass=0x128B0510)
class UARPlaneGeometry : public UARTrackedGeometry {
public:
    uint8_t Pad_00[0x8]; // 0x00F0(0x0008)
    FVector Extent; // 0x00F8(0x000C)
    uint8_t Pad_01[0x14]; // 0x0104(0x0014)
    UARPlaneGeometry* SubsumedBy; // 0x0118(0x0008)

    TArray<FVector> GetBoundaryPolygonInLocalSpace(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321C9FC
    FVector GetCenter(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1321CA3C
    FVector GetExtent(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1321CA7C
    EARPlaneOrientation GetOrientation(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321CABC
    UARPlaneGeometry* GetSubsumedBy(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321CAFC
};

// Class /Script/AugmentedReality.ARSaveWorldAsyncTaskBlueprintProxy (Size=0x80, Align=0x8, Flags=0x008000A0, StaticClass=0x1273BF68)
class UARSaveWorldAsyncTaskBlueprintProxy : public UARBaseAsyncTaskBlueprintProxy {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0050(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0060(0x0010)
    uint8_t Pad_00[0x10]; // 0x0070(0x0010)

    UARSaveWorldAsyncTaskBlueprintProxy* ARSaveWorld(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1321B7BC
};

// Class /Script/AugmentedReality.ARSessionConfig (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x128B043C)
class UARSessionConfig : public UDataAsset {
public:
    bool bGenerateMeshDataFromTrackedGeometry; // 0x0030(0x0001)
    bool bGenerateCollisionForMeshData; // 0x0031(0x0001)
    bool bGenerateNavMeshForMeshData; // 0x0032(0x0001)
    bool bUseMeshDataForOcclusion; // 0x0033(0x0001)
    bool bRenderMeshDataInWireframe; // 0x0034(0x0001)
    bool bTrackSceneObjects; // 0x0035(0x0001)
    bool bUsePersonSegmentationForOcclusion; // 0x0036(0x0001)
    EARWorldAlignment WorldAlignment; // 0x0037(0x0001)
    EARSessionType SessionType; // 0x0038(0x0001)
    EARPlaneDetectionMode PlaneDetectionMode; // 0x0039(0x0001)
    bool bHorizontalPlaneDetection; // 0x003A(0x0001)
    bool bVerticalPlaneDetection; // 0x003B(0x0001)
    bool bEnableAutoFocus; // 0x003C(0x0001)
    EARLightEstimationMode LightEstimationMode; // 0x003D(0x0001)
    EARFrameSyncMode FrameSyncMode; // 0x003E(0x0001)
    bool bEnableAutomaticCameraOverlay; // 0x003F(0x0001)
    bool bEnableAutomaticCameraTracking; // 0x0040(0x0001)
    bool bResetCameraTracking; // 0x0041(0x0001)
    bool bResetTrackedObjects; // 0x0042(0x0001)
    uint8_t Pad_00[0x5]; // 0x0043(0x0005)
    TArray<UARCandidateImage*> CandidateImages; // 0x0048(0x0010)
    int32_t MaxNumSimultaneousImagesTracked; // 0x0058(0x0004)
    EAREnvironmentCaptureProbeType EnvironmentCaptureProbeType; // 0x005C(0x0001)
    uint8_t Pad_01[0x3]; // 0x005D(0x0003)
    TArray<uint8_t> WorldMapData; // 0x0060(0x0010)
    TArray<UARCandidateObject*> CandidateObjects; // 0x0070(0x0010)
    FARVideoFormat DesiredVideoFormat; // 0x0080(0x000C)
    EARFaceTrackingDirection FaceTrackingDirection; // 0x008C(0x0001)
    EARFaceTrackingUpdate FaceTrackingUpdate; // 0x008D(0x0001)
    uint8_t Pad_02[0x2]; // 0x008E(0x0002)
    TArray<uint8_t> SerializedARCandidateImageDatabase; // 0x0090(0x0010)
    EARSessionTrackingFeature EnabledSessionTrackingFeature; // 0x00A0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00A1(0x0007)

    void AddCandidateImage(UARCandidateImage* NewCandidateImage); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321BB7C
    void AddCandidateObject(UARCandidateObject* CandidateObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321BBBC
    TArray<UARCandidateImage*> GetCandidateImageList(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321BBFC
    TArray<UARCandidateObject*> GetCandidateObjectList(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321BC3C
    FARVideoFormat GetDesiredVideoFormat(); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1321BC7C
    EARSessionTrackingFeature GetEnabledSessionTrackingFeature(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BCBC
    EAREnvironmentCaptureProbeType GetEnvironmentCaptureProbeType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BCFC
    EARFaceTrackingDirection GetFaceTrackingDirection(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BD3C
    EARFaceTrackingUpdate GetFaceTrackingUpdate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BD7C
    EARFrameSyncMode GetFrameSyncMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BDBC
    EARLightEstimationMode GetLightEstimationMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BDFC
    int32_t GetMaxNumSimultaneousImagesTracked(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1321BE3C
    EARPlaneDetectionMode GetPlaneDetectionMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BE7C
    EARSessionType GetSessionType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BEBC
    EARWorldAlignment GetWorldAlignment(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321BEFC
    TArray<uint8_t> GetWorldMapData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1321BF3C
    void SetCandidateObjectList(const TArray<UARCandidateObject*>& InCandidateObjects); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1321BF7C
    void SetDesiredVideoFormat(FARVideoFormat NewFormat); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1321BFBC
    void SetEnableAutoFocus(bool bNewValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321BFFC
    void SetFaceTrackingDirection(EARFaceTrackingDirection InDirection); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321C03C
    void SetFaceTrackingUpdate(EARFaceTrackingUpdate InUpdate); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321C07C
    void SetResetCameraTracking(bool bNewValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321C0BC
    void SetResetTrackedObjects(bool bNewValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321C0FC
    void SetSessionTrackingFeatureToEnable(EARSessionTrackingFeature InSessionTrackingFeature); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1321C13C
    void SetWorldMapData(TArray<uint8_t> WorldMapData); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1321C17C
    bool ShouldEnableAutoFocus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C1BC
    bool ShouldEnableCameraTracking(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C1FC
    bool ShouldRenderCameraOverlay(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C23C
    bool ShouldResetCameraTracking(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C27C
    bool ShouldResetTrackedObjects(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1321C2BC
};

// Class /Script/AugmentedReality.ARSharedWorldGameMode (Size=0x4C0, Align=0x8, Flags=0x009002AC, StaticClass=0x12913114)
class AARSharedWorldGameMode : public AGameMode {
public:
    uint8_t Pad_00[0x68]; // 0x0458(0x0068)

    AARSharedWorldGameState* GetARSharedWorldGameState(); // Flags=0x04020405, ParamsSize=0x8, Z_Construct=0x1321C33C
    void SetARSharedWorldData(TArray<uint8_t> ARWorldData); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x1321C37C
    void SetARWorldSharingIsReady(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x1321C3BC
    void SetPreviewImageData(TArray<uint8_t> ImageData); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x1321C3FC
};

// Class /Script/AugmentedReality.ARSharedWorldGameState (Size=0x408, Align=0x8, Flags=0x009002A4, StaticClass=0x1265A178)
class AARSharedWorldGameState : public AGameState {
public:
    TArray<uint8_t> PreviewImageData; // 0x03D0(0x0010)
    TArray<uint8_t> ARWorldData; // 0x03E0(0x0010)
    int32_t PreviewImageBytesTotal; // 0x03F0(0x0004)
    int32_t ARWorldBytesTotal; // 0x03F4(0x0004)
    int32_t PreviewImageBytesDelivered; // 0x03F8(0x0004)
    int32_t ARWorldBytesDelivered; // 0x03FC(0x0004)
    uint8_t Pad_00[0x8]; // 0x0400(0x0008)

    void K2_OnARWorldMapIsReady(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1321C47C
};

// Class /Script/AugmentedReality.ARSharedWorldPlayerController (Size=0x6C0, Align=0x8, Flags=0x009002A4, StaticClass=0x1265A048)
class AARSharedWorldPlayerController : public APlayerController {
public:

    void ClientInitSharedWorld(int32_t PreviewImageSize, int32_t ARWorldDataSize); // Flags=0x81020CC0, ParamsSize=0x8, Z_Construct=0x1321C4BC
    void ClientUpdateARWorldData(int32_t Offset, const TArray<uint8_t>& Buffer); // Flags=0x81020CC0, ParamsSize=0x18, Z_Construct=0x1321C4FC
    void ClientUpdatePreviewImageData(int32_t Offset, const TArray<uint8_t>& Buffer); // Flags=0x81020CC0, ParamsSize=0x18, Z_Construct=0x1321C53C
    void ServerMarkReadyForReceiving(); // Flags=0x80220CC0, ParamsSize=0x0, Z_Construct=0x1321C57C
};

// Class /Script/AugmentedReality.ARSkyLight (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x129131EC)
class AARSkyLight : public ASkyLight {
public:
    UAREnvironmentCaptureProbe* CaptureProbe; // 0x0380(0x0008)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)

    void SetEnvironmentCaptureProbe(UAREnvironmentCaptureProbe* InCaptureProbe); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321C5FC
};

// Class /Script/AugmentedReality.ARTexture (Size=0x158, Align=0x8, Flags=0x009000A1, StaticClass=0x136CD418)
class UARTexture : public UTexture {
public:
    EARTextureType TextureType; // 0x0138(0x0001)
    uint8_t Pad_00[0x3]; // 0x0139(0x0003)
    float Timestamp; // 0x013C(0x0004)
    FGuid ExternalTextureGuid; // 0x0140(0x0010)
    FVector2D Size; // 0x0150(0x0008)
};

// Class /Script/AugmentedReality.ARTextureCameraDepth (Size=0x160, Align=0x8, Flags=0x009000A1, StaticClass=0x1293B7D8)
class UARTextureCameraDepth : public UARTexture {
public:
    EARDepthQuality DepthQuality; // 0x0158(0x0001)
    EARDepthAccuracy DepthAccuracy; // 0x0159(0x0001)
    bool bIsTemporallySmoothed; // 0x015A(0x0001)
    uint8_t Pad_00[0x5]; // 0x015B(0x0005)
};

// Class /Script/AugmentedReality.ARTextureCameraImage (Size=0x158, Align=0x8, Flags=0x009000A1, StaticClass=0x12CA6904)
class UARTextureCameraImage : public UARTexture {
public:
};

// Class /Script/AugmentedReality.ARTraceResultDummy (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A67188)
class UARTraceResultDummy : public UObject {
public:
};

// Class /Script/AugmentedReality.ARTraceResultLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0294)
class UARTraceResultLibrary : public UBlueprintFunctionLibrary {
public:

    float GetDistanceFromCamera(const FARTraceResult& TraceResult); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x1321B63C
    FTransform GetLocalToTrackingTransform(const FARTraceResult& TraceResult); // Flags=0x14C22401, ParamsSize=0x90, Z_Construct=0x1321B67C
    FTransform GetLocalToWorldTransform(const FARTraceResult& TraceResult); // Flags=0x14C22401, ParamsSize=0x90, Z_Construct=0x1321B6BC
    EARLineTraceChannels GetTraceChannel(const FARTraceResult& TraceResult); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x1321B6FC
    UARTrackedGeometry* GetTrackedGeometry(const FARTraceResult& TraceResult); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x1321B73C
};

// Class /Script/AugmentedReality.ARTrackableNotifyComponent (Size=0x248, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79E24)
class UARTrackableNotifyComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnAddTrackedGeometry; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedGeometry; // 0x0108(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedGeometry; // 0x0118(0x0010)
    FMulticastInlineDelegate OnAddTrackedPlane; // 0x0128(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedPlane; // 0x0138(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedPlane; // 0x0148(0x0010)
    FMulticastInlineDelegate OnAddTrackedPoint; // 0x0158(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedPoint; // 0x0168(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedPoint; // 0x0178(0x0010)
    FMulticastInlineDelegate OnAddTrackedImage; // 0x0188(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedImage; // 0x0198(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedImage; // 0x01A8(0x0010)
    FMulticastInlineDelegate OnAddTrackedFace; // 0x01B8(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedFace; // 0x01C8(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedFace; // 0x01D8(0x0010)
    FMulticastInlineDelegate OnAddTrackedEnvProbe; // 0x01E8(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedEnvProbe; // 0x01F8(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedEnvProbe; // 0x0208(0x0010)
    FMulticastInlineDelegate OnAddTrackedObject; // 0x0218(0x0010)
    FMulticastInlineDelegate OnUpdateTrackedObject; // 0x0228(0x0010)
    FMulticastInlineDelegate OnRemoveTrackedObject; // 0x0238(0x0010)
};

// Class /Script/AugmentedReality.ARTrackedImage (Size=0x100, Align=0x10, Flags=0x001000A0, StaticClass=0x19F4093C)
class UARTrackedImage : public UARTrackedGeometry {
public:
    FVector2D EstimatedSize; // 0x00F0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)

    UARCandidateImage* GetDetectedImage(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321CB7C
    FVector2D GetEstimateSize(); // Flags=0x14820401, ParamsSize=0x8, Z_Construct=0x1321CBBC
};

// Class /Script/AugmentedReality.ARTrackedObject (Size=0xF0, Align=0x10, Flags=0x001000A0, StaticClass=0x1273C1F0)
class UARTrackedObject : public UARTrackedGeometry {
public:

    UARCandidateObject* GetDetectedObject(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1321CDFC
};

// Class /Script/AugmentedReality.ARTrackedPoint (Size=0xF0, Align=0x10, Flags=0x001000A0, StaticClass=0x12C79D70)
class UARTrackedPoint : public UARTrackedGeometry {
public:
};

// Class /Script/AugmentedReality.ARTrackedPose (Size=0x140, Align=0x10, Flags=0x001000A0, StaticClass=0x1273C2C8)
class UARTrackedPose : public UARTrackedGeometry {
public:
    uint8_t Pad_00[0x50]; // 0x00F0(0x0050)

    FARPose3D GetTrackedPoseData(); // Flags=0x54020401, ParamsSize=0x50, Z_Construct=0x1321CEBC
};

// Class /Script/AugmentedReality.ARTrackedQRCode (Size=0x110, Align=0x10, Flags=0x001000A0, StaticClass=0x12C128F4)
class UARTrackedQRCode : public UARTrackedImage {
public:
    uint8_t Pad_00[0x8]; // 0x0100(0x0008)
    int32_t Version; // 0x0108(0x0004)
    uint8_t Pad_01[0x4]; // 0x010C(0x0004)
};

// Class /Script/AugmentedReality.ARTypesDummyClass (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A67230)
class UARTypesDummyClass : public UObject {
public:
};

} // namespace SDK
