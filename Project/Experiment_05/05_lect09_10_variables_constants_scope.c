/*
 * Lecture 9-10: Variables, Constants, Naming Conventions, and Scope
 * Demonstrates int, float, char variables, const keyword, global vs local scope.
 */
#include <stdio.h>

// Global variable (accessible throughout the file)
int globalCounter = 100;

void demonstrateScope(void) {
    // Local variable inside demonstrateScope()
    int localVar = 50;
    printf("Inside function -> globalCounter = %d, localVar = %d\n", globalCounter, localVar);
}

int main(void) {
    // Naming conventions: camelCase and descriptive identifiers
    int studentCount = 30;
    float passPercentage = 85.5f;
    char sectionGrade = 'A';
    const int MAX_CAPACITY = 60; // Constant variable

    printf("Student Count   : %d\n", studentCount);
    printf("Pass Percentage : %.2f%%\n", passPercentage);
    printf("Section Grade   : %c\n", sectionGrade);
    printf("Max Capacity    : %d\n", MAX_CAPACITY);

    // Block scope demonstration
    {
        int blockScopedVar = 999;
        printf("Inside block    : blockScopedVar = %d, globalCounter = %d\n",
               blockScopedVar, globalCounter);
    }

    demonstrateScope();
    return 0;
}
