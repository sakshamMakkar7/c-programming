/*
 * Lecture 43-44:
 * Part 1: Store student marks in a 1D array; calculate total, average, highest, and lowest.
 * Part 2: Implement 2D arrays for matrix addition.
 */
#include <stdio.h>

int main(void) {
    // Part 1: 1D Array for Student Marks
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0.0f, highest, lowest;
    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", total / n);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // Part 2: 2D Array Matrix Addition
    int rows, cols;
    printf("Enter rows and columns for matrix addition: ");
    scanf("%d %d", &rows, &cols);

    int A[rows][cols], B[rows][cols], Sum[rows][cols];

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &B[i][j]);

    printf("\nResultant Matrix (A + B):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%4d ", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
