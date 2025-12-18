#pragma once

struct StatComponent {
    float maxHp;
    float currentHp;
    float maxMana;
    float currentMana;
    float shield;
    float attackPower;
    bool isStunned = false;

    bool IsAlive() const { return currentHp > 0; }
};
