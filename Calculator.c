/* Calculator.c */
#include <stdio.h>

// Function prototypes
int addNumbers(int a, int b);
int subtractNumbers(int a, int b);
int multiplyNumbers(int a, int b);
int divideNumbers(int a, int b, int *result);
static int readTwoNumbers(int *a, int *b);

// Error codes for division
#define DIVISION_SUCCESS 0
#define DIVISION_BY_ZERO -1

int addNumbers(int a, int b) {
    return a + b;
}

int subtractNumbers(int a, int b) {
    return a - b;
}

int multiplyNumbers(int a, int b) {
    return a * b;
}

int divideNumbers(int a, int b, int *result) {
    if (b == 0) {
        return DIVISION_BY_ZERO;
    }
    *result = a / b;
    return DIVISION_SUCCESS;
}

static int readTwoNumbers(int *a, int *b) {
    printf("Enter two numbers: ");
    if (scanf("%d%d", a, b) != 2) {
        printf("Invalid input. Please enter two integers.\n");
        // Clear input buffer on failure
        while (getchar() != '\n');
        return 0;
    }
    // Clear any remaining input to prevent overflow
    while (getchar() != '\n');
    return 1;
}

int main(void) {
    int num1, num2, result;
    char operation;

    do {
        printf("Choose operation (+, -, *, /) or 'q' to quit: ");
        if (scanf(" %c", &operation) != 1) {
            printf("Invalid input for operation.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (operation) {
            case '+':
                if (readTwoNumbers(&num1, &num2)) {
                    printf("Result: %d\n", addNumbers(num1, num2));
                }
                break;
            case '-':
                if (readTwoNumbers(&num1, &num2)) {
                    printf("Result: %d\n", subtractNumbers(num1, num2));
                }
                break;
            case '*':
                if (readTwoNumbers(&num1, &num2)) {
                    printf("Result: %d\n", multiplyNumbers(num1, num2));
                }
                break;
            case '/':
                if (readTwoNumbers(&num1, &num2)) {
                    if (divideNumbers(num1, num2, &result) == DIVISION_SUCCESS) {
                        printf("Result: %d\n", result);
                    } else {
                        printf("Error: Division by zero\n");
                    }
                }
                break;
            case 'q':
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid operation\n");
        }
    } while (operation != 'q');

    return 0;
}