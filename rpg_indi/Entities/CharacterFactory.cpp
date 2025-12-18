#include "CharacterFactory.h"
#include "Fighter.h"
#include "Wizard.h"

std::unique_ptr<BaseCharacter> CharacterFactory::CreateCharacter(CharacterType type, const std::string& name, LoggerManager& log) {
    switch (type) {
    case CharacterType::FIGHTER:
        return std::make_unique<Fighter>(name, StatComponent{ 150, 150, 50, 50, 20, 15 }, log);
    case CharacterType::WIZARD:
        return std::make_unique<Wizard>(name, StatComponent{ 80, 80, 150, 150, 10, 25 }, log);
    default:
        return nullptr;
    }
}
