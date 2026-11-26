#pragma once
// Package: /Script/SupportAnalysisRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AVolume;
class UActorComponent;
struct FGuid;

// Enum /Script/SupportAnalysisRuntime.ESupportAnalysisMode (Form=2)
enum class ESupportAnalysisMode : uint8_t {
    FullUpdate = 0,
    IncrementalUpdate = 1,
};

// Enum /Script/SupportAnalysisRuntime.ESupportRelationType (Form=2)
enum class ESupportRelationType : uint8_t {
    VerticalSupport = 0,
    FacadeMount = 1,
    LateralSupport = 2,
};

// ScriptStruct /Script/SupportAnalysisRuntime.DesStableActorBackRef (Size=0x28, Align=0x4)
struct FDesStableActorBackRef {
    FGuid UpstreamItemGuid; // 0x0000(0x0010)
    FName SectionName; // 0x0010(0x0008)
    FName UpstreamPackageName; // 0x0018(0x0008)
    FName UpstreamActorName; // 0x0020(0x0008)
};

// ScriptStruct /Script/SupportAnalysisRuntime.DesStableActorPendingBackRef (Size=0x28, Align=0x4)
struct FDesStableActorPendingBackRef {
    FGuid DownstreamActorGuid; // 0x0000(0x0010)
    FName SectionName; // 0x0010(0x0008)
    FName DownstreamPackageName; // 0x0018(0x0008)
    FName DownstreamActorName; // 0x0020(0x0008)
};

// ScriptStruct /Script/SupportAnalysisRuntime.SupportObjectId (Size=0x70, Align=0x8)
struct FSupportObjectId {
    TSoftObjectPtr<AActor> ActorPtr; // 0x0000(0x0028)
    TSoftObjectPtr<UActorComponent> ComponentPtr; // 0x0028(0x0028)
    FGuid DesStableActorId; // 0x0050(0x0010)
    FName ComponentName; // 0x0060(0x0008)
    bool bIsDestructible; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
};

// ScriptStruct /Script/SupportAnalysisRuntime.SupportRelation (Size=0xF8, Align=0x8)
struct FSupportRelation {
    FSupportObjectId Supporter; // 0x0000(0x0070)
    FSupportObjectId Supported; // 0x0070(0x0070)
    ESupportRelationType SupportType; // 0x00E0(0x0001)
    bool bIsManuallyEdited; // 0x00E1(0x0001)
    uint8_t Pad_00[0x2]; // 0x00E2(0x0002)
    float Confidence; // 0x00E4(0x0004)
    FString Provenance; // 0x00E8(0x0010)
};

// ScriptStruct /Script/SupportAnalysisRuntime.ModelNode (Size=0x90, Align=0x8)
struct FModelNode {
    FSupportObjectId ObjectId; // 0x0000(0x0070)
    TArray<FSupportRelation> Supporters; // 0x0070(0x0010)
    TArray<FSupportRelation> Supportees; // 0x0080(0x0010)
};

// ScriptStruct /Script/SupportAnalysisRuntime.SupportAnalysisParams (Size=0x98, Align=0x8)
struct FSupportAnalysisParams {
    bool bEnableVerticalSupport; // 0x0000(0x0001)
    bool bAllowDeepVerticalEmbedding; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float VerticalDistanceThreshold; // 0x0004(0x0004)
    float VerticalAngleThreshold; // 0x0008(0x0004)
    float VerticalOverlapRatio; // 0x000C(0x0004)
    bool bEnableFacadeMount; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float HorizontalDistanceThreshold; // 0x0014(0x0004)
    float FacadeAngleThreshold; // 0x0018(0x0004)
    float VerticalCoverageRatio; // 0x001C(0x0004)
    float FacadeAspectRatioThreshold; // 0x0020(0x0004)
    float FacadeMinThicknessCm; // 0x0024(0x0004)
    TArray<FString> FacadeSupporterExcludePatterns; // 0x0028(0x0010)
    bool bUseMeshMeshIntersection; // 0x0038(0x0001)
    uint8_t Pad_02[0x3]; // 0x0039(0x0003)
    float MeshInflateCm; // 0x003C(0x0004)
    int32_t BVHLeafSize; // 0x0040(0x0004)
    bool bUseMeshMeshRecall; // 0x0044(0x0001)
    uint8_t Pad_03[0x3]; // 0x0045(0x0003)
    float MeshRecallDistanceCm; // 0x0048(0x0004)
    float MinContactAreaCmSq; // 0x004C(0x0004)
    bool bUseGravityConsistency; // 0x0050(0x0001)
    uint8_t Pad_04[0x3]; // 0x0051(0x0003)
    float RecallMinSupporterTopAreaCmSq; // 0x0054(0x0004)
    float RecallMaxSupporterAspectRatio; // 0x0058(0x0004)
    int32_t RecallDirectionMode; // 0x005C(0x0004)
    int32_t RecallMaxSupportersPerSupported; // 0x0060(0x0004)
    bool bUseFootprintSizeRatio; // 0x0064(0x0001)
    uint8_t Pad_05[0x3]; // 0x0065(0x0003)
    float SupporterSizeRatioThreshold; // 0x0068(0x0004)
    ESupportAnalysisMode AnalysisMode; // 0x006C(0x0001)
    uint8_t Pad_06[0x3]; // 0x006D(0x0003)
    TArray<TSoftObjectPtr<AVolume>> AnalysisVolumes; // 0x0070(0x0010)
    TArray<TSoftObjectPtr<AActor>> AnalysisActors; // 0x0080(0x0010)
    float AnalysisActorBoundsPadding; // 0x0090(0x0004)
    bool bClearActorDataOnFullUpdate; // 0x0094(0x0001)
    bool bRequireDestructibleSupporter; // 0x0095(0x0001)
    uint8_t Pad_07[0x2]; // 0x0096(0x0002)
};

// ScriptStruct /Script/SupportAnalysisRuntime.SupportObjectIdArray (Size=0x10, Align=0x8)
struct FSupportObjectIdArray {
    TArray<FSupportObjectId> Items; // 0x0000(0x0010)
};

} // namespace SDK
