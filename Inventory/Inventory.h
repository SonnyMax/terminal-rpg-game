#ifndef PROJECT_INVENTORY_H
#define PROJECT_INVENTORY_H
#include <iostream>
#include <vector>

 #include "Weapon.h"
 #include "Armor.h"
 #include "Potion.h"
 #include "QuestItem.h"



class Inventory {
public:
    std::vector<Weapon*>m_weapons;
    Armor* m_armor;
    std::vector<Potion*>m_potions;
    std::vector<QuestItem*>m_questItem;

public:
    Inventory();
    void addWeapon(Weapon* weapon);
    void addArmor(Armor* armor);
    void addPotion(Potion* potion);
    void addQuestItem(QuestItem* questItem);
    void printPotions();
    void printWeapons();
    void printQuestItem();
    void printArmor();
    int getArmorDefence();
    ~Inventory();
};


#endif //PROJECT_INVENTORY_H
