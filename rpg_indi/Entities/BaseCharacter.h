#pragma once
#include <string>
#include "StatComponent.h"
#include "LoggerManager.h"

class BaseCharacter {
protected:
    std::string m_name;
    StatComponent m_stats;
    LoggerManager& m_log;

public:
    BaseCharacter(std::string name, StatComponent stats, LoggerManager& log);
    virtual ~BaseCharacter() = default;

    // Common logic implemented in .cpp
    void TakeDamage(float damage);

    // Abstract Interface
    virtual void BasicAttack(BaseCharacter& target) = 0;
    virtual void SpecialAbility(BaseCharacter& target) = 0;

    // Getters
    const std::string& GetName() const { return m_name; }
    StatComponent& GetStats() { return m_stats; }
    void SetStun(bool state) { m_stats.isStunned = state; }
};

