/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 13: Reaction Key Test
 */
#include <stdio.h>

int main(void) {
    char key;
    puts("Name: pramit muzumdar");
    puts("[pramit muzumdar] REACTION TEST: Type G and press Enter.");
    scanf(" %c", &key);
    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");
    return 0;
}
