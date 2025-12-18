#include <iostream>
#include "Map.h"
#include "Game.h"

int main() {
    Game *game = new Game();

    char move;
    std::cout << "New game (1), Load game (2): ";
    std::cin >> move;

    switch (move) {
        case '1':
            game->newGame();
            Game::selectDifficulty();
            break;

        case '2':
            game->loadGame();
            break;

        default:
            game->newGame();
    }
    game->runGame();


    delete game;
    return 0;
}