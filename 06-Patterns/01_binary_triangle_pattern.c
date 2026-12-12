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
        // Print values in the current row
        for (int j = 1; j <= i; j++)
        {
            // Print alternating binary digits
            printf("%d", (i + j + 1) % 2);
        }
        // Move to the next row
        printf("\n");
    }

    return 0;
}