/*
    Program: Reverse a Number

    Logic:
    Extract the last digit using % 10.
    Add the digit to the reversed number.
    Remove the last digit using / 10.
    Repeat until the number becomes 0.
*/

#include <stdio.h>

int main()
{
    int num, reverse = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0)
    {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    printf("\nResult\n");
    printf("--------\n");
    printf("Reversed Number = %d\n", reverse);

    return 0;
}