#pragma once
// Package: /Script/ActorSequence
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// Enum /Script/ActorSequence.EActorSequenceObjectReferenceType (Form=2)
enum class EActorSequenceObjectReferenceType : uint8_t {
    ContextActor = 0,
    ExternalActor = 1,
    Component = 2,
};

// ScriptStruct /Script/ActorSequence.ActorSequenceObjectReference (Size=0x28, Align=0x8)
struct FActorSequenceObjectReference {
    EActorSequenceObjectReferenceType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FGuid ActorId; // 0x0004(0x0010)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FString PathToComponent; // 0x0018(0x0010)
};

// ScriptStruct /Script/ActorSequence.ActorSequenceObjectReferences (Size=0x10, Align=0x8)
struct FActorSequenceObjectReferences {
    TArray<FActorSequenceObjectReference> Array; // 0x0000(0x0010)
};

// ScriptStruct /Script/ActorSequence.ActorSequenceObjectReferenceMap (Size=0x20, Align=0x8)
struct FActorSequenceObjectReferenceMap {
    TArray<FGuid> BindingIds; // 0x0000(0x0010)
    TArray<FActorSequenceObjectReferences> References; // 0x0010(0x0010)
};

} // namespace SDK
