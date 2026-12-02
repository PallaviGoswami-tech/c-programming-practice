/*
    Program: Operator Precedence Demo

    Without Parentheses ()
    ---------------------
    Multiplication (*), Division (/), and
    Modulus (%) are evaluated before
    Addition (+).

    With Parentheses ()
    ------------------
    Expressions inside parentheses are
    evaluated first.

    Precedence Order:
    1. ()
    2. *, /, %
    3. +, -
*/
#include <stdio.h>

int main() 
{
    int expression1, expression2,expression3,expression4;
    int a = 2, b = 3, c = 4;

    expression1 = a + b * c;// Without ()
    expression2 = (a + b) * c;// With ()
    expression3 = a + b / c;      // Division precedence
    expression4 = a + b % c;      // Modulus precedence

    printf("\nOperator Precedence Demo\n");
    printf("-------------------\n");

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    printf("\nExpression 1: %d + %d * %d = %d\n", a, b, c, expression1);
    printf("Expression 2: (%d + %d) * %d = %d\n", a, b, c, expression2);
    printf("Expression 3: %d + %d / %d = %d\n", a, b, c, expression3);
    printf("Expression 4: %d + %d %% %d = %d\n", a, b, c, expression4);

    return 0;
}