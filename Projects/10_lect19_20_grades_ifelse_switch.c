/*
 * Lecture 19-20: Grade Calculator & Remarks
 * Calculates grade using if-else-if ladder and displays remarks using switch-case.
 */
#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered! Please enter a value between 0 and 100.\n");
        return 1;
    }

    // Determine grade using if-else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Marks: %.2f -> Grade: %c\n", marks, grade);

    // Display grade remarks using switch-case
    printf("Remark: ");
    switch (grade) {
        case 'A':
            printf("Outstanding performance!\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Good, but there is room for improvement.\n");
            break;
        case 'D':
            printf("Pass. Needs more practice.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\n");
            break;
        default:
            printf("Unknown grade.\n");
    }

    return 0;
}
