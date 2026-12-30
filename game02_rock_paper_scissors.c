/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 2: Rock Paper Scissors
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int u, c;
    const char *n[] = {"", "Rock", "Paper", "Scissors"};
    srand((unsigned)time(NULL));
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] 1 Rock 2 Paper 3 Scissors: ");
    scanf("%d", &u);
    if (u < 1 || u > 3) {
        puts("Invalid");
        return 0;
    }
    c = rand() % 3 + 1;
    printf("You: %s | Computer: %s\n", n[u], n[c]);
    if (u == c) puts("Draw");
    else if ((u == 1 && c == 3) || (u == 2 && c == 1) || (u == 3 && c == 2)) puts("You win");
    else puts("Computer wins");
    return 0;
}
