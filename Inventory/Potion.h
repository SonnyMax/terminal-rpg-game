#ifndef PROJECT_POTION_H
#define PROJECT_POTION_H
#include <iostream>

class Potion {
    std::string m_name;
    int m_healthBonus;
public:
    Potion(std::string name, int healthBonus);
    std::string getName();
    int getHealthBonus();
};


#endif //PROJECT_POTION_H
