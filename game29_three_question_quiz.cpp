/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 29: Three-Question Quiz
 */
#include <iostream>
using namespace std;

int main() {
    int a, s = 0;
    cout << "Name: pramit muzumdar\n";
    cout << "[pramit muzumdar] Capital of India? 1 Mumbai 2 New Delhi 3 Pune: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "[pramit muzumdar] Bits in a byte? 1 Four 2 Eight 3 Sixteen: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "[pramit muzumdar] C++ file extension? 1 .c 2 .cpp 3 .txt: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "Score " << s << "/3\n";
    return 0;
}
