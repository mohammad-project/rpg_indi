#include "BaseCharacter.h"

BaseCharacter::BaseCharacter(std::string name, StatComponent stats, LoggerManager& log)
    : m_name(std::move(name)), m_stats(stats), m_log(log) {
}

void BaseCharacter::TakeDamage(float damage) {
    if (m_stats.shield > 0) {
        if (damage <= m_stats.shield) {
            m_stats.shield -= damage;
            damage = 0;
        }
        else {
            damage -= m_stats.shield;
            m_stats.shield = 0;
        }
    }
    m_stats.currentHp -= damage;
    if (m_stats.currentHp < 0) m_stats.currentHp = 0;

    m_log.Log(m_name + " took damage. Remaining HP: " + std::to_string(m_stats.currentHp), LogLevel::INFO);
}
