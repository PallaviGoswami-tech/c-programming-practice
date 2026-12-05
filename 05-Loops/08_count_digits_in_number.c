/*
    Program: Count Digits in a Number

    Logic:
    Repeatedly divide the number by 10 until it becomes 0.

    Count the number of times the loop runs.
*/

#include <stdio.h>

int main()
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num != 0)
    {
        num = num / 10;
        count++;
    }

    printf("\nResult\n");
    printf("--------\n");
    printf("Number of digits = %d\n", count);

    return 0;
}