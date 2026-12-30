/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 25: Three-Player Scoreboard
 */
#include <stdio.h>

int main(void) {
    int s[3], i, best = 0;
    puts("Name: pramit muzumdar");
    for (i = 0; i < 3; i++) {
        printf("[pramit muzumdar] Player %d score: ", i + 1);
        scanf("%d", &s[i]);
        if (s[i] > s[best]) best = i;
    }
    printf("Winner: Player %d with %d points\n", best + 1, s[best]);
    return 0;
}
