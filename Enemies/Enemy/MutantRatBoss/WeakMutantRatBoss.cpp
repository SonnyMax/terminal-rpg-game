//
// Created by Dan on 1/24/2024.
//
#include "WeakMutantRatBoss.h"


WeakMutantRatBoss::WeakMutantRatBoss(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;
}

int WeakMutantRatBoss::getStrength() {
    return m_strength;
}

int WeakMutantRatBoss::getHealth() {
    return m_health;
}

std::string WeakMutantRatBoss::getName() {
    return m_name;
}

void WeakMutantRatBoss::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void WeakMutantRatBoss::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "MutantRatBoss enemy died" << std::endl;
}
