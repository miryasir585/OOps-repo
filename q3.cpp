#include <stdio.h>

int main()
{
    float a, b, result;
    char op;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    // Input operator
    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    // Perform operation using conditional operators
    result = (op == '+') ? a + b :
             (op == '-') ? a - b :
             (op == '*') ? a * b :
             (op == '/' && b != 0) ? a / b :
             (op == '%' && b != 0) ? (int)a % (int)b : 0;

    // Display result or error
    if ((op == '/' || op == '%') && b == 0)
        printf("Error: Division by zero");

    else if (op == '+' || op == '-' || op == '*' ||
             op == '/' || op == '%')
        printf("Result = %.2f", result);

    else
        printf("Invalid operator");

    return 0;
}