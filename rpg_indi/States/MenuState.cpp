#include "MenuState.h"
#include "Game.h"
#include "SelectionState.h" // The next state in the flow

void MenuState::Enter(Game& game) {
    game.ui.ShowHeader("MAIN MENU");
}

void MenuState::Update(Game& game) {
    game.ui.DisplayMessage("1. Start Game\n2. Exit");
    int choice = game.ui.GetMenuChoice(2);

    if (choice == 1) {
        game.ChangeState(std::make_unique<SelectionState>());
    }
    else {
        game.Quit();
    }
}

void MenuState::Exit(Game& game) {
    game.log.Log("Exiting Main Menu", LogLevel::INFO);
}
