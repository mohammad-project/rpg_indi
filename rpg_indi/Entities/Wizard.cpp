#include "Wizard.h"
#include <cstdlib>

void Wizard::BasicAttack(BaseCharacter& target) {
    m_log.Log(m_name + " casts a minor spark!", LogLevel::INFO);
    target.TakeDamage(m_stats.attackPower);
}

void Wizard::SpecialAbility(BaseCharacter& target) {
    const float manaCost = 40.0f;
    if (m_stats.currentMana >= manaCost) {
        m_stats.currentMana -= manaCost;
        m_log.Log(m_name + " unleashes a Fireball!", LogLevel::INFO);

        target.TakeDamage(m_stats.attackPower * 3.0f);

        if ((std::rand() % 100) < 10) {
            float backfire = m_stats.attackPower * 0.8f;
            m_log.Log("Fireball backfired! " + m_name + " is burned.", LogLevel::ERROR);
            this->TakeDamage(backfire);
        }
    }
    else {
        m_log.Log(m_name + " is out of mana for Fireball!", LogLevel::WARNING);
    }
}
