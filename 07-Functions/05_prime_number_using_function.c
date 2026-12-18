#include <stdio.h>

// Function to check if a number is prime
int isPrime(int n)
{
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num;

    printf("Enter a number: ");

    // Read and store the number
    scanf("%d", &num);

    // Check whether the number is prime
    if (isPrime(num))
    {
        printf("%d is a Prime Number\n", num);
    }
    else
    {
        printf("%d is Not a Prime Number\n", num);
    }

    return 0;
}
