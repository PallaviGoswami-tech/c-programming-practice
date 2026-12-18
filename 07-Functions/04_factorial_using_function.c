#include <stdio.h>

// Function to calculate factorial
unsigned long long factorial(int n)
{
    unsigned long long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    return fact;
}

int main()
{
    int num;

    printf("Enter a number: ");

    scanf("%d", &num);

    printf("Factorial = %llu\n", factorial(num));

    return 0;
}