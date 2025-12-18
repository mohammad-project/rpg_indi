#include "CombatState.h"
#include "Game.h"
#include "MenuState.h"

void CombatState::Enter(Game& game) {
    game.ui.ShowHeader("BATTLE COMMENCED");
    game.ui.DisplayMessage(game.player1->GetName() + " VS " + game.player2->GetName());
    game.log.Log("Combat started", LogLevel::INFO);
}

void CombatState::Update(Game& game) {
    // Determine who is attacking and who is defending
    BaseCharacter& attacker = m_isPlayer1Turn ? *game.player1 : *game.player2;
    BaseCharacter& defender = m_isPlayer1Turn ? *game.player2 : *game.player1;

    ProcessTurn(game, attacker, defender);

    

    // After a turn, check if the game is over
    if (CheckWinCondition(game)) {
        game.ui.PressEnterToContinue();
        game.ChangeState(std::make_unique<MenuState>());
        return;
    }

    // Switch turn for next update
    m_isPlayer1Turn = !m_isPlayer1Turn;
}

void CombatState::ProcessTurn(Game& game, BaseCharacter& attacker, BaseCharacter& defender) {
    // 1. Handle Stun Logic
    if (attacker.GetStats().isStunned) {
        game.ui.DisplayMessage(attacker.GetName() + " is stunned and skips a turn!");
        attacker.SetStun(false);
        return;
    }

    // 2. UI interaction
    game.ui.DisplayMessage("\n--- " + attacker.GetName() + "'s Turn ---");
    game.ui.DisplayMessage("HP: " + std::to_string((int)attacker.GetStats().currentHp) +
        " | Mana: " + std::to_string((int)attacker.GetStats().currentMana));
    game.ui.DisplayMessage("1. Basic Attack\n2. Special Ability");

    int choice = game.ui.GetMenuChoice(2);

    // 3. Execute Logic
    if (choice == 1) {
        attacker.BasicAttack(defender);
    }
    else {
        attacker.SpecialAbility(defender);
    }
    game.ui.PressEnterToContinue();
}

bool CombatState::CheckWinCondition(Game& game) {
    if (!game.player2->GetStats().IsAlive()) {
        game.ui.DisplayMessage("\n*** " + game.player1->GetName() + " IS VICTORIOUS! ***");
        return true;
    }
    if (!game.player1->GetStats().IsAlive()) {
        game.ui.DisplayMessage("\n*** " + game.player2->GetName() + " IS VICTORIOUS! ***");
        return true;
    }
    return false;
}

void CombatState::Exit(Game& game) {
    game.log.Log("Exiting CombatState", LogLevel::INFO);
}
