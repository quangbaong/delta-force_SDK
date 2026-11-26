#pragma once
// Package: /Script/AnimationCore
#include "BasicTypes.hpp"

namespace SDK {

struct FQuat;
struct FRotator;
struct FTransform;
struct FVector;

// Enum /Script/AnimationCore.EConstraintType (Form=2)
enum class EConstraintType : uint8_t {
    Transform = 0,
    Aim = 1,
    MAX = 2,
};

// Enum /Script/AnimationCore.ETransformConstraintType (Form=2)
enum class ETransformConstraintType : uint8_t {
    Translation = 0,
    Rotation = 1,
    Scale = 2,
    Parent = 3,
};

// ScriptStruct /Script/AnimationCore.FilterOptionPerAxis (Size=0x3, Align=0x1)
struct FFilterOptionPerAxis {
    bool bX; // 0x0000(0x0001)
    bool bY; // 0x0001(0x0001)
    bool bZ; // 0x0002(0x0001)
};

// ScriptStruct /Script/AnimationCore.ConstraintDescriptionEx (Size=0x10, Align=0x8)
struct FConstraintDescriptionEx {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FFilterOptionPerAxis AxesFilterOption; // 0x0008(0x0003)
    uint8_t Pad_01[0x5]; // 0x000B(0x0005)
};

// ScriptStruct /Script/AnimationCore.Axis (Size=0x10, Align=0x4)
struct FAxis {
    FVector Axis; // 0x0000(0x000C)
    bool bInLocalSpace; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/AnimationCore.AimConstraintDescription (Size=0x40, Align=0x8)
struct FAimConstraintDescription : public FConstraintDescriptionEx {
    uint8_t Pad_00[0xC]; // 0x0010(0x000C)
    FAxis LookUp_Axis; // 0x001C(0x0010)
    bool bUseLookUp; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    FVector LookUpTarget; // 0x0030(0x000C)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/AnimationCore.CCDIKChainLink (Size=0x80, Align=0x10)
struct FCCDIKChainLink {
    uint8_t Pad_00[0x80]; // 0x0000(0x0080)
};

// ScriptStruct /Script/AnimationCore.ConstraintDescriptor (Size=0x10, Align=0x8)
struct FConstraintDescriptor {
    EConstraintType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
};

// ScriptStruct /Script/AnimationCore.ConstraintData (Size=0x80, Align=0x10)
struct FConstraintData {
    FConstraintDescriptor Constraint; // 0x0000(0x0010)
    float Weight; // 0x0010(0x0004)
    bool bMaintainOffset; // 0x0014(0x0001)
    uint8_t Pad_00[0xB]; // 0x0015(0x000B)
    FTransform Offset; // 0x0020(0x0030)
    FTransform CurrentTransform; // 0x0050(0x0030)
};

// ScriptStruct /Script/AnimationCore.ConstraintDescription (Size=0xD, Align=0x1)
struct FConstraintDescription {
    bool bTranslation; // 0x0000(0x0001)
    bool bRotation; // 0x0001(0x0001)
    bool bScale; // 0x0002(0x0001)
    bool bParent; // 0x0003(0x0001)
    FFilterOptionPerAxis TranslationAxes; // 0x0004(0x0003)
    FFilterOptionPerAxis RotationAxes; // 0x0007(0x0003)
    FFilterOptionPerAxis ScaleAxes; // 0x000A(0x0003)
};

// ScriptStruct /Script/AnimationCore.ConstraintOffset (Size=0x60, Align=0x10)
struct FConstraintOffset {
    FVector Translation; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FQuat Rotation; // 0x0010(0x0010)
    FVector Scale; // 0x0020(0x000C)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FTransform Parent; // 0x0030(0x0030)
};

// ScriptStruct /Script/AnimationCore.EulerTransform (Size=0x24, Align=0x4)
struct FEulerTransform {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    FVector Scale; // 0x0018(0x000C)
};

// ScriptStruct /Script/AnimationCore.FABRIKChainLink (Size=0x38, Align=0x8)
struct FFABRIKChainLink {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/AnimationCore.NodeChain (Size=0x10, Align=0x8)
struct FNodeChain {
    TArray<FName> Nodes; // 0x0000(0x0010)
};

// ScriptStruct /Script/AnimationCore.NodeObject (Size=0x10, Align=0x4)
struct FNodeObject {
    FName Name; // 0x0000(0x0008)
    FName ParentName; // 0x0008(0x0008)
};

// ScriptStruct /Script/AnimationCore.NodeHierarchyData (Size=0x70, Align=0x8)
struct FNodeHierarchyData {
    TArray<FNodeObject> Nodes; // 0x0000(0x0010)
    TArray<FTransform> Transforms; // 0x0010(0x0010)
    TMap<FName, int32_t> NodeNameToIndexMapping; // 0x0020(0x0050)
};

// ScriptStruct /Script/AnimationCore.NodeHierarchyWithUserData (Size=0x78, Align=0x8)
struct FNodeHierarchyWithUserData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FNodeHierarchyData Hierarchy; // 0x0008(0x0070)
};

// ScriptStruct /Script/AnimationCore.TransformConstraint (Size=0x28, Align=0x4)
struct FTransformConstraint {
    FConstraintDescription Operator; // 0x0000(0x000D)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName SourceNode; // 0x0010(0x0008)
    FName TargetNode; // 0x0018(0x0008)
    float Weight; // 0x0020(0x0004)
    bool bMaintainOffset; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/AnimationCore.TransformConstraintDescription (Size=0x10, Align=0x8)
struct FTransformConstraintDescription : public FConstraintDescriptionEx {
};

// ScriptStruct /Script/AnimationCore.TransformFilter (Size=0x9, Align=0x1)
struct FTransformFilter {
    FFilterOptionPerAxis TranslationFilter; // 0x0000(0x0003)
    FFilterOptionPerAxis RotationFilter; // 0x0003(0x0003)
    FFilterOptionPerAxis ScaleFilter; // 0x0006(0x0003)
};

} // namespace SDK
