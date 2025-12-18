#ifndef PROJECT_WEAPON_H
#define PROJECT_WEAPON_H
#include <iostream>

class Weapon {
    std::string m_name;
    int m_attackBonus;
public:
    Weapon(std::string name, int attackBonus);
    std::string getName();
    int getAttackBonus();

};


#endif //PROJECT_WEAPON_H
