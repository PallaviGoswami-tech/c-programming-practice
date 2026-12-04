/*
    Program: Check Even or Odd

    Concept Used:
    if-else Statement
*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter your number: ");
    scanf("%d", &num);

    printf("\nResult\n");
    printf("------\n");

    // If a number is divisible by 2, then it is Even.
    if (num % 2 == 0)
    {
        printf("%d is an even number.\n", num);
    }
    else
    {
        printf("%d is an odd number.\n", num);
    }

    return 0;
}