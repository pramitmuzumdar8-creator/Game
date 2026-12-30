/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 6: Multiplication Table Race
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, m, ans;
    srand((unsigned)time(NULL));
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Choose table: ");
    scanf("%d", &n);
    m = rand() % 10 + 1;
    printf("[pramit muzumdar] %d x %d = ", n, m);
    scanf("%d", &ans);
    if (ans == n * m) puts("Correct!");
    else printf("Answer: %d\n", n * m);
    return 0;
}
