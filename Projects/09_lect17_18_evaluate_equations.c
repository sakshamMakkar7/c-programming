/*
 * Lecture 17-18: Evaluate Mathematical Equations
 * (i)   V = u + a * t
 * (ii)  S = u * t + 0.5 * a * t^2
 * (iii) T = 2 * a + sqrt(b) + 9 * c
 * (iv)  H = sqrt(b^2 + p^2)
 *
 * Compile with math library: gcc 09_lect17_18_evaluate_equations.c -lm
 */
#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);

    printf("(i)  V = u + at         = %.4lf\n", V);
    printf("(ii) S = ut + 1/2 at^2  = %.4lf\n\n", S);

    printf("Enter values for b (non-negative), c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    if (b < 0) {
        printf("Error: b must be non-negative for sqrt(b).\n");
        return 1;
    }

    T = (2.0 * a) + sqrt(b) + (9.0 * c);
    H = sqrt((b * b) + (p * p));

    printf("(iii) T = 2a + sqrt(b) + 9c = %.4lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.4lf\n", H);

    return 0;
}
