// Created by Arsewa on 18.10.25.
#include <iomanip>
#include <iostream>


using namespace std;

const char* getLocationString(int cx, int cy);
int getLocation(int cx, int cy);
void makeMap(int size);
void makeMap(int size, int cx, int cy);
void move(char direction, int&cx, int&cy);

int mapSize;
int skinColorFlag = 0;

int main() {
    // left top corner - ocean, dioganal - beach, right down corner - field;
    int coordinateX; int coordinateY;
    char comma;
    char direction;

    // display map
    cout << "Enter the field size(one number): ";
    cin >> mapSize;
    if (mapSize < 1) {return 1;}
    makeMap(mapSize);

    cout << "Enter your current coordinates(x,y): ";
    cin >> coordinateX >> comma >> coordinateY;
    if (coordinateX < 1 || coordinateX > mapSize || coordinateY < 1 || coordinateY > mapSize) {return 2;}

    cout << getLocationString(coordinateX, coordinateY) << endl;

    makeMap(mapSize, coordinateX, coordinateY);

    int walkCounter = 0;
    while (direction != 'q') {
        int lastLocation = getLocation(coordinateX, coordinateY);
        cout << setw(8 * mapSize) << "           N\n"
                                       "        ↖  ↑  ↗\n"
                                       "     W  ←  O  →  E\n"
                                       "        ↙  ↓  ↘\n"
                                       "           S\n"
                                       "    Q — end journey\n";

        cout << "Your next movement direction: ";
        cin >> direction;

        if (direction == 'q'|| direction == 'Q') {return 0;}

        move(direction, coordinateX, coordinateY);

        int currentLocation = getLocation(coordinateX, coordinateY);

        if (currentLocation == lastLocation) {
            walkCounter++;
        }
        else {
            walkCounter = 1;
        }

        if (walkCounter > 3) {
            //ocean event
            if (lastLocation == 1) {
                cout << "You drowned\n Game Over " << endl;
                return 0;
            }
            //beach event
            if (lastLocation == 2) {
                cout << "You're a bit burnt)" << endl;
                skinColorFlag = 1;
            }
        }

        cout << getLocationString(coordinateX, coordinateY) << endl;
        makeMap(mapSize, coordinateX, coordinateY);
    }

}

void move(char direction, int&cx, int&cy) {
    switch (direction) {
        case 'N': { cy--; break;}
        case 'n': { cy--; break;}
        case 'S': { cy++; break;}
        case 's': { cy++; break;}
        case 'E': { cx++; break;}
        case 'e': { cx++; break;}
        case 'W': { cx--; break;}
        case 'w': { cx--; break;}
        case 'O': {break;}
        case 'o': {break;}
        default: {break;}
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

void makeMap(int size, int cx, int cy) {
    for (int i = 1; i < size + 1; i++) {
        for (int k = 0; k < 3; k++) {
            for (int j = 1; j < size + 1; j++) {
                if (cx == j && cy == i) {
                    if (skinColorFlag == 1) {
                        cout << " \e[1;30m III  \e[0m|";
                        continue;
                    }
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
    cout << endl;
}