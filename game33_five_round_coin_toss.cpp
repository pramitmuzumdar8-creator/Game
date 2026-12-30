/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 33: Five-Round Coin Toss
 */
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int p, t, s = 0;
    cout << "Name: pramit muzumdar\n";
    for (int i = 1; i <= 5; i++) {
        cout << "[pramit muzumdar] 0 Heads 1 Tails: ";
        cin >> p;
        t = rand() % 2;
        cout << (t ? "Tails" : "Heads") << "\n";
        if (p == t) ++s;
    }
    cout << "Score " << s << "/5\n";
    return 0;
}
