#include <stdio.h>
#include <stdlib.h>

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    // BUG: no zero division handling
    return a / b;
}

int main() {
    float num1, num2, result;
    char op;
    int running = 1;

    printf("=== Simple Calculator ===\n");
    printf("Operations: +  -  *  / \n");
    printf("Type 'q' to quit.\n\n");

    while (running) {
        printf("Enter expression (example: 3 + 4): ");
        // BUG: scanf usage can fail if input is malformed
        scanf("%f %c %f", &num1, &op, &num2);

        if (op == 'q') { // BUG: won't detect quit properly
            running = 0;
            continue;
        }

        switch (op) {
            case '+':
                result = add(num1, num2);
                break;
            case '-':
                result = subtract(num1, num2);
                break;
            case '*':
                result = multiply(num1, num2);
                break;
            case '/':
                result = divide(num1, num2);
                break;
            default:
                printf("Unknown operator '%c'\n", op);
                continue;
        }

        printf("Result: %.2f\n", result);
    }

    printf("Goodbye!\n");
    return 0;
}
