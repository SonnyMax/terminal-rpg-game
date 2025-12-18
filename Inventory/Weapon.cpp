#include "Weapon.h"
Weapon::Weapon(std::string name, int attackBonus){
    m_name = name;
    m_attackBonus = attackBonus;
}
std::string Weapon::getName(){
    return m_name;
}
int Weapon::getAttackBonus(){
    return m_attackBonus;
}