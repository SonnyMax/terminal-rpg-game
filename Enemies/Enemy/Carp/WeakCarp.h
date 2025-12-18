//
// Created by Dan on 1/23/2024.
//

#ifndef PROJECT_WEAKCARP_H
#define PROJECT_WEAKCARP_H
#include "../Enemy.h"

class WeakCarp : public Enemy {
public:
    WeakCarp(std::string name, int strength, int health);
    int getStrength() override;
    int getHealth() override;
    std::string getName() override;
    void defend(Hero* hero) override;
    void setHealth(int health) override;
};


#endif //PROJECT_WEAKCARP_H
