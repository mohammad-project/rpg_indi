#pragma once
#include "IGameState.h"

class MenuState : public IGameState {
public:
    void Enter(Game& game) override;
    void Update(Game& game) override;
    void Exit(Game& game) override;
};

