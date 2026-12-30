/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 16: Even-Odd Sprint
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, p;
    srand((unsigned)time(NULL));
    n = rand() % 100 + 1;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Number %d: 1 Even, 2 Odd: ", n);
    scanf("%d", &p);
    puts(((n % 2 == 0 && p == 1) || (n % 2 != 0 && p == 2)) ? "Correct!" : "Wrong!");
    return 0;
}
