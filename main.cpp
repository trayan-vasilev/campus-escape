#include <algorithm>
#include <iostream>

void drawTopBar(int pHP, int pATK, int buffHits);
void drawMap(char** map, int h, int w);
char** createMap(int h, int w);
void render(char** map, int h, int w, int pr, int pc, int php, int patk,
            int buffHits, int moves, const char* inv, int invSize,
            int enemiesAlive);

int main() {
    int pr = 1; // ?
    int pc = 1; // ?
    int pHP = 14;
    int pATK = 3;
    int buffHits = 0;
    int moves = 1; // ?
    const char* inv;
    int invSize = 9;
    int enemiesAlive = 6;

    int h, w;
    std::cin >> h >> w;
    char** map = createMap(h, w);
    return 0;
}

char** createMap(int h, int w) {
    char** map = new char*[h];
    for (int i = 0; i < h; ++i) {
        map[i] = new char[w];
    }
    for (int i = 0; i < h; ++i) {
        for (int j = 0; j < w; ++j) {
            if (i == 0 || i == h - 1 || j == 0 || j == w - 1)
                map[i][j] = '#';
            else
                map[i][j] = ' ';
        }
    }
    return map;
}

void drawMap(char** map, int h, int w) {
    for (int i = 0; i < h; ++i) {
        for (int j = 0; j < w; ++j) {
            std::cout << map[i][j];
        }
        std::cout << std::endl;
    }
}

void drawTopBar(int pHP, int pATK, int buffHits) {
    std::cout << "#############################################################"
                 "##########\n";
    std::cout << "HP: " << pHP << " " << "АТК: " << pATK << " "
              << "BuffHits: " << buffHits << std::endl;
    std::cout << "#############################################################"
                 "##########\n";
}

void render(char** map, int h, int w, int pr, int pc, int php, int patk,
            int buffHits, int moves, const char* inv, int invSize,
            int enemiesAlive) {
    drawTopBar(php, patk, buffHits);
    drawMap(map, h, w);
}
