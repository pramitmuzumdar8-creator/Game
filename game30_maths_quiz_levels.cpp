/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 30: Maths Quiz Levels
 */
#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Name: pramit muzumdar\n";
    for (int l = 1; l <= 3; l++) {
        int x = l * 4, y = l * 3;
        cout << "[pramit muzumdar] Level " << l << ": " << x << " + " << y << " = ";
        cin >> a;
        if (a == x + y) cout << "Correct\n";
        else cout << "Answer " << x + y << "\n";
    }
    return 0;
}
