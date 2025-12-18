#include "Potion.h"
Potion::Potion(std::string name, int healthBonus){
    m_name = name;
    m_healthBonus = healthBonus;
}
std::string Potion::getName(){
    return m_name;
}
int Potion::getHealthBonus(){
    return m_healthBonus;
}
