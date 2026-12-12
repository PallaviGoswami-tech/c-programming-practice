#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Loop through each row
    for ( int i = rows; i >= 1; i--)
    {
        // Print spaces before the stars
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print odd number of stars
        for(int j = 1; j <= (2 * i - 1) ; j++)
        {
            printf("*");
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}