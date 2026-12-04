/*
 * Lecture 23-24: Check Armstrong Number using for loop
 * An n-digit number is Armstrong if the sum of its digits each raised to the power n
 * equals the number itself (e.g., 153 = 1^3 + 5^3 + 3^3, 9474 = 9^4 + 4^4 + 7^4 + 4^4).
 */
#include <stdio.h>

int main(void) {
    int num, temp, digits = 0;
    long long sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    // Count number of digits using for loop
    for (temp = (num == 0 ? 1 : num); temp != 0; temp /= 10) {
        digits++;
    }

    // Calculate sum of digits raised to 'digits' power using for loop
    for (temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
