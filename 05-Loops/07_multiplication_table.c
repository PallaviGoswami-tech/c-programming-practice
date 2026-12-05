/*
    Program: Multiplication Table

    Logic:
    Take a number as input from the user and print its multiplication 
    table from 1 to 10.
*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\nResult\n");
    printf("--------\n");

    for(int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}