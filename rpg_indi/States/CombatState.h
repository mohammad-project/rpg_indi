#pragma once
#include "IGameState.h"
#include "BaseCharacter.h"

class CombatState : public IGameState {
private:
    bool m_isPlayer1Turn = true;

    // Helper to process a single turn
    void ProcessTurn(Game& game, BaseCharacter& attacker, BaseCharacter& defender);
    bool CheckWinCondition(Game& game);

public:
    void Enter(Game& game) override;
    void Update(Game& game) override;
    void Exit(Game& game) override;
};

