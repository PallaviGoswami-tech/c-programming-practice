#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Loop through each row
    for (int i = 1; i <= rows; i++)
    {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print stars and spaces
        for (int j = 1; j <= (2 * i - 1); j++)
        {
            if (j == 1 || j == (2 * i - 1) || i == rows)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}