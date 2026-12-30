/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 1: Secret Number Guessing
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int target, guess, tries = 0;
    srand((unsigned)time(NULL));
    target = rand() % 20 + 1;
    puts("Name: pramit muzumdar");
    puts("Guess a number from 1 to 20");
    do {
        printf("[pramit muzumdar] Guess: ");
        scanf("%d", &guess);
        tries++;
        if (guess < target) puts("Too low");
        else if (guess > target) puts("Too high");
    } while (guess != target);
    printf("Correct in %d attempts!\n", tries);
    return 0;
}
