#pragma once
// Package: /Script/UIParticular
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/UIParticular.EParticleAxisFlags (Form=0)
enum class EParticleAxisFlags : uint8_t {
    XY = 0,
    XZ = 1,
};

// Enum /Script/UIParticular.EUMGPlayAnimMode (Form=1)
enum class EUMGPlayAnimMode : uint8_t {
    Page_In = 0,
    Page_Out = 1,
    Anim_Loop = 2,
    Btn_Click = 3,
};

} // namespace SDK
