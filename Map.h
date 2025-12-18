#ifndef PROJECT_MAP_H
#define PROJECT_MAP_H

#include <string>
#include <vector>

class Map {
    std::vector<std::vector<char>> m_tiles;
public:
    std::vector<std::vector<char>> loadMap(std::string file);
    void printMap();
    void saveMap();
    std::vector<std::vector<char>> getTiles();
    void setTiles(std::vector<std::vector<char>> tiles);
    Map();

};

#endif