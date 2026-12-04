/*
    Program: Simple Calculator Using Switch

    Concept Used:
    switch-case Statement

    Logic:
    The user enters two numbers and
    chooses an operator.

    The switch statement performs
    the selected operation.
*/
#include <stdio.h>

int main()
{
    float num1, num2;
    char op;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("\nResult\n");
    printf("--------\n");

    switch (op)
    {
        case '+':
            printf("%.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("%.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("%.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
            break;

        case '/':
            printf("%.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
            break;

        default:
            printf("Invalid Operator!\n");
    }

    return 0;
}