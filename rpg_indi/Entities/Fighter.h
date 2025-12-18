#pragma once
#include "BaseCharacter.h"

class Fighter : public BaseCharacter {
public:
    using BaseCharacter::BaseCharacter;

    void BasicAttack(BaseCharacter& target) override;
    void SpecialAbility(BaseCharacter& target) override;
};
