/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 14: Treasure Door
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int door, treasure;
    srand((unsigned)time(NULL));
    treasure = rand() % 3 + 1;
    puts("Name: pramit muzumdar");
    printf("[pramit muzumdar] Choose door 1, 2 or 3: ");
    scanf("%d", &door);
    if (door == treasure) puts("Treasure found!");
    else printf("Empty room. Treasure was in door %d\n", treasure);
    return 0;
}
