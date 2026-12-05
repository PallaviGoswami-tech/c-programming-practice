/*
    Program: Find Power of a Number

    Logic:
    Multiply the base number by itself
    power times.
*/

#include <stdio.h>

int main()
{
    int base, power;
    long long result = 1;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter power: ");
    scanf("%d", &power);

    for(int i = 1; i <= power; i++)
    {
        result = result * base;
    }

    printf("\nResult\n");
    printf("--------\n");
    printf("%d ^ %d = %lld\n", base, power, result);

    return 0;
}