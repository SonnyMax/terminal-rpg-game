//
// Created by Dan on 1/21/2024.
//

#include "HardEnemyFactory.h"
#include "../Enemy/Zombie/StrongZombie.h"
#include "../Enemy/Carp/StrongCarp.h"
#include "../Enemy/MutantRatBoss/StrongMutantRatBoss.h"


Enemy *HardEnemyFactory::getZombie() {
    Enemy* zombie = new StrongZombie("StrongZombie", 10, 100);
    EnemyRegister::addEnemyToTheList(zombie);
    return zombie;
}

Enemy *HardEnemyFactory::getCarp() {
    Enemy* carp = new StrongCarp("StrongCarp", 30, 150);
    EnemyRegister::addEnemyToTheList(carp);
    return carp;
}

Enemy *HardEnemyFactory::getMutantRatBoss() {
    Enemy *mutantRatBoss = new StrongMutantRatBoss("StrongMutantRatBoss", 100, 500);
    EnemyRegister::addEnemyToTheList(mutantRatBoss);
    return mutantRatBoss;
}

    