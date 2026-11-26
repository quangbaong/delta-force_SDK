#pragma once
// Package: /Script/AnalysisCommon
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// Enum /Script/AnalysisCommon.EAssetType (Form=0)
enum class EAssetType : uint8_t {
    Texture2D = 0,
    TextureCube = 1,
    TextureRenderTarget2D = 2,
    LightMapTexture2D = 3,
    Texture2DArray = 4,
    VolumeTexture = 5,
    StaticMesh = 6,
    SkeletalMesh = 7,
    Material = 8,
    MaterialInstanceConstant = 9,
    MaterialInstanceDynamic = 10,
    ParticleSystem = 11,
    AnimSequence = 12,
    Max = 13,
};

// Enum /Script/AnalysisCommon.ECPUPerformField (Form=2)
enum class ECPUPerformField : uint8_t {
    FrameTime = 13,
    TickTime = 14,
    EventWait = 15,
    WorldTickTime = 16,
    UpdateCameraTime = 17,
    MaxOrInvalid = 18,
};

// Enum /Script/AnalysisCommon.EMemPerformField (Form=2)
enum class EMemPerformField : uint8_t {
    TextureMemory = 1,
    UsedPhysical = 2,
    UsedVirtual = 3,
    TotalSummaryLLM = 4,
    MeshesSummaryLLM = 5,
    TexturesSummaryLLM = 6,
    UObjectSummaryLLM = 7,
    AnimationSummaryLLM = 8,
    StaticMeshSummaryLLM = 9,
    MaterialsSummaryLLM = 10,
    ParticlesSummaryLLM = 11,
    UISummaryLLM = 12,
    MaxOrInvalid = 13,
};

// Enum /Script/AnalysisCommon.ERenderPerformField (Form=2)
enum class ERenderPerformField : uint8_t {
    MeshDrawCalls = 18,
    ParticleDrawCalls = 19,
    RHITriangles = 20,
    SkelMeshTriangles = 21,
    StaticMeshTriangles = 22,
    CPUSkinVertices = 23,
    GPUSkinVertices = 24,
    MaxOrInvalid = 25,
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceAuthorize (Size=0x20, Align=0x4)
struct FAnalysisServiceAuthorize {
    FGuid SessionId; // 0x0000(0x0010)
    FGuid InstanceId; // 0x0010(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceCapture (Size=0x1, Align=0x1)
struct FAnalysisServiceCapture {
    bool bRequestedCaptureState; // 0x0000(0x0001)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceClearAllData (Size=0x1, Align=0x1)
struct FAnalysisServiceClearAllData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceData2 (Size=0x30, Align=0x8)
struct FAnalysisServiceData2 {
    FGuid InstanceId; // 0x0000(0x0010)
    int64_t Frame; // 0x0010(0x0008)
    int32_t CompressedSize; // 0x0018(0x0004)
    int32_t UncompressedSize; // 0x001C(0x0004)
    FString HexData; // 0x0020(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceFileChunk (Size=0x50, Align=0x8)
struct FAnalysisServiceFileChunk {
    FGuid InstanceId; // 0x0000(0x0010)
    FString Filename; // 0x0010(0x0010)
    FString HexData; // 0x0020(0x0010)
    TArray<uint8_t> Header; // 0x0030(0x0010)
    TArray<uint8_t> ChunkHash; // 0x0040(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceObjRefs (Size=0x18, Align=0x8)
struct FAnalysisServiceObjRefs {
    bool bRequestedOpenObjRefsState; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString AssetRefsResultSavePath; // 0x0008(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServicePing (Size=0x1, Align=0x1)
struct FAnalysisServicePing {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServicePong (Size=0x1, Align=0x1)
struct FAnalysisServicePong {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServicePreview (Size=0x1, Align=0x1)
struct FAnalysisServicePreview {
    bool bRequestedPreviewState; // 0x0000(0x0001)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServicePreviewAck (Size=0x10, Align=0x4)
struct FAnalysisServicePreviewAck {
    FGuid InstanceId; // 0x0000(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceRequest (Size=0x4, Align=0x4)
struct FAnalysisServiceRequest {
    uint32_t Request; // 0x0000(0x0004)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceSubscribe (Size=0x20, Align=0x4)
struct FAnalysisServiceSubscribe {
    FGuid SessionId; // 0x0000(0x0010)
    FGuid InstanceId; // 0x0010(0x0010)
};

// ScriptStruct /Script/AnalysisCommon.AnalysisServiceUnsubscribe (Size=0x20, Align=0x4)
struct FAnalysisServiceUnsubscribe {
    FGuid SessionId; // 0x0000(0x0010)
    FGuid InstanceId; // 0x0010(0x0010)
};

} // namespace SDK
