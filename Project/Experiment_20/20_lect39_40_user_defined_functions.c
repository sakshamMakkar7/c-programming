/*
 * Lecture 39-40: User-Defined Functions
 * (a) Calculating factorial
 * (b) Checking prime number
 * (c) Swapping two numbers (using pointers / pass-by-reference)
 */
#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int num, a, b;

    printf("Enter a non-negative integer for factorial & prime check: ");
    scanf("%d", &num);

    if (num >= 0) {
        printf("(a) Factorial of %d = %llu\n", num, factorial(num));
    } else {
        printf("(a) Factorial is undefined for negative numbers.\n");
    }

    if (checkPrime(num)) {
        printf("(b) %d is a Prime number.\n\n", num);
    } else {
        printf("(b) %d is NOT a Prime number.\n\n", num);
    }

    printf("Enter two integers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);

    return 0;
}
