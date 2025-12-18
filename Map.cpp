#include <string>
#include <fstream>
#include <vector>
#include <iostream>
#include "Map.h"

Map::Map() {
    m_tiles = {};
}

void Map::printMap() {
    std::string map;

    for (std::vector<char> row : m_tiles) {
        for (char c : row) {
            map += c;
            map += " ";
        }
        map += "\n";
    }
    std::cout << map << std::endl;
}

std::vector<std::vector<char>> Map::loadMap(std::string file) {
    std::string line;
    std::ifstream infile(file);

    std::vector<std::vector<char>> mapChars;

    while (std::getline(infile, line)) {
        std::vector<char> row;

        for (char &c : line) {
            row.push_back(c);
        }
        mapChars.push_back(row);
    }
    infile.close();

    return mapChars;
}

void Map::saveMap() {
    std::ofstream outFile("../saved.txt");

    for (const auto& line : m_tiles) {
        for (char ch : line) {
            outFile << ch;
        }
        outFile << '\n';
    }
    outFile.close();
}

std::vector<std::vector<char>> Map::getTiles() {
    return m_tiles;
}

void Map::setTiles(std::vector<std::vector<char>> tiles) {
    if (!tiles.empty()) m_tiles = tiles;
    else std::cerr << "Map::setTiles - parameter empty" << std::endl;
}