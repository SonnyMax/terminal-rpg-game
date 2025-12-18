#ifndef PROJECT_GAME_H
#define PROJECT_GAME_H


#include "Map.h"
#include "Enemies/Factory/EnemyFactory.h"
#include "Enemies/Factory/EasyEnemyFactory.h"
#include "Enemies/Factory/HardEnemyFactory.h"
#include "Inventory/Inventory.h"

struct Position {
    int x;
    int y;
};

class Game {
    Map* m_map;
    bool m_isInventoryOpen = false;
    Hero* m_hero;

public:
    Game();
    ~Game();
    void newGame();
    void loadGame();
    void runGame();
    Position getElementPos(char toFind);
    bool isBanned(Position position, int x, int y);
    void nextMove(Position position, int x, int y);
    static void selectDifficulty();
    void displayInventory(Inventory* inventory) const;
    void toggleInventory();
    void displayHeroStats();

};


#endif