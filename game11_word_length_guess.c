/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 11: Word Length Guess
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "computer";
    int g, n = (int)strlen(word);
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Guess the word length: ");
    scanf("%d", &g);
    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");
    return 0;
}
