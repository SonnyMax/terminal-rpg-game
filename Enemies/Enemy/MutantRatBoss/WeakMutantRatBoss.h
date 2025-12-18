//
// Created by Dan on 1/24/2024.
//

#ifndef PROJECT_WEAKMUTANTRATBOSS_H
#define PROJECT_WEAKMUTANTRATBOSS_H

#include "../Enemy.h"


class WeakMutantRatBoss : public Enemy{
public:
    WeakMutantRatBoss(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;

};


#endif //PROJECT_WEAKMUTANTRATBOSS_H
