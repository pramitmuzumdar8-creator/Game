/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 31: Treasure Hunt Grid
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int tr = rand() % 3 + 1, tc = rand() % 3 + 1, r, c;
    cout << "Name: pramit muzumdar\n";
    cout << "[pramit muzumdar] Row and column 1-3: ";
    cin >> r >> c;
    if (r == tr && c == tc) cout << "Treasure found\n";
    else cout << "Empty! Treasure at " << tr << "," << tc << "\n";
    return 0;
}
