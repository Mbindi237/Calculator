#include <stdio.h>

int main() {
    char operation;
    double num1, num2, result;

    // Ask for the operation
    printf("Enter the operation (+, -, *, /): ");
    if (scanf(" %c", &operation) != 1) {
        printf("Error: Invalid input!\n");
        return 1;
    }

    // Ask for the first number
    printf("Enter the first number: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Error: Invalid number!\n");
        return 1;
    }

    // Ask for the second number
    printf("Enter the second number: ");
    if (scanf("%lf", &num2) != 1) {
        printf("Error: Invalid number!\n");
        return 1;
    }

    // Calculate based on the operation
    switch(operation) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero!\n");
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            printf("Error: Invalid operation!\n");
            return 1;
    }

    // Display the result
    printf("Result: %.2f\n", result);

    return 0;
}