/*
    Program: Relational Operators Demo

    Relational Operators Used:

    >   Greater Than
    <   Less Than
    >=  Greater Than or Equal To
    <=  Less Than or Equal To
    ==  Equal To
    !=  Not Equal To

    These operators compare two values and return:

    1 = True
    0 = False
*/
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("\nRelational Operators Demo\n");
    printf("-------------------------\n");
    printf("(1 = True, 0 = False)\n\n");
    printf("%d > %d  = %d\n", a, b, a > b);
    printf("%d < %d  = %d\n", a, b, a < b);
    printf("%d >= %d = %d\n", a, b, a >= b);
    printf("%d <= %d = %d\n", a, b, a <= b);
    printf("%d == %d = %d\n", a, b, a == b);
    printf("%d != %d = %d\n", a, b, a != b);

    return 0;
}