/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 10: Missing Number Puzzle
 */
#include <stdio.h>

int main(void) {
    int a;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] 3, 6, 9, 12, ? Your answer: ");
    scanf("%d", &a);
    if (a == 15) puts("Correct: add 3 each time");
    else puts("Incorrect. Answer is 15");
    return 0;
}
