#include <iostream>
#include <conio.h>
#include "Game.h"
#include "Enemies/EnemyRegister/EnemyRegister.h"

Game::Game() {
    m_map = new Map();
}

Game::~Game() {
    delete m_map;
}

Position Game::getElementPos(char toFind) {
    std::vector<std::vector<char>> map = m_map->getTiles();

    for (int i = 0; i < map.size(); i++) {
        for (int j = 0; j < map[0].size(); j++) {
            if (map[i][j] == toFind) {
                return Position{i, j};
            }
        }
    }
    return Position{-1, -1};
}

void Game::newGame() {
    std::string name;
    std::cout << "What is your hero's name? ";
    std::cin >> name;

    std::vector<std::vector<char>> map = m_map->loadMap("../map1.txt");
    m_map->setTiles(map);
    m_hero = new Hero(name, 10, 100);
    m_hero->createInventory();
}

void Game::loadGame() {
    std::vector<std::vector<char>> map = m_map->loadMap("../saved.txt");
    m_map->setTiles(map);
    m_hero = new Hero("saved", 10, 100);
    m_hero->createInventory();
}

bool Game::isBanned(Position position, int x, int y) {
    std::vector<std::vector<char>> map = m_map->getTiles();

    char bannedChars[] = {'|', '+', '-'};

    for (char bannedChar: bannedChars) {
        if (map[position.x + x][position.y + y] == bannedChar) return true;
    }
    return false;
}

void Game::nextMove(Position position, int x, int y) {
    std::vector<std::vector<char>> currentMap = m_map->getTiles();
    char newPos = m_map->getTiles()[position.x + x][position.y + y];

    Inventory* inv = m_hero->getInventory();

    if (newPos == 'a') {
        std::srand(time(NULL));
        int def = rand() % (50 - 25 + 1) + 25;

        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';
        if (inv->m_armor != nullptr) m_hero->setHealth(m_hero->getHealth() - inv->getArmorDefence());
        inv->addArmor(new Armor("Armor", def));

        m_hero->setHealth(m_hero->getHealth() + def);

    } else if (newPos == 'q') {
        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';
        inv->addQuestItem(new QuestItem("Kill all enemies"));

    } else if (newPos == 'w') {
        int bonus = rand() % (50 - 25 + 1) + 25;

        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';
        inv->addWeapon(new Weapon("Weapon", bonus));
        m_hero->setStrength(m_hero->getStrength() + bonus);

    } else if (newPos == 'p') {
        int bonus = rand() % (50 - 25 + 1) + 25;

        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';
        inv->addPotion(new Potion("Healing", bonus));
        m_hero->setHealth(m_hero->getHealth() + bonus);

    } else if (newPos == 'm') {
        // fight enemy
        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';

    } else if (newPos == '*') {
        std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
        currentMap[position.x][position.y] = ' ';
        currentMap = m_map->loadMap("../map2.txt");

    } else std::swap(currentMap[position.x][position.y], currentMap[position.x + x][position.y + y]);
    m_map->setTiles(currentMap);
}

void Game::runGame() {
    bool running = true;
    int move;

    Inventory *inventory = m_hero->getInventory();
    Position heroPosition = getElementPos('h');

    system("cls");

    while (running) {
        m_map->printMap();
        std::cout << "h - hero, m - enemy, q - quest, w - weapon, a - armor, p - potion, * - move to the next map"
                  << std::endl;
        displayHeroStats();
        if (m_isInventoryOpen) displayInventory(inventory);

        std::cout << "WASD - movement, I - inventory, Q - quit" << std::endl;
        std::cout << "Your choice: " << std::endl;
        move = getch();

        switch (tolower(move)) {
            case 'w':
                if (heroPosition.x - 1 >= 0 && !isBanned(heroPosition, -1, 0))
                    nextMove(heroPosition, -1, 0);
                break;

            case 's':
                if (heroPosition.x + 1 < m_map->getTiles().size() && !isBanned(heroPosition, 1, 0))
                    nextMove(heroPosition, 1, 0);
                break;

            case 'a':
                if (heroPosition.y - 1 >= 0 && !isBanned(heroPosition, 0, -1))
                    nextMove(heroPosition, 0, -1);
                break;

            case 'd':
                if (heroPosition.y + 1 < m_map->getTiles()[0].size() && !isBanned(heroPosition, 0, 1))
                    nextMove(heroPosition, 0, 1);
                break;

            case 'i':
                toggleInventory();
                break;

            case 'q':
                running = false;
                break;
        }
        heroPosition = getElementPos('h');
        system("cls");
    }
    m_map->saveMap();
    delete inventory;
}

void Game::selectDifficulty() {
    EnemyFactory *ef = nullptr;
    char level;
    std::string strlevel;

    do {
        std::cout << "Choose the difficulty. " << std::endl << "  Easy (1), " << "Hard (2): ";

        std::cin >> strlevel;
        level = strlevel[0];

        if (level == '1') {
            ef = new EasyEnemyFactory();
            std::cout << "  The difficulty level was chosen to be easy." << std::endl;
        } else if (level == '2') {
            ef = new HardEnemyFactory();
            std::cout << "  The difficulty level was chosen to be hard." << std::endl;
        } else {
            std::cout << "  Wrong value was selected " << std::endl;
        }
    } while (level != '1' and level != '2');

    /*
    Enemy* zombik = ef->getZombie();
    Enemy* kapr = ef->getCarp();
    Enemy* boss = ef->getMutantRatBoss();
    std::cout << "  Zombie strenght: " << zombik->getStrength() << ", health: " << zombik->getHealth() << std::endl;
    std::cout << "  Carp strenght: " << kapr->getStrength() << ", health: " << kapr->getHealth() << std::endl;
    std::cout << "  MutantRatBoss strenght: " << boss->getStrength() << ", health: " << boss->getHealth() << std::endl;
    Hero* hero = new Hero("pepa", 50, 100, 5, 5);
    hero->defend(kapr);
    std::cout << "Your health: " << hero->getHealth() << std::endl;
     */
}

void Game::toggleInventory() {
    m_isInventoryOpen = !m_isInventoryOpen;
}

void Game::displayInventory(Inventory *inventory) const {
    std::cout << "Inventory: " << std::endl;
    std::cout << "    Potions: ";
    inventory->printPotions();

    std::cout << "    QuestItem: ";
    inventory->printQuestItem();

    std::cout << "    Weapons: ";
    inventory->printWeapons();

    std::cout << "    Armor: ";
    inventory->printArmor();
    std::cout << std::endl;
}

void Game::displayHeroStats() {
    std::cout << "Hero stats: " << std::endl;
    std::cout << "    Name: " << m_hero->getName() << std::endl;
    std::cout << "    Health: " << m_hero->getHealth() << std::endl;
    std::cout << "    Strength: " << m_hero->getStrength() << std::endl;
}