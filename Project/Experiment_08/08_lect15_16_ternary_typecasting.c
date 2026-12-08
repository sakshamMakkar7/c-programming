/*
 * Lecture 15-16: Ternary Operator and Type Casting
 * Finds maximum of three numbers using ternary operator and demonstrates
 * explicit/implicit type casting between int, float, and char.
 */
#include <stdio.h>

int main(void) {
    int n1, n2, n3, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Nested ternary operator to find maximum of three numbers
    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum of %d, %d, and %d is: %d\n\n", n1, n2, n3, max);

    // Type casting between int, float, and char
    printf("--- Type Casting Demonstration ---\n");
    int a = 7, b = 2;
    float divisionWithoutCast = a / b;
    float divisionWithCast = (float)a / b;

    char ch = 'A';
    int asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 2);
    float fVal = 68.75f;
    int truncatedInt = (int)fVal;
    char charFromFloat = (char)truncatedInt;

    printf("int a = %d, int b = %d\n", a, b);
    printf("Without cast (a / b)      : %.2f\n", divisionWithoutCast);
    printf("With cast ((float)a / b)  : %.2f\n", divisionWithCast);
    printf("char '%c' cast to int      : %d\n", ch, asciiVal);
    printf("int %d cast to char       : '%c'\n", asciiVal + 2, nextChar);
    printf("float %.2f cast to int    : %d (char: '%c')\n", fVal, truncatedInt, charFromFloat);

    return 0;
}
