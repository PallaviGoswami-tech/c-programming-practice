#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Loop through each row
    for (int i = 0; i < rows; i++)
    {
        int num = 1;

        // Print leading spaces
        for (int j = 0; j < rows - i - 1; j++)
        {
            printf("  ");
        }

        // Print numbers in the current row
        for (int j = 0; j <= i; j++)
        {
            printf("%4d", num);

            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}