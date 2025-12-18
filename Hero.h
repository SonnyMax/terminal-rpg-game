#ifndef PROJECT_HERO_H
#define PROJECT_HERO_H

#include <iostream>
#include <vector>
#include "Enemies/Enemy/Enemy.h"
#include "Inventory/Inventory.h"

class Enemy;

class Hero {
    int m_health;
    int m_strength;
    std::string m_name;
    Inventory* m_inventory;

public:
    Hero(std::string name, int strength, int health);
    void createInventory();
    Inventory* getInventory();
    void defend(Enemy* enemy);
    int getHealth();
    int getStrength();
    std::string getName();
    void setHealth(int health);
    void setStrength(int strength);
    ~Hero();
};



#endif