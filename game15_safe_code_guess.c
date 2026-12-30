/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 15: Safe Code Guess
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess;
    srand((unsigned)time(NULL));
    secret = rand() % 900 + 100;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Enter 3-digit code: ");
    scanf("%d", &guess);
    if (guess == secret) puts("Safe unlocked!");
    else printf("Access denied. Code: %d\n", secret);
    return 0;
}
