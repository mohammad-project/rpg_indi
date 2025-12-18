#include "Game.h"
#include "MenuState.h" // We will create this next

Game::Game(LoggerManager& logger) : log(logger), m_isRunning(true) {}

void Game::Run() {
    // Start with the Menu state
    ChangeState(std::make_unique<MenuState>());

    while (m_isRunning) {
        if (m_currentState) {
            m_currentState->Update(*this);
        }
    }
}

void Game::ChangeState(std::unique_ptr<IGameState> newState) {
    if (m_currentState) m_currentState->Exit(*this);
    m_currentState = std::move(newState);
    if (m_currentState) m_currentState->Enter(*this);
}

void Game::Quit() { m_isRunning = false; }