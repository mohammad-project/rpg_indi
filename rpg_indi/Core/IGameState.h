#pragma once

// Forward declaration to avoid circular dependency
class Game;

class IGameState {
public:
    virtual ~IGameState() = default;
    virtual void Enter(Game& game) = 0;
    virtual void Update(Game& game) = 0;
    virtual void Exit(Game& game) = 0;
};