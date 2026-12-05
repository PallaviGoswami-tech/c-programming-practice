/*
    Program: Print Star Pattern

    Concept Used:
    Nested for Loop

    Logic:
    Outer loop controls rows.

    Inner loop prints stars
    for each row.
*/

#include <stdio.h>

int main()
{
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("\nResult\n");
    printf("--------\n");

    for(int i = 1; i <= rows; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}