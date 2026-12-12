#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");
    
    // Read and store the number of rows
    scanf("%d", &rows);

    // Upper half
    for (int i = 1; i <= rows; i++)
    {
        // Left stars
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        // Middle spaces
        for (int j = 1; j <= 2 * (rows - i); j++)
        {
            printf(" ");
        }

        // Right stars
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Lower half
    for (int i = rows - 1; i >= 1; i--)
    {
        // Left stars
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        // Middle spaces
        for (int j = 1; j <= 2 * (rows - i); j++)
        {
            printf(" ");
        }

        // Right stars
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}