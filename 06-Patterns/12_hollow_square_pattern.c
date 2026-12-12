#include <stdio.h>

int main()
{
    int size;

    printf("Enter size: ");

    // Read and store the size of the square
    scanf("%d", &size);

    // Loop through each row
    for (int i = 1; i <= size; i++)
    {
        // Loop through each column
        for (int j = 1; j <= size; j++)
        {
            // Print star on the border
            if (i == 1 || i == size || j == 1 || j == size)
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