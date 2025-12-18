//
// Created by Dan on 1/21/2024.
//

#ifndef PROJECT_STRONGZOMBIE_H
#define PROJECT_STRONGZOMBIE_H

#include "../Enemy.h"


class StrongZombie : public Enemy{
public:
    StrongZombie(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;
};


#endif //PROJECT_STRONGZOMBIE_H
