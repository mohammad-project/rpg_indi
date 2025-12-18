#include "GameUi.h"
#include <iostream>
#include <limits>

void GameUi::ShowHeader(const std::string& title) const {
    std::cout << "\n==============================\n";
    std::cout << "      " << title << "\n";
    std::cout << "==============================\n";
}

int GameUi::GetMenuChoice(int maxOptions) const {
    int choice;
    while (!(std::cin >> choice) || choice < 1 || choice > maxOptions) {
        std::cout << "Invalid. Enter 1-" << maxOptions << ": ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return choice;
}

CharacterChoice GameUi::GetCharacterSelection(int playerNum) const {
    std::cout << "\nPlayer " << playerNum << " - Select Class (1: Fighter, 2: Wizard): ";
    int c = GetMenuChoice(2);

    std::cout << "Enter Name: ";
    std::string name;
    std::cin >> name;

    return { (c == 1 ? CharacterType::FIGHTER : CharacterType::WIZARD), name };
}

void GameUi::DisplayMessage(const std::string& message) const {
    std::cout << ">> " << message << std::endl;
}   
void GameUi::PressEnterToContinue() const {
    std::cout << "\nPress Enter to continue...";
    // Clear any leftover characters in the input buffer
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    // Wait for the actual Enter key
    std::cin.get();
}