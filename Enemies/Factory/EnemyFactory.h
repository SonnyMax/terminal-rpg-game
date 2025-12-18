//
// Created by Dan on 1/20/2024.
//

#ifndef PROJECT_ENEMYFACTORY_H
#define PROJECT_ENEMYFACTORY_H

#include "../Enemy/Enemy.h"


class EnemyFactory {

public:
    virtual Enemy* getZombie() = 0;
    virtual Enemy* getCarp() = 0;
    virtual Enemy* getMutantRatBoss() = 0;
};


#endif //PROJECT_ENEMYFACTORY_H
