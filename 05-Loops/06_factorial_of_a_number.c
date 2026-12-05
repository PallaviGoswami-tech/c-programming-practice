/*
    Program: Factorial of a Number

    Logic:
    Multiply all numbers from 1 to n
    and store the result in factorial.
*/

#include <stdio.h>

int main()
{
    int n;
    long long factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        factorial = factorial * i;
    }

    printf("\nResult\n");
    printf("--------\n");
    printf("Factorial of %d = %lld\n", n, factorial);

    return 0;
}