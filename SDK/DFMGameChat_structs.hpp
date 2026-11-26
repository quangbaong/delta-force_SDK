#pragma once
// Package: /Script/DFMGameChat
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFMGameChat.EChatType (Form=2)
enum class EChatType : uint8_t {
    DSChatAll = 0,
    DSChatTeam = 1,
    DSChatAppointment = 2,
    DSChatCamp = 3,
    DSChatMPELection = 4,
};

} // namespace SDK
