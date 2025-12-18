//
// Created by Dan on 1/24/2024.
//

#include "StrongMutantRatBoss.h"


StrongMutantRatBoss::StrongMutantRatBoss(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;
}

int StrongMutantRatBoss::getStrength() {
    return m_strength;
}

int StrongMutantRatBoss::getHealth() {
    return m_health;
}

std::string StrongMutantRatBoss::getName() {
    return m_name;
}

void StrongMutantRatBoss::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void StrongMutantRatBoss::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "MutantRatBoss enemy died" << std::endl;
}
