#pragma once
#include <string>
#include "CharacterFactory.h"

struct CharacterChoice {
    CharacterType type;
    std::string name;
};

class GameUi {
public:
    void ShowHeader(const std::string& title) const;
    int GetMenuChoice(int maxOptions) const;
    CharacterChoice GetCharacterSelection(int playerNum) const;
    void DisplayMessage(const std::string& message) const;
    void PressEnterToContinue() const;
};
