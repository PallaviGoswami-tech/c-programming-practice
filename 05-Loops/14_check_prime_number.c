/*
    Program: Check Prime Number

    Logic:
    Count the factors of a number.

    If the count is exactly 2,
    then the number is Prime.

    Otherwise, it is not Prime.
*/

#include <stdio.h>

int main()
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(int i = 1; i <= num; i++)
    {
        if(num % i == 0)
        {
            count++;
        }
    }

    printf("\nResult\n");
    printf("--------\n");

    if(count == 2)
    {
        printf("%d is a Prime Number.\n", num);
    }
    else
    {
        printf("%d is not a Prime Number.\n", num);
    }

    return 0;
}