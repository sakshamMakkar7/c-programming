/*
 * Lecture 31-32: Star Patterns
 * Pattern (a): Left-aligned half pyramid
 * Pattern (b): Right-aligned half pyramid
 */
#include <stdio.h>

int main(void) {
    int rows = 6;

    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
