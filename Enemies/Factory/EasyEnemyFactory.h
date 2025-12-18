//
// Created by Dan on 1/21/2024.
//

#ifndef PROJECT_EASYENEMYFACTORY_H
#define PROJECT_EASYENEMYFACTORY_H

#include "EnemyFactory.h"
#include "../EnemyRegister/EnemyRegister.h"


class EasyEnemyFactory: public EnemyFactory{
    Enemy* getZombie() override;
    Enemy* getCarp() override;
    Enemy* getMutantRatBoss() override;
};


#endif //PROJECT_EASYENEMYFACTORY_H
