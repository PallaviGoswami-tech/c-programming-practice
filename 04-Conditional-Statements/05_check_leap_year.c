/*
    Program: Check Leap Year

    Concept Used:
    if-else Statement

    Logic:
    A year is a leap year if:

    1. It is divisible by 4 and not divisible by 100.
    OR
    2. It is divisible by 400.
    
*/

#include <stdio.h>
int main()
{
int year;

printf("Enter a year: ");
scanf("%d",&year);

printf("\nResult\n");
printf("--------\n");

if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
{
    printf("%d is a leap year\n",year);
}
else
{
    printf("%d is not a leap year\n", year);
}
    return 0;
}