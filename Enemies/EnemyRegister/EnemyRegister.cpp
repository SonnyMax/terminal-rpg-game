//
// Created by Dan on 1/29/2024.
//

#include "EnemyRegister.h"


int EnemyRegister::s_counter = 0;
std::vector<Enemy*> EnemyRegister::s_enemiesList = {};

void EnemyRegister::addEnemyToTheList(Enemy* enemy) {
    s_enemiesList.push_back(enemy);
}

void EnemyRegister::printAllEnemies() {
    for (Enemy* enemy : s_enemiesList){
        std::cout << "Enemy name: " << enemy->getName() << ", strenght: " << enemy->getStrength() << ", health: " << enemy->getHealth() << std::endl;
    }
}

void EnemyRegister::printEnemy(Enemy *enemy) {
    std::cout << "Enemy name: " << enemy->getName() << ", strenght: " << enemy->getStrength() << ", health: " << enemy->getHealth() << std::endl;
}

void EnemyRegister::deleteAllEnemies() {
    for (Enemy* enemy : s_enemiesList){
        delete enemy;
    }
}


