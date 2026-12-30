/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 35: Battleship Shot
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int x = rand() % 5 + 1, y = rand() % 5 + 1, r, c;
    cout << "Name: pramit muzumdar\n";
    cout << "[pramit muzumdar] Fire row column 1-5: ";
    cin >> r >> c;
    if (r == x && c == y) cout << "Hit!\n";
    else cout << "Miss. Target " << x << "," << y << "\n";
    return 0;
}
