/*
    Program: Check Armstrong Number

    Concept Used:
    while Loop
    if-else Statement

    Logic:
    Extract each digit using % 10.

    Find the cube of the digit and add it to sum.

    Compare the sum with the original number.
*/

#include <stdio.h>

int main()
{
    int num, original, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    while(num != 0)
    {
        digit = num % 10;

        sum = sum + (digit * digit * digit);

        num = num / 10;
    }

    printf("\nResult\n");
    printf("--------\n");

    if(original == sum)
    {
        printf("%d is an Armstrong Number.\n", original);
    }
    else
    {
        printf("%d is not an Armstrong Number.\n", original);
    }

    return 0;
}