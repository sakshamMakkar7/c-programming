/*
 * Lecture 57-58: Store Information of 5 Employees
 * Demonstrates both:
 * 1) Array of structures (struct Employee emp[5])
 * 2) Array within structure (char name[50], float monthlySalary[3])
 */
#include <stdio.h>

#define NUM_EMPLOYEES 5
#define MONTHS 3

struct Employee {
    int empId;
    char name[50];              // Array within structure
    float monthlySalary[MONTHS]; // Array within structure (last 3 months' salaries)
};

int main(void) {
    struct Employee emp[NUM_EMPLOYEES]; // Array of structures

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].empId);
        printf("Name        : ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter salaries for %d months: ", MONTHS);
        for (int m = 0; m < MONTHS; m++) {
            scanf("%f", &emp[i].monthlySalary[m]);
        }
    }

    printf("\n==================== EMPLOYEE RECORDS ====================\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        float total = 0.0f;
        printf("ID: %-5d | Name: %-20s | Salaries: ", emp[i].empId, emp[i].name);
        for (int m = 0; m < MONTHS; m++) {
            printf("%.2f ", emp[i].monthlySalary[m]);
            total += emp[i].monthlySalary[m];
        }
        printf("| Avg: %.2f\n", total / MONTHS);
    }

    return 0;
}
