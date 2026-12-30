/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 9: Lucky Wheel
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int pick, spin;
    srand((unsigned)time(NULL));
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Pick 1-10: ");
    scanf("%d", &pick);
    spin = rand() % 10 + 1;
    printf("Wheel: %d\n", spin);
    puts(pick == spin ? "Jackpot!" : "No match");
    return 0;
}
