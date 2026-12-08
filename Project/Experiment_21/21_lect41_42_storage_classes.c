/*
 * Lecture 41-42: Storage Classes in C (auto, static, register, extern)
 */
#include <stdio.h>

// Global variable referenced using extern
int externVar = 500;

void counterDemo(void) {
    auto int autoVar = 1;     // Re-initialized on every function call
    static int staticVar = 1; // Retains value across function calls

    printf("autoVar = %d, staticVar = %d\n", autoVar, staticVar);
    autoVar++;
    staticVar++;
}

int main(void) {
    extern int externVar;          // Refers to global externVar
    register int regCounter = 0;   // Hint to store variable in CPU register

    printf("--- auto vs static Storage Class ---\n");
    counterDemo();
    counterDemo();
    counterDemo();

    printf("\n--- register Storage Class ---\n");
    for (regCounter = 1; regCounter <= 3; regCounter++) {
        printf("regCounter = %d\n", regCounter);
    }

    printf("\n--- extern Storage Class ---\n");
    printf("externVar = %d\n", externVar);

    return 0;
}
