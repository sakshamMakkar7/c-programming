/*
 * Lecture 13-14: Comprehensive Demonstration of C Operators
 * Covers arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators.
 */
#include <stdio.h>

int main(void) {
    int a = 12, b = 5;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // 1. Arithmetic Operators
    printf("--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // 2. Relational Operators
    printf("--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    // 3. Logical Operators
    printf("--- Logical Operators ---\n");
    printf("(a > 10) && (b < 10) : %d\n", (a > 10) && (b < 10));
    printf("(a < 10) || (b < 10) : %d\n", (a < 10) || (b < 10));
    printf("!(a == b)            : %d\n\n", !(a == b));

    // 4. Assignment Operators
    printf("--- Assignment Operators ---\n");
    int c = a;
    c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= b; printf("c *= b -> %d\n", c);
    c /= b; printf("c /= b -> %d\n\n", c);

    // 5. Increment / Decrement Operators
    printf("--- Increment / Decrement Operators ---\n");
    int x = 10;
    printf("x = %d\n", x);
    printf("Post-increment x++ : %d (now x = %d)\n", x++, x);
    printf("Pre-increment  ++x : %d (now x = %d)\n", ++x, x);
    printf("Post-decrement x-- : %d (now x = %d)\n", x--, x);
    printf("Pre-decrement  --x : %d (now x = %d)\n\n", --x, x);

    // 6. Bitwise Operators
    printf("--- Bitwise Operators (a=12 [1100], b=5 [0101]) ---\n");
    printf("a & b  (AND)         : %d\n", a & b);
    printf("a | b  (OR)          : %d\n", a | b);
    printf("a ^ b  (XOR)         : %d\n", a ^ b);
    printf("~a     (NOT)         : %d\n", ~a);
    printf("a << 1 (Left Shift)  : %d\n", a << 1);
    printf("a >> 1 (Right Shift) : %d\n", a >> 1);

    return 0;
}
