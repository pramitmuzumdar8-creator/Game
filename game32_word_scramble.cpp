/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 32: Word Scramble
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    string g;
    cout << "Name: pramit muzumdar\n";
    cout << "[pramit muzumdar] Unscramble P P A L E: ";
    cin >> g;
    if (g == "APPLE" || g == "Apple" || g == "apple") cout << "Correct\n";
    else cout << "Answer APPLE\n";
    return 0;
}
