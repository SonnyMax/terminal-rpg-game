#include "Hero.h"

Hero::Hero(std::string name, int strength, int health){
    if (name != "") m_name = name;
    else std::cerr << "Invalid hero name" << std::endl;

    if (strength > 0) m_strength = strength;
    else std::cerr << "Invalid strength value" << std::endl;

    if (health > 0) m_health = health;
    else std::cerr << "Invalid health value" << std::endl;
}

void Hero::createInventory(){
    m_inventory = new Inventory();
}

Inventory* Hero::getInventory(){
    return m_inventory;
}

void Hero::defend(Enemy* enemy){
    m_health = m_health - (enemy -> getStrength());
    if (m_health < 0){
        m_health = 0;
    }
    setHealth(m_health);
}

int Hero::getHealth(){
    return m_health;
}

int Hero::getStrength(){
    return m_strength;
}

Hero::~Hero(){
    if(m_health == 0){
        delete m_inventory;
    }
}

void Hero::setHealth(int health) {
    if (health > 0){
        m_health = health;
    } else {
        std::cerr << "You died!" << std::endl;
    }
}

void Hero::setStrength(int strength) {
    if (strength > 0){
        m_strength = strength;
    } else {
        std::cerr << "You cannot have strength lower than 1!" << std::endl;
    }
}

std::string Hero::getName() {
    return m_name;
}

