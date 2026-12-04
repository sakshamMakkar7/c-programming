/*
 * Lecture 29-30: Switch-Case Programs
 * (i)  Check whether an input alphabet is a vowel or consonant
 * (ii) Check whether a number is positive, negative, or zero
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    // Part (i): Vowel or Consonant
    char ch;
    printf("--- Part (i): Vowel or Consonant Check ---\n");
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha((unsigned char)ch)) {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a Vowel.\n\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet.\n\n", ch);
    }

    // Part (ii): Positive, Negative, or Zero using switch-case
    int num;
    printf("--- Part (ii): Positive, Negative, or Zero Check ---\n");
    printf("Enter an integer: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
