/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 49: Guess the Word
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    string secret = "planet", g;
    bool win = false;
    cout << "Name: pramit muzumdar\n";
    for (int i = 0; i < 3; i++) {
        cout << "[pramit muzumdar] Guess the space word: ";
        cin >> g;
        if (g == secret) {
            win = true;
            break;
        }
        cout << "Try again\n";
    }
    if (win) cout << "You win\n";
    else cout << "Game over. Word planet\n";
    return 0;
}
