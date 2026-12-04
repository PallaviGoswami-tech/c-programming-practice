/*
    Program: Check Divisibility by 5 and 11

    Concept Used:
    if-else Statement

    Logic:
    If a number is divisible by both
    5 and 11, then it satisfies the condition.

    Otherwise, it is not divisible by both.
*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\nResult\n");
    printf("--------\n");

    if(num % 5 == 0 && num % 11 == 0)
    {
        printf("%d is divisible by 5 and 11.\n",num);
    }
    else
    {
        printf("Not Divisible!\n");
    }

    return 0;
}