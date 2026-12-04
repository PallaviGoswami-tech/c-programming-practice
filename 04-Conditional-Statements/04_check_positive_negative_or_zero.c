/*
    Program: Check Positive, Negative or Zero

    Concept Used:
    if-else if-else Statement

    Logic:
    If the number is greater than 0,
    it is Positive.

    If the number is less than 0,
    it is Negative.

    Otherwise, it is Zero.
*/

#include <stdio.h>
int main()
{
int num;

printf("Enter number: ");
scanf("%d",&num);

printf("\nResult\n");
printf("--------\n");

if(num > 0)
{
    printf("Positive number\n",num);
}
else if(num < 0)
{
    printf("Negative number\n",num);
}
else
{
    printf("Zero\n", num);
}
    return 0;
}