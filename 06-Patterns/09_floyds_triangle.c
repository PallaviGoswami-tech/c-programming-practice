#include <stdio.h>

int main()
{
    int rows, num = 1;

    printf("Enter rows: ");

    // Read and store the number of rows
    scanf("%d", &rows);

    // Loop through each row
    for (int i = 1; i <= rows; i++)
    {
        // Print numbers in the current row
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}