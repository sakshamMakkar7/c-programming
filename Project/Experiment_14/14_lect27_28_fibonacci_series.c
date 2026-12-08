/*
 * Lecture 27-28: Generate Fibonacci Series up to N terms
 */
#include <stdio.h>

int main(void) {
    int n;
    long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci Series (%d terms): ", n);
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld ", first);
            continue;
        }
        if (i == 2) {
            printf("%lld ", second);
            continue;
        }
        next = first + second;
        first = second;
        second = next;
        printf("%lld ", next);
    }
    printf("\n");

    return 0;
}
