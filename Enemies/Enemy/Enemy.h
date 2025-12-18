#ifndef PROJECT_ENEMY_H
#define PROJECT_ENEMY_H

#include <iostream>
#include <string>
#include "../../Hero.h"

class Hero;

class Enemy {
protected:
    std::string m_name;
    int m_strength;
    int m_health;

public:
    Enemy(){};
    virtual int getStrength() = 0;
    virtual int getHealth() = 0;
    virtual std::string getName() = 0;
    virtual void defend(Hero* hero) = 0;
    virtual void setHealth(int health) = 0;
};

#endif