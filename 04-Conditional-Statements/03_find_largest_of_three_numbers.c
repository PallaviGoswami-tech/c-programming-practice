/*
    Program: Find Largest of Three Numbers

    Concept Used:
    if-else  if-else Statement

    Logic:
    Compare three numbers.
*/

#include <stdio.h>

int main()
{
    int num1, num2, num3;

    printf("Enter your first number: ");
    scanf("%d",&num1);

    printf("Enter your second number: ");
    scanf("%d",&num2);

    printf("Enter your third number: ");
    scanf("%d",&num3);

    printf("\nResult\n");
    printf("--------\n");

    if (num1 == num2 && num2 == num3)
{
    printf("All the numbers are equal.\n");
}
else if (num1 >= num2 && num1 >= num3)
{
    printf("%d is the largest number.\n", num1);
}
else if (num2 >= num1 && num2 >= num3)
{
    printf("%d is the largest number.\n", num2);
}
else
{
    printf("%d is the largest number.\n", num3);
}
    return 0;
}