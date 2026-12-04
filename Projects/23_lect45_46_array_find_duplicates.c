/*
 * Lecture 45-46: Find All Duplicate Elements in an Integer Array
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], visited[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    int foundDuplicate = 0;
    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d (appears %d times)  ", arr[i], count);
            foundDuplicate = 1;
        }
    }

    if (!foundDuplicate) {
        printf("None");
    }
    printf("\n");

    return 0;
}
