//
// Created by Dan on 1/23/2024.
//

#ifndef PROJECT_STRONGCARP_H
#define PROJECT_STRONGCARP_H

#include "../Enemy.h"


class StrongCarp : public Enemy {
public:
    StrongCarp(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;
};


#endif //PROJECT_STRONGCARP_H
