/*
 * Lecture 5-6: Macros and Preprocessor Directives
 * Uses #include and #define to create symbolic constants and macro functions,
 * and demonstrates the effect of comments (ignored by compiler).
 */
#include <stdio.h>

#define PI 3.14159
#define COURSE_NAME "C Programming Lab"
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main(void) {
    double radius = 5.0;

    /* The following line is commented out and will not execute:
       radius = 100.0;
    */

    printf("Course: %s\n", COURSE_NAME);
    printf("Value of PI: %.5f\n", PI);
    printf("Area of circle with radius %.2f = %.2f\n", radius, CIRCLE_AREA(radius));

    return 0;
}
