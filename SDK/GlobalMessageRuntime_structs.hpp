#pragma once
// Package: /Script/GlobalMessageRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FFrameNumber;
struct FMessageTag;
struct FMovieSceneChannel;
struct FMovieSceneEvalTemplate;
struct FMovieSceneObjectBindingID;

// Enum /Script/GlobalMessageRuntime.EFireMessagesAtPosition (Form=2)
enum class EFireMessagesAtPosition : uint8_t {
    AtStartOfEvaluation = 0,
    AtEndOfEvaluation = 1,
    AfterSpawn = 2,
};

// Enum /Script/GlobalMessageRuntime.EMessageAuthorityType (Form=0)
enum class EMessageAuthorityType : uint8_t {
    EMessageTypeBoth = 0,
    EMessageTypeServer = 1,
    EMessageTypeClient = 2,
};

// ScriptStruct /Script/GlobalMessageRuntime.MessageAny (Size=0x10, Align=0x8)
struct FMessageAny {
    uint64_t Value; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GlobalMessageRuntime.MovieSceneMessageParameters (Size=0x28, Align=0x8)
struct FMovieSceneMessageParameters {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/GlobalMessageRuntime.MessagePayload (Size=0x30, Align=0x8)
struct FMessagePayload {
    FMessageTag MessageKey; // 0x0000(0x0008)
    FMovieSceneMessageParameters Parameters; // 0x0008(0x0028)
};

// ScriptStruct /Script/GlobalMessageRuntime.MovieSceneMessageSectionData (Size=0x90, Align=0x8)
struct FMovieSceneMessageSectionData : public FMovieSceneChannel {
    TArray<FFrameNumber> Times; // 0x0010(0x0010)
    TArray<FMessagePayload> KeyValues; // 0x0020(0x0010)
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
};

// ScriptStruct /Script/GlobalMessageRuntime.MovieSceneMessageSectionTemplate (Size=0xC0, Align=0x8)
struct FMovieSceneMessageSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneMessageSectionData MessageData; // 0x0018(0x0090)
    TArray<FMovieSceneObjectBindingID> MessageReceivers; // 0x00A8(0x0010)
    uint8_t bFireMessagesWhenForwards : 1; // 0x00B8 (bit 0, mask 0x01)
    uint8_t bFireMessagesWhenBackwards : 1; // 0x00B8 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x00B9(0x0007)
};

} // namespace SDK
