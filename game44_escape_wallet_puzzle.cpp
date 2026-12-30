/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 44: Escape Wallet Puzzle
 */
#include <iostream>
using namespace std;

int main() {
    int balance = 50, d;
    cout << "Name: pramit muzumdar\n";
    cout << "[pramit muzumdar] Balance 50. Deposit: ";
    cin >> d;
    if (d < 0) {
        cout << "Invalid\n";
        return 0;
    }
    balance += d;
    cout << "New balance " << balance << "\n";
    if (balance == 75) cout << "Door unlocked\n";
    else if (balance > 75) cout << "Too much\n";
    else cout << "Need more coins\n";
    return 0;
}
