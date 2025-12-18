#ifndef PROJECT_ARMOR_H
#define PROJECT_ARMOR_H
#include <iostream>

class Armor {
    std::string m_name;
    int m_defence;
public:
    Armor(std::string name, int defence);
    std::string getName();
    int getDefence();
};


#endif //PROJECT_ARMOR_H
