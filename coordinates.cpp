// Created by Arsewa on 18.10.25.
#include <iomanip>
#include <iostream>


using namespace std;

const char* getLocationString(int cx, int cy);
int getLocation(int cx, int cy);
void makeMap(int size);
void makeMap(int size, int cx, int cy);

int mapSize;
int coordinateX; int coordinateY;

int main()
{
    // field 3x3
    // left top corner - ocean, dioganal - beach, right down corner - field;
    char comma;
    char direction;

    cout << "Введите размерность поля: ";
    cin >> mapSize;
    makeMap(mapSize);

    cout << "Введите текущие ваши координаты(x,y): ";
    cin >> coordinateX >> comma >> coordinateY;

    cout << getLocationString(coordinateX, coordinateY) << endl;

    makeMap(mapSize, coordinateX, coordinateY);

    while (direction != 0) {
        int lastLocation = getLocation(coordinateX, coordinateY);
        cout << setw(8 * mapSize) << "           N\n        ↖  ↑  ↗\n     W  ←  ⊕  →  E\n        ↙  ↓  ↘\n           S\n";
        cout << "Your next movement direction: ";
        cin >> direction;

        switch (direction) {
            case 'N': {
                coordinateY -= 1;
                break;
            }
            case 'S': {
                coordinateY += 1;
                break;
            }
            case 'E': {
                coordinateX += 1;
                break;
            }
            case 'W': {
                coordinateX -= 1;
                break;
            }
        }
        cout << getLocationString(coordinateX, coordinateY) << endl;
        makeMap(mapSize, coordinateX, coordinateY);
    }

}


const char* getLocationString(int cx, int cy) {
    if (cx + cy < mapSize + 1) return "\e[1;34m ocean \e[0m";
    if (cx + cy == mapSize + 1) return "\e[1;33m beach \e[0m";
    if (cx + cy > mapSize + 1) return "\e[1;92m field \e[0m";
    return "field";
}

int getLocation(int cx, int cy) {
    if (cx + cy < mapSize + 1) return 1;
    if (cx + cy == mapSize + 1) return 2;
    if (cx + cy > mapSize + 1) return 3;
    return 3;
}

void makeMap(int size) {
    for (int i = 1; i < size + 1; i++) {
        for (int k = 0; k < 3; k++) {
            for (int j = 1; j < size + 1; j++) {
                switch (getLocation(j, i) {
                    case 1: {
                        cout << " \e[1;34m ooo  \e[0m|";
                        break;
                    }
                    case 2: {
                        cout << " \e[1;33m bbb  \e[0m|";
                        break;
                    }
                    case 3: {
                        cout << " \e[1;92m fff  \e[0m|";
                        break;
                    }
                }
            }
            cout << endl;
        }
        for (int k = 0; k < size; k++) {
            cout << "——————— ";
        }
        cout << endl;
    }
}

void makeMap(int size, int cx, int cy) {
    for (int i = 1; i < size + 1; i++) {
        for (int k = 0; k < 3; k++) {
            for (int j = 1; j < size + 1; j++) {
                if (cx == j && cy == i) {
                    cout << " \e[1;35m III  \e[0m|";
                    continue;
                }
                switch (getLocation(j, i)) {
                    case 1: {
                        cout << " \e[1;34m ooo  \e[0m|";
                        break;
                    }
                    case 2: {
                        cout << " \e[1;33m bbb  \e[0m|";
                        break;
                    }
                    case 3: {
                        cout << " \e[1;92m fff  \e[0m|";
                        break;
                    }
                }
            }
            cout << endl;
        }
        for (int k = 0; k < size; k++) {
            cout << "——————— ";
        }
        cout << endl;
    }
}