//
// Created by Dan on 1/21/2024.
//

#include "StrongZombie.h"



StrongZombie::StrongZombie(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;
}

int StrongZombie::getStrength() {
    return m_strength;
}

int StrongZombie::getHealth() {
    return m_health;
}

std::string StrongZombie::getName() {
    return m_name;
}

void StrongZombie::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void StrongZombie::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "Zombie enemy died" << std::endl;
}
