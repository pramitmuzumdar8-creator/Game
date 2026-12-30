/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 17: Temperature Category
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int t, p, correct;
    srand((unsigned)time(NULL));
    t = rand() % 41;
    correct = t < 15 ? 1 : (t <= 30 ? 2 : 3);
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] %d C: 1 Cold 2 Moderate 3 Hot: ", t);
    scanf("%d", &p);
    puts(p == correct ? "Correct forecast!" : "Incorrect forecast");
    return 0;
}
