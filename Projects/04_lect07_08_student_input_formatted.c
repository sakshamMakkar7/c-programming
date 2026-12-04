/*
 * Lecture 7-8: User Input and Formatted Output
 * Reads student's name, age, and marks in three subjects, then prints details cleanly.
 */
#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\n================ STUDENT REPORT ================\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %.2f, %.2f, %.2f\n", "Subject Marks", m1, m2, m3);
    printf("%-15s : %.2f\n", "Total Marks", total);
    printf("%-15s : %.2f%%\n", "Average", average);
    printf("================================================\n");

    return 0;
}
