/*
    Program: Multiple Inputs

    Data Type Used:
    int

    This program takes three integer inputs
    from the user and displays them.
*/

#include <stdio.h>

int main()
{
    int num1, num2, num3;

    printf("Enter first integer: ");
    scanf("%d", &num1);

    printf("Enter second integer: ");
    scanf("%d", &num2);

    printf("Enter third integer: ");
    scanf("%d", &num3);

    printf("\nResult\n");
    printf("------\n");
    printf("First Number  : %d\n", num1);
    printf("Second Number : %d\n", num2);
    printf("Third Number  : %d\n", num3);

    return 0;
}