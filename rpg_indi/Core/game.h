#pragma once
#include <memory>
#include "LoggerManager.h"
#include "GameUi.h"
#include "BaseCharacter.h"
#include "IGameState.h"

class Game {
private:
    std::unique_ptr<IGameState> m_currentState;
    bool m_isRunning;

public:
    // Dependencies are public or accessible to States
    LoggerManager& log;
    GameUi ui;
    std::unique_ptr<BaseCharacter> player1;
    std::unique_ptr<BaseCharacter> player2;

    Game(LoggerManager& logger);

    // Core state management
    void ChangeState(std::unique_ptr<IGameState> newState);
    void Run();
    void Quit();
};

