#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Loop through each row
    for (int i = rows; i >= 1; i--)
    {
        // Print numbers from 1 to i
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}