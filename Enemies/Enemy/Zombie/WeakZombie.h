//
// Created by Dan on 1/21/2024.
//

#ifndef PROJECT_WEAKZOMBIE_H
#define PROJECT_WEAKZOMBIE_H

#include "../Enemy.h"


class WeakZombie : public Enemy{
public:
    WeakZombie(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;
};


#endif //PROJECT_WEAKZOMBIE_H
