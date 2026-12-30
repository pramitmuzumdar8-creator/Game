/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 23: Battleship Coordinate Shot
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int r, c, x, y;
    srand((unsigned)time(NULL));
    r = rand() % 3 + 1;
    c = rand() % 3 + 1;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Enter row and column 1-3: ");
    scanf("%d%d", &x, &y);
    if (x == r && y == c) puts("Direct hit!");
    else printf("Miss. Target was %d,%d\n", r, c);
    return 0;
}
