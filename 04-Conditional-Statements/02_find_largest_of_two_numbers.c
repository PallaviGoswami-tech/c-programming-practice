/*
    Program: Find Largest of Two Numbers

    Concept Used:
    if-else Statement

    Logic:
    Compare two numbers.
*/

#include <stdio.h>

int main()
{
    int num1, num2;

    printf("Enter your first number: ");
    scanf("%d",&num1);

    printf("Enter your second number: ");
    scanf("%d",&num2);

// If first number is greater,display the first number.
    if(num1 > num2)
    {
        printf("%d is greater.\n",num1);
    }
    else if(num2 > num1) //If second number is greater,display the second number.
    {
        printf("%d is greater",num2);
    }
    else //Otherwise, both numbers are equal
    {
         printf("Both numbers are equal.\n");
    }
    return 0;
}