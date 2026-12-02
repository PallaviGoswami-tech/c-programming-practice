/*
    Program: Arithmetic Operators Demo

    Arithmetic Operators Used:

    +   Addition
    -   Subtraction
    *   Multiplication
    /   Division
    %   Modulus (Remainder)

    This program demonstrates how arithmetic
    operators perform mathematical calculations
    on two integer values.
*/
#include <stdio.h>

int main()
{
    int a = 18;
    int b = 6;

    printf("\nArithmetic Operators Demo\n");
    printf("Sum           : %d + %d = %d\n", a, b, a + b);
    printf("Subtraction   : %d - %d = %d\n", a, b, a - b);
    printf("Multiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division      : %d / %d = %d\n", a, b, a / b);
    printf("Remainder     : %d %% %d = %d\n", a, b, a % b);

    return 0;
}