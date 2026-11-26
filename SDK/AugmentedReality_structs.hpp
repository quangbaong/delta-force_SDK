#pragma once
// Package: /Script/AugmentedReality
#include "BasicTypes.hpp"

namespace SDK {

class UARTrackedGeometry;
struct FTransform;
struct FVector2D;

// Enum /Script/AugmentedReality.EARCandidateImageOrientation (Form=2)
enum class EARCandidateImageOrientation : uint8_t {
    Landscape = 0,
    Portrait = 1,
};

// Enum /Script/AugmentedReality.EARDepthAccuracy (Form=2)
enum class EARDepthAccuracy : uint8_t {
    Unkown = 0,
    Approximate = 1,
    Accurate = 2,
};

// Enum /Script/AugmentedReality.EARDepthQuality (Form=2)
enum class EARDepthQuality : uint8_t {
    Unkown = 0,
    Low = 1,
    High = 2,
};

// Enum /Script/AugmentedReality.EAREnvironmentCaptureProbeType (Form=2)
enum class EAREnvironmentCaptureProbeType : uint8_t {
    None = 0,
    Manual = 1,
    Automatic = 2,
};

// Enum /Script/AugmentedReality.EAREye (Form=2)
enum class EAREye : uint8_t {
    LeftEye = 0,
    RightEye = 1,
};

// Enum /Script/AugmentedReality.EARFaceBlendShape (Form=2)
enum class EARFaceBlendShape : uint8_t {
    EyeBlinkLeft = 0,
    EyeLookDownLeft = 1,
    EyeLookInLeft = 2,
    EyeLookOutLeft = 3,
    EyeLookUpLeft = 4,
    EyeSquintLeft = 5,
    EyeWideLeft = 6,
    EyeBlinkRight = 7,
    EyeLookDownRight = 8,
    EyeLookInRight = 9,
    EyeLookOutRight = 10,
    EyeLookUpRight = 11,
    EyeSquintRight = 12,
    EyeWideRight = 13,
    JawForward = 14,
    JawLeft = 15,
    JawRight = 16,
    JawOpen = 17,
    MouthClose = 18,
    MouthFunnel = 19,
    MouthPucker = 20,
    MouthLeft = 21,
    MouthRight = 22,
    MouthSmileLeft = 23,
    MouthSmileRight = 24,
    MouthFrownLeft = 25,
    MouthFrownRight = 26,
    MouthDimpleLeft = 27,
    MouthDimpleRight = 28,
    MouthStretchLeft = 29,
    MouthStretchRight = 30,
    MouthRollLower = 31,
    MouthRollUpper = 32,
    MouthShrugLower = 33,
    MouthShrugUpper = 34,
    MouthPressLeft = 35,
    MouthPressRight = 36,
    MouthLowerDownLeft = 37,
    MouthLowerDownRight = 38,
    MouthUpperUpLeft = 39,
    MouthUpperUpRight = 40,
    BrowDownLeft = 41,
    BrowDownRight = 42,
    BrowInnerUp = 43,
    BrowOuterUpLeft = 44,
    BrowOuterUpRight = 45,
    CheekPuff = 46,
    CheekSquintLeft = 47,
    CheekSquintRight = 48,
    NoseSneerLeft = 49,
    NoseSneerRight = 50,
    TongueOut = 51,
    HeadYaw = 52,
    HeadPitch = 53,
    HeadRoll = 54,
    LeftEyeYaw = 55,
    LeftEyePitch = 56,
    LeftEyeRoll = 57,
    RightEyeYaw = 58,
    RightEyePitch = 59,
    RightEyeRoll = 60,
    MAX = 61,
};

// Enum /Script/AugmentedReality.EARFaceTrackingDirection (Form=2)
enum class EARFaceTrackingDirection : uint8_t {
    FaceRelative = 0,
    FaceMirrored = 1,
};

// Enum /Script/AugmentedReality.EARFaceTrackingUpdate (Form=2)
enum class EARFaceTrackingUpdate : uint8_t {
    CurvesAndGeo = 0,
    CurvesOnly = 1,
};

// Enum /Script/AugmentedReality.EARFrameSyncMode (Form=2)
enum class EARFrameSyncMode : uint8_t {
    SyncTickWithCameraImage = 0,
    SyncTickWithoutCameraImage = 1,
};

// Enum /Script/AugmentedReality.EARJointTransformSpace (Form=2)
enum class EARJointTransformSpace : uint8_t {
    Model = 0,
    ParentJoint = 1,
};

// Enum /Script/AugmentedReality.EARLightEstimationMode (Form=2)
enum class EARLightEstimationMode : uint8_t {
    None = 0,
    AmbientLightEstimate = 1,
    DirectionalLightEstimate = 2,
};

// Enum /Script/AugmentedReality.EARLineTraceChannels (Form=2)
enum class EARLineTraceChannels : uint8_t {
    None = 0,
    FeaturePoint = 1,
    GroundPlane = 2,
    PlaneUsingExtent = 4,
    PlaneUsingBoundaryPolygon = 8,
};

// Enum /Script/AugmentedReality.EARObjectClassification (Form=2)
enum class EARObjectClassification : uint8_t {
    NotApplicable = 0,
    Unknown = 1,
    Wall = 2,
    Ceiling = 3,
    Floor = 4,
    Table = 5,
    Seat = 6,
    Face = 7,
    Image = 8,
    World = 9,
    SceneObject = 10,
};

// Enum /Script/AugmentedReality.EARPlaneDetectionMode (Form=2)
enum class EARPlaneDetectionMode : uint8_t {
    None = 0,
    HorizontalPlaneDetection = 1,
    VerticalPlaneDetection = 2,
};

// Enum /Script/AugmentedReality.EARPlaneOrientation (Form=2)
enum class EARPlaneOrientation : uint8_t {
    Horizontal = 0,
    Vertical = 1,
    Diagonal = 2,
};

// Enum /Script/AugmentedReality.EARSessionStatus (Form=2)
enum class EARSessionStatus : uint8_t {
    NotStarted = 0,
    Running = 1,
    NotSupported = 2,
    FatalError = 3,
    PermissionNotGranted = 4,
    UnsupportedConfiguration = 5,
    Other = 6,
};

// Enum /Script/AugmentedReality.EARSessionTrackingFeature (Form=2)
enum class EARSessionTrackingFeature : uint8_t {
    None = 0,
    PoseDetection2D = 1,
    PersonSegmentation = 2,
    PersonSegmentationWithDepth = 3,
};

// Enum /Script/AugmentedReality.EARSessionType (Form=2)
enum class EARSessionType : uint8_t {
    None = 0,
    Orientation = 1,
    World = 2,
    Face = 3,
    Image = 4,
    ObjectScanning = 5,
    PoseTracking = 6,
};

// Enum /Script/AugmentedReality.EARTextureType (Form=2)
enum class EARTextureType : uint8_t {
    CameraImage = 0,
    CameraDepth = 1,
    EnvironmentCapture = 2,
};

// Enum /Script/AugmentedReality.EARTrackingQuality (Form=2)
enum class EARTrackingQuality : uint8_t {
    NotTracking = 0,
    OrientationOnly = 1,
    OrientationAndPosition = 2,
};

// Enum /Script/AugmentedReality.EARTrackingQualityReason (Form=2)
enum class EARTrackingQualityReason : uint8_t {
    None = 0,
    Initializing = 1,
    Relocalizing = 2,
    ExcessiveMotion = 3,
    InsufficientFeatures = 4,
};

// Enum /Script/AugmentedReality.EARTrackingState (Form=2)
enum class EARTrackingState : uint8_t {
    Unknown = 0,
    Tracking = 1,
    NotTracking = 2,
    StoppedTracking = 3,
};

// Enum /Script/AugmentedReality.EARWorldAlignment (Form=2)
enum class EARWorldAlignment : uint8_t {
    Gravity = 0,
    GravityAndHeading = 1,
    Camera = 2,
};

// Enum /Script/AugmentedReality.EARWorldMappingState (Form=2)
enum class EARWorldMappingState : uint8_t {
    NotAvailable = 0,
    StillMappingNotRelocalizable = 1,
    StillMappingRelocalizable = 2,
    Mapped = 3,
};

// ScriptStruct /Script/AugmentedReality.ARSkeletonDefinition (Size=0x28, Align=0x8)
struct FARSkeletonDefinition {
    int32_t NumJoints; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FName> JointNames; // 0x0008(0x0010)
    TArray<int32_t> ParentIndices; // 0x0018(0x0010)
};

// ScriptStruct /Script/AugmentedReality.ARPose2D (Size=0x48, Align=0x8)
struct FARPose2D {
    FARSkeletonDefinition SkeletonDefinition; // 0x0000(0x0028)
    TArray<FVector2D> JointLocations; // 0x0028(0x0010)
    TArray<bool> IsJointTracked; // 0x0038(0x0010)
};

// ScriptStruct /Script/AugmentedReality.ARPose3D (Size=0x50, Align=0x8)
struct FARPose3D {
    FARSkeletonDefinition SkeletonDefinition; // 0x0000(0x0028)
    TArray<FTransform> JointTransforms; // 0x0028(0x0010)
    TArray<bool> IsJointTracked; // 0x0038(0x0010)
    EARJointTransformSpace JointTransformSpace; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/AugmentedReality.ARSessionStatus (Size=0x18, Align=0x8)
struct FARSessionStatus {
    FString AdditionalInfo; // 0x0000(0x0010)
    EARSessionStatus Status; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/AugmentedReality.ARSharedWorldReplicationState (Size=0x8, Align=0x4)
struct FARSharedWorldReplicationState {
    int32_t PreviewImageOffset; // 0x0000(0x0004)
    int32_t ARWorldOffset; // 0x0004(0x0004)
};

// ScriptStruct /Script/AugmentedReality.ARTraceResult (Size=0x60, Align=0x10)
struct FARTraceResult {
    float DistanceFromCamera; // 0x0000(0x0004)
    EARLineTraceChannels TraceChannel; // 0x0004(0x0001)
    uint8_t Pad_00[0xB]; // 0x0005(0x000B)
    FTransform LocalToTrackingTransform; // 0x0010(0x0030)
    UARTrackedGeometry* TrackedGeometry; // 0x0040(0x0008)
    uint8_t Pad_01[0x18]; // 0x0048(0x0018)
};

// ScriptStruct /Script/AugmentedReality.ARVideoFormat (Size=0xC, Align=0x4)
struct FARVideoFormat {
    int32_t FPS; // 0x0000(0x0004)
    int32_t Width; // 0x0004(0x0004)
    int32_t Height; // 0x0008(0x0004)
};

} // namespace SDK
