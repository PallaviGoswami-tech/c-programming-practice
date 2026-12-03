/*
    Program: Float Input and Output

    Data Type Used:
    float

    This program takes a float input
    from the user and displays it.
*/
#include <stdio.h>

int main()
{
    float num;

    printf("Enter a number: ");
    scanf("%f", &num);

    printf("\nResult\n");
    printf("------\n");
    printf("You entered: %.2f\n", num);

    return 0;
}