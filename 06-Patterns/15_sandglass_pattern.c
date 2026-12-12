#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Upper inverted pyramid
    for (int i = rows; i >= 1; i--)
    {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print odd number of stars
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Lower pyramid
    for (int i = 2; i <= rows; i++)
    {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print odd number of stars
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}