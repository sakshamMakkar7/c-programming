/*
 * Lecture 11-12: Data Types, Type Modifiers, sizeof(), and Sample Arithmetic
 */
#include <stdio.h>

int main(void) {
    char c = 'X';
    short int s = -120;
    int i = 2500;
    unsigned int ui = 5000U;
    long int l = 100000L;
    long long int ll = 9000000000LL;
    float f = 12.5f;
    double d = 45.75;
    long double ld = 123.456L;

    printf("--- Data Type Sizes (in bytes) ---\n");
    printf("char               : %zu byte(s)\n", sizeof(c));
    printf("short int          : %zu byte(s)\n", sizeof(s));
    printf("int                : %zu byte(s)\n", sizeof(i));
    printf("unsigned int       : %zu byte(s)\n", sizeof(ui));
    printf("long int           : %zu byte(s)\n", sizeof(l));
    printf("long long int      : %zu byte(s)\n", sizeof(ll));
    printf("float              : %zu byte(s)\n", sizeof(f));
    printf("double             : %zu byte(s)\n", sizeof(d));
    printf("long double        : %zu byte(s)\n", sizeof(ld));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("i + ui = %u\n", i + ui);
    printf("d - f  = %.2f\n", d - f);
    printf("s * 2  = %d\n", s * 2);
    printf("d / f  = %.4f\n", d / f);

    return 0;
}
