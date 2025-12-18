#pragma once
#include <memory>
#include "BaseCharacter.h"

enum class CharacterType { FIGHTER, WIZARD };

class CharacterFactory {
public:
    static std::unique_ptr<BaseCharacter> CreateCharacter(CharacterType type, const std::string& name, LoggerManager& log);
};

