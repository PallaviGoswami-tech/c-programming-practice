/*
    Program: Integer Input and Output

    Data Type Used:
    int

    This program takes an integer input
    from the user and displays it.
*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("\nResult\n");
    printf("------\n");
    printf("You entered: %d\n", num);

    return 0;
}