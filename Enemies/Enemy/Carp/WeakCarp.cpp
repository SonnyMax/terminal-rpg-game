//
// Created by Dan on 1/23/2024.
//

#include "WeakCarp.h"



WeakCarp::WeakCarp(std::string name, int strength, int health){
    m_name = name;
    m_strength = strength;
    m_health = health;
}

int WeakCarp::getStrength() {
    return m_strength;
}

int WeakCarp::getHealth() {
    return m_health;
}

std::string WeakCarp::getName() {
    return m_name;
}

void WeakCarp::defend(Hero *hero) {
    m_health = m_health - (hero -> getStrength());
    setHealth(m_health);
}

void WeakCarp::setHealth(int health) {
    if (health > 0) m_health = health;
    else std::cerr << "Carp enemy died" << std::endl;
}