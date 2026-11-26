#pragma once
// Package: /Script/TimiAudioProfiler
#include "BasicTypes.hpp"
#include "TimiAudioProfiler_structs.hpp"

namespace SDK {

class APlayerController;
class UBlueprintFunctionLibrary;
class UButton;
class UEditableTextBox;
class UScrollBox;
class UTextBlock;
class UUserWidget;
enum class ETextCommit : uint8_t;

// Class /Script/TimiAudioProfiler.TAProfilerBPFuncLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E8BC)
class UTAProfilerBPFuncLibrary : public UBlueprintFunctionLibrary {
public:

    void ChangeMode(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E81EBC
    void CreateProfilerWidget(APlayerController* InPlayerController); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E81EFC
};

// Class /Script/TimiAudioProfiler.TAProfilerPanel (Size=0x398, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284E990)
class UTAProfilerPanel : public UUserWidget {
public:
    UButton* Button_Event; // 0x0300(0x0008)
    UButton* Button_RTPC; // 0x0308(0x0008)
    UButton* Button_Close; // 0x0310(0x0008)
    UButton* Button_Clean; // 0x0318(0x0008)
    UButton* Button_StartLog; // 0x0320(0x0008)
    UButton* Button_EndLog; // 0x0328(0x0008)
    UScrollBox* ScrollBox_Event; // 0x0330(0x0008)
    UTextBlock* TextBlock_Event; // 0x0338(0x0008)
    UScrollBox* ScrollBox_RTPC; // 0x0340(0x0008)
    UTextBlock* TextBlock_RTPC; // 0x0348(0x0008)
    UEditableTextBox* EditableTextBox_Search; // 0x0350(0x0008)
    uint8_t Pad_00[0x40]; // 0x0358(0x0040)

    void CleanUpOnClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E81F3C
    void CloseBtnOnClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E81F7C
    void EndLogOnClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E81FBC
    void SearchTextCommitted(const FText& InNewString, TEnumAsByte<ETextCommit> InTextCommit); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12E81FFC
    void ShowEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8203C
    void ShowRTPC(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8207C
    void StartLogOnClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E820BC
};

} // namespace SDK
