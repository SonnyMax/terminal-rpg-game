//
// Created by Dan on 1/21/2024.
//

#include "EasyEnemyFactory.h"
#include "../Enemy/Zombie/WeakZombie.h"
#include "../Enemy/Carp/WeakCarp.h"
#include "../Enemy/MutantRatBoss/WeakMutantRatBoss.h"

Enemy *EasyEnemyFactory::getZombie() {
    Enemy* zombie = new WeakZombie("WeakZombie", 10, 100);
    EnemyRegister::addEnemyToTheList(zombie);
    return zombie;
}

Enemy *EasyEnemyFactory::getCarp() {
    Enemy* carp = new WeakCarp("Weakcarp", 30, 150);
    EnemyRegister::addEnemyToTheList(carp);
    return carp;
}

Enemy *EasyEnemyFactory::getMutantRatBoss() {
    Enemy* mutantRatBoss = new WeakMutantRatBoss("StrongMutantRatBoss", 100, 500);
    EnemyRegister::addEnemyToTheList(mutantRatBoss);
    return mutantRatBoss;
}



