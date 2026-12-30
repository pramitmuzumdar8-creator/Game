/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 8: High-Low Card Guess
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, p;
    srand((unsigned)time(NULL));
    a = rand() % 13 + 1;
    b = rand() % 13 + 1;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Card %d. 1 Higher, 2 Lower: ", a);
    scanf("%d", &p);
    printf("Next card: %d\n", b);
    if (a == b) puts("Tie");
    else if ((p == 1 && b > a) || (p == 2 && b < a)) puts("You win");
    else puts("You lose");
    return 0;
}
