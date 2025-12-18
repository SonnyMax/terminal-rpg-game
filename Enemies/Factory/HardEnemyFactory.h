//
// Created by Dan on 1/21/2024.
//

#ifndef PROJECT_HARDENEMYFACTORY_H
#define PROJECT_HARDENEMYFACTORY_H

#include "EnemyFactory.h"
#include "../EnemyRegister/EnemyRegister.h"



class HardEnemyFactory : public EnemyFactory{
    Enemy* getZombie() override;
    Enemy* getCarp() override;
    Enemy* getMutantRatBoss() override;
};


#endif //PROJECT_HARDENEMYFACTORY_H
