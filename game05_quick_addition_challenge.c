/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 5: Quick Addition Challenge
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, ans;
    srand((unsigned)time(NULL));
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] %d + %d = ", a, b);
    scanf("%d", &ans);
    if (ans == a + b) puts("Correct!");
    else printf("Incorrect. Answer = %d\n", a + b);
    return 0;
}
