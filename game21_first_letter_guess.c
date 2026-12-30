/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 21: First Letter Guess
 */
#include <stdio.h>

int main(void) {
    char g;
    const char word[] = "elephant";
    puts("Name: pramit muzumdar");
    puts("Clue: A large animal with a trunk.");
    printf("[pramit muzumdar] First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E') printf("Correct! It is %s.\n", word);
    else printf("Not correct. It is %s.\n", word);
    return 0;
}
