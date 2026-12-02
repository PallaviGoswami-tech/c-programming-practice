/*
    Program: Find Largest of Two Numbers Using Ternary Operator

    Operator Used:
    ?: (Ternary Operator)

    Logic:
    If the first number is greater than the second number,
    then the first number is the largest.

    Otherwise, the second number is the largest.
*/
#include <stdio.h>

int main()
{
    int num1, num2, largest;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    largest = (num1 > num2) ? num1 : num2;
    // If num1 > num2, largest = num1, else largest = num2.

    printf("\nResult\n");
    
    printf("Largest Number = %d\n", largest);

    return 0;
}