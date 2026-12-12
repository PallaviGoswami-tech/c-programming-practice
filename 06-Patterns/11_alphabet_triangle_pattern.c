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
        // Print alphabets from A onwards
        for (int j = 0; j < i; j++)
        {
            printf("%c", 'A' + j);
        }

        // Move to the next row
        printf("\n");
    }

    return 0;
}