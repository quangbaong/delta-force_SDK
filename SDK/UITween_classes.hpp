#pragma once
// Package: /Script/UITween
#include "BasicTypes.hpp"
#include "UITween_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UButton;
class UUserWidget;
struct FUIAnimationController;

// Class /Script/UITween.TestUserWidget (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284A184)
class UTestUserWidget : public UUserWidget {
public:
    FUIAnimationController AnimationController; // 0x0300(0x0020)
    UButton* BtnPlayAnim; // 0x0320(0x0008)

    void OnBtnClick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E2C37C
};

// Class /Script/UITween.TweenUserWidget (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB6E00)
class UTweenUserWidget : public UUserWidget {
public:
};

// Class /Script/UITween.UITweenLiteLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284A258)
class UUITweenLiteLib : public UBlueprintFunctionLibrary {
public:

    void ShutdownTween(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E2C4BC
    void StartupTween(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E2C4FC
};

} // namespace SDK
