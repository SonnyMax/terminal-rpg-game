//
// Created by Dan on 1/24/2024.
//

#ifndef PROJECT_STRONGMUTANTRATBOSS_H
#define PROJECT_STRONGMUTANTRATBOSS_H

#include "../Enemy.h"



class StrongMutantRatBoss : public Enemy{
public:
    StrongMutantRatBoss(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;

};


#endif //PROJECT_STRONGMUTANTRATBOSS_H
