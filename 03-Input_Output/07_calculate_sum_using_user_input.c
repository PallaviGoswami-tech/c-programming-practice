/*
    Program: Calculate Sum Using User Input

    Data Type Used:
    int

    This program takes two integer values
    from the user and calculates their sum.
*/
#include <stdio.h>

int main()
{
    int num1, num2,sum;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    sum = num1 + num2;sum = num1 + num2; // Add num1 and num2 and store the result in sum

    printf("\nResult\n");
    printf("------\n");
    printf("%d + %d : %d\n", num1,num2,sum);

    return 0;
}