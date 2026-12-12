#include <stdio.h>

int main()
{
    int rows;

    printf("Enter rows: ");

    //Read and store the number of rows 
    scanf("%d" , &rows);

    // Loop through each row 
    for (int i = 1; i <= rows; i++)
    {
        //Print spaces before stars
        for (int j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print stars
        for ( int j = 1; j <= i; j++)
        {
            printf("*");
        }

        // mpve to the next row
        printf("\n");
    }

    return 0;

}