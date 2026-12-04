/*
 * Lecture 35-36: Loop Programs
 * (a) Print first 10 Fibonacci numbers
 * (b) Sum of even numbers till N
 * (c) Use break, continue, and goto in a loop
 */
#include <stdio.h>

int main(void) {
    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    int a = 0, b = 1, next;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("(b) Enter N to find sum of even numbers till N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", n, evenSum);

    // (c) Demonstration of continue, break, and goto in a loop
    printf("(c) Loop with continue, break, and goto:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping 3 using continue\n");
            continue;
        }
        if (i == 6) {
            printf("Encountered 6 -> jumping to label using goto\n");
            goto end_loop;
        }
        if (i == 8) {
            break;
        }
        printf("i = %d\n", i);
    }

end_loop:
    printf("Exited loop via goto label.\n");
    return 0;
}
