/*
 * Lecture 53-54: Add Two Distances in Feet and Inches Using Structures
 */
#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void) {
    struct Distance d1, d2, sum;

    printf("Enter 1st distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);

    printf("Enter 2nd distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Convert excess inches (>= 12) into feet
    while (sum.inches >= 12.0f) {
        sum.inches -= 12.0f;
        sum.feet++;
    }

    printf("Total Distance = %d feet %.2f inches\n", sum.feet, sum.inches);

    return 0;
}
