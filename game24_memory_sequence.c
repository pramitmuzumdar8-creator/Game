/*
 * Name: pramit muzumdar
 * PDF: 50 Game-Development Exercises in C and C++
 * Game 24: Memory Sequence
 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char ans[20];
    const char seq[] = "5831";
    puts("Name: pramit muzumdar");
    printf("Memorise: %s\n[pramit muzumdar] Enter sequence: ", seq);
    scanf("%19s", ans);
    puts(strcmp(ans, seq) == 0 ? "Excellent memory!" : "Sequence mismatch");
    return 0;
}
