#include "Inventory.h"

Inventory::Inventory() {
    m_weapons = {};
    m_armor = nullptr;
    m_potions = {};
    m_questItem = {};
}

void Inventory::addWeapon(Weapon *weapon) {
    m_weapons.push_back(weapon);
}

void Inventory::addArmor(Armor *armor) {
    m_armor = armor;
}

void Inventory::addPotion(Potion *potion) {
    m_potions.push_back(potion);
}

void Inventory::addQuestItem(QuestItem *questItem) {
    m_questItem.push_back(questItem);
}

void Inventory::printPotions() {
    for (int i = 0; i < m_potions.size(); i++) {
        std::cout << m_potions[i]->getName() << "(+" << m_potions[i]->getHealthBonus() << ")" ", ";
    }
    std::cout << std::endl;
}

void Inventory::printWeapons() {
    for (int i = 0; i < m_weapons.size(); i++) {
        std::cout << m_weapons[i]->getName() << "(+" << m_weapons[i]->getAttackBonus() << ")" << ", ";
    }
    std::cout << std::endl;
}

void Inventory::printQuestItem() {
    for (int i = 0; i < m_questItem.size(); i++) {
        std::cout << m_questItem[i]->getName() << ", ";
    }
    std::cout << std::endl;
}

void Inventory::printArmor() {
    if (m_armor != nullptr) std::cout << m_armor->getName() << "(+" << m_armor->getDefence() << ")" << std::endl;
}

int Inventory::getArmorDefence() {
    return m_armor->getDefence();
}

Inventory::~Inventory() {
    for (Weapon *weapon: m_weapons) {
        delete weapon;
    }
    for (Potion *potion: m_potions) {
        delete potion;
    }
    for (QuestItem *questItem: m_questItem) {
        delete questItem;
    }
    delete m_armor;
}
