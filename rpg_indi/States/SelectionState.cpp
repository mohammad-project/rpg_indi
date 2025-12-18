#include "SelectionState.h"
#include "MenuState.h"
#include "Game.h"
#include "CombatState.h"
#include "CharacterFactory.h"

void SelectionState::Enter(Game& game) {
    game.ui.ShowHeader("CHARACTER SELECTION");
    game.log.Log("Entering SelectionState", LogLevel::INFO);
}

void SelectionState::Update(Game& game) {
    // 1. Get Choice for Player 1
    auto choice1 = game.ui.GetCharacterSelection(1);
    game.player1 = CharacterFactory::CreateCharacter(choice1.type, choice1.name, game.log);

    // 2. Get Choice for Player 2
    auto choice2 = game.ui.GetCharacterSelection(2);
    game.player2 = CharacterFactory::CreateCharacter(choice2.type, choice2.name, game.log);

    // 3. Transition to Combat
    if (game.player1 && game.player2) {
        game.ChangeState(std::make_unique<CombatState>());
    }
    else {
        game.log.Log("Character creation failed!", LogLevel::ERROR);
        game.ChangeState(std::make_unique<MenuState>()); // Fallback
    }
}

void SelectionState::Exit(Game& game) {
    game.log.Log("Characters locked in. Ready for battle.", LogLevel::INFO);
}