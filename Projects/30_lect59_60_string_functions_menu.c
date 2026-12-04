/*
 * Lecture 59-60: Menu-Driven Program for String Functions
 * Demonstrates strlen, strcat, strcpy, strcmp, and portable string reversal.
 */
#include <stdio.h>
#include <string.h>

// Portable implementation of strrev (since strrev is non-standard in GCC/Linux)
void reverseString(char str[]) {
    size_t len = strlen(str);
    for (size_t i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main(void) {
    int choice;
    char str1[200], str2[100], temp[200];

    while (1) {
        printf("\n========= STRING OPERATIONS MENU =========\n");
        printf("1. Find String Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Strings (strcat)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 6) {
            printf("Exiting program.\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %199[^\n]", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %199[^\n]", str1);
                strcpy(temp, str1);
                printf("Copied string = \"%s\"\n", temp);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = \"%s\"\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                int cmp = strcmp(str1, str2);
                if (cmp == 0)
                    printf("Strings are equal.\n");
                else if (cmp < 0)
                    printf("\"%s\" comes before \"%s\".\n", str1, str2);
                else
                    printf("\"%s\" comes after \"%s\".\n", str1, str2);
                break;

            case 5:
                printf("Enter string to reverse: ");
                scanf(" %199[^\n]", str1);
                reverseString(str1);
                printf("Reversed string = \"%s\"\n", str1);
                break;

            default:
                printf("Invalid choice! Please select 1-6.\n");
        }
    }

    return 0;
}
