/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 19: Tic-Tac-Toe Board Move
 */
#include <stdio.h>

int main(void) {
    char b[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    int p;
    puts("Name: pramit muzumdar");
    printf("%c|%c|%c\n%c|%c|%c\n%c|%c|%c\n", b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7], b[8]);
    printf("[pramit muzumdar] Choose position 1-9: ");
    scanf("%d", &p);
    if (p < 1 || p > 9 || b[p - 1] == 'X') puts("Invalid move");
    else b[p - 1] = 'X';
    printf("%c|%c|%c\n%c|%c|%c\n%c|%c|%c\n", b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7], b[8]);
    return 0;
}
