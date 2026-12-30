/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 12: Multiple Choice Quiz
 */
#include <stdio.h>

int main(void) {
    int a;
    puts("Name: pramit muzumdar");
    puts("Which planet is called the Red Planet?");
    puts("1 Earth 2 Mars 3 Venus");
    printf("[pramit muzumdar] Answer: ");
    scanf("%d", &a);
    puts(a == 2 ? "Correct!" : "Incorrect. It is Mars.");
    return 0;
}
