/*
    Program: Sum of Digits

    Logic:
    Extract the last digit using % 10.

    Add the digit to sum.

    Remove the last digit using / 10.

    Repeat until the number becomes 0.
*/

#include <stdio.h>

int main()
{
    int num, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num != 0)
    {
        digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    }

    printf("\nResult\n");
    printf("--------\n");
    printf("Sum of Digits = %d\n", sum);

    return 0;
}