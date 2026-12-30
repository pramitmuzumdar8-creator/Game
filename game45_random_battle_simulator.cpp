/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 45: Random Battle Simulator
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int attack() { return rand() % 16 + 5; }

int main() {
    srand((unsigned)time(nullptr));
    cout << "Name: pramit muzumdar\n";
    int hp = 40;
    while (hp > 0) {
        int d = attack();
        hp -= d;
        if (hp < 0) hp = 0;
        cout << "Damage " << d << " enemy HP " << hp << "\n";
    }
    cout << "Enemy defeated\n";
    return 0;
}
