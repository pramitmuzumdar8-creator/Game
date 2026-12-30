/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 43: Adventure Inventory
 */
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "Name: pramit muzumdar\n";
    vector<string> bag = {"Key", "Map", "Potion"};
    cout << "Inventory\n";
    for (const string &x : bag) cout << "- " << x << "\n";
    return 0;
}
