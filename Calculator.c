#include <stdio.h>

int main() {
    double num1, num2, result;
    char op;
    char again = 'y';

    printf("=== Simple Calculator ===\n");

    while (again == 'y' || again == 'Y') {
        // --- Get the first number, and make sure it's really a number ---
        printf("\nEnter first number: ");
        while (scanf("%lf", &num1) != 1) {
            printf("That's not a number. Try again: ");
            while (getchar() != '\n'); // clear the bad input out of the way
        }

        // --- Get the operator ---
        printf("Enter an operator (+, -, *, /): ");
        scanf(" %c", &op);

        // --- Get the second number, same safety check ---
        printf("Enter second number: ");
        while (scanf("%lf", &num2) != 1) {
            printf("That's not a number. Try again: ");
            while (getchar() != '\n');
        }

        // --- Do the math ---
        int valid = 1;

        if (op == '+') {
            result = num1 + num2;
        } else if (op == '-') {
            result = num1 - num2;
        } else if (op == '*') {
            result = num1 * num2;
        } else if (op == '/') {
            if (num2 == 0) {
                printf("Can't divide by zero! Skipping this one.\n");
                valid = 0;
            } else {
                result = num1 / num2;
            }
        } else {
            printf("I don't recognize that operator.\n");
            valid = 0;
        }

        if (valid) {
            printf("Result: %.2f\n", result);
        }

        // --- Ask if they want to go again ---
        printf("\nCalculate again? (y/n): ");
        scanf(" %c", &again);
    }

    printf("Goodbye!\n");
    return 0;
}
