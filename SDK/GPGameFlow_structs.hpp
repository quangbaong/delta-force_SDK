#pragma once
// Package: /Script/GPGameFlow
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/GPGameFlow.EGameFlowStageType (Form=2)
enum class EGameFlowStageType : uint8_t {
    None = 0,
    Hotfix = 1,
    VersionUpdate = 2,
    PrecompilePSO = 3,
    Login = 4,
    LoginToLobby = 5,
    Lobby = 6,
    LobbyToGame = 7,
    LobbyBHD = 8,
    LobbyBHDToGame = 9,
    Game = 10,
    GameToLobby = 11,
    GameToLobbyBHD = 12,
    Discovery = 13,
    SafeHouse = 14,
    LoginToModeHall = 15,
    LoginToBattleField = 16,
    LoginToSafeHouse = 17,
    LoginToLobbyBHD = 18,
    SafeHouseToBattleField = 19,
    SafeHouseToLobbyBHD = 20,
    BattleFieldToSafeHouse = 21,
    LobbyToLobbyBHD = 22,
    LobbyBHDToLobby = 23,
    LobbyBHDToSafeHouse = 24,
    ModeHall = 25,
    ModeHallToLobby = 26,
    ModeHallToSafeHouse = 27,
    ModeHallToLobbyBHD = 28,
    SafeHouseToGame = 29,
    GameToSafeHouse = 30,
    GameToGame = 31,
    LobbyToLogin = 32,
    LoginToIntro = 33,
    Intro = 34,
    IntroToSafeHouse = 35,
    PostLaunch = 36,
    LaunchToLogin = 37,
    GameSettlement = 38,
    LobbySOLChallenge = 39,
    GameToLobbySOLChallenge = 40,
    ModeHallToLobbySOLChallenge = 41,
    LobbyBHDToLobbySOLChallenge = 42,
    LoginToReplayGame = 43,
    LobbyBlasting = 44,
    GameToLobbyBlasting = 45,
    ModeHallToLobbyBlasting = 46,
    LobbyBHDToLobbyBlasting = 47,
};

} // namespace SDK
