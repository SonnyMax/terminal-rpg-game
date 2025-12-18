//
// Created by Dan on 1/29/2024.
//

#ifndef PROJECT_ENEMYREGISTER_H
#define PROJECT_ENEMYREGISTER_H

#include <iostream>
#include <vector>
#include "../Enemy/Enemy.h"


class EnemyRegister {
private:
    static int s_counter;
    static std::vector<Enemy*> s_enemiesList;

public:
    static void addEnemyToTheList(Enemy* enemy);
    static void printAllEnemies();
    static void printEnemy(Enemy* enemy);
    static void deleteAllEnemies();
};


#endif //PROJECT_ENEMYREGISTER_H
