/*
 * Lecture 21-22: Sum of First N Natural Numbers using while loop
 */
#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a positive integer greater than 0.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
