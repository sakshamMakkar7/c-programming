/*
 * Lecture 51-52: Structure for Student Details (Array of Structures)
 */
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);
        printf("Name        : ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks       : ");
        scanf("%f", &students[i].marks);
    }

    printf("\n================ STUDENT RECORDS ================\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("-------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
