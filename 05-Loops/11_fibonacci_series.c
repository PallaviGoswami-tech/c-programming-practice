/*
    Program: Fibonacci Series

    Logic:
    Each number in the series is the sum
    of the previous two numbers.

    Example:
    0 1 1 2 3 5 8 ...
*/

#include <stdio.h>

int main()
{
    int n, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("\nResult\n");
    printf("--------\n");
    printf("Fibonacci Series: ");

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}