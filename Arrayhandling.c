#include <stdio.h>

int main(void) {
    int arr[5];
    int n;

    printf("Enter number of elements (max 5): ");
    if (scanf("%d", &n) != 1) {
        printf("Error: Invalid input. Please enter an integer.\n");
        return 1;
    }

    if (n < 1 || n > 5) {
        printf("Error: Number of elements must be between 1 and 5.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Error: Invalid input for element %d.\n", i + 1);
            return 1;
        }
    }

    printf("You entered:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}