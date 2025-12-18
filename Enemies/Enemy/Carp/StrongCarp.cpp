//
// Created by Dan on 1/23/2024.
//

#include "StrongCarp.h"


StrongCarp::StrongCarp(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;

}

int StrongCarp::getStrength() {
    return m_strength;
}

int StrongCarp::getHealth() {
    return m_health;
}

std::string StrongCarp::getName() {
    return m_name;
}

void StrongCarp::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void StrongCarp::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "Carp enemy died" << std::endl;
}