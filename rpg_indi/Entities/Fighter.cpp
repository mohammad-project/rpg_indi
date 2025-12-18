#include "Fighter.h"
#include <cstdlib> // for rand()
#include <iostream>

void Fighter::BasicAttack(BaseCharacter& target) {
    m_log.Log(m_name + " attacks with a heavy sword!", LogLevel::INFO);
    target.TakeDamage(m_stats.attackPower);
}

void Fighter::SpecialAbility(BaseCharacter& target) {
    const float manaCost = 20.0f;
    if (m_stats.currentMana >= manaCost) {
        m_stats.currentMana -= manaCost;
        m_log.Log(m_name + " performs a Heroic Punch!", LogLevel::INFO);

        target.TakeDamage(m_stats.attackPower * 1.2f);

        if ((std::rand() % 100) < 20) {
            target.SetStun(true);
            m_log.Log(target.GetName() + " was stunned by the punch!", LogLevel::WARNING);
        }
    }
    else {
        m_log.Log(m_name + " doesn't have enough mana!", LogLevel::WARNING);
    }
}
