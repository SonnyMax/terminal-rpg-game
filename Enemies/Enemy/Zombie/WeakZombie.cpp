//
// Created by Dan on 1/21/2024.
//

#include "WeakZombie.h"


WeakZombie::WeakZombie(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;
}

int WeakZombie::getStrength() {
    return m_strength;
}

int WeakZombie::getHealth() {
    return m_health;
}

std::string WeakZombie::getName() {
    return m_name;
}

void WeakZombie::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void WeakZombie::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "Zombie enemy died" << std::endl;
}
