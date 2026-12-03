/*
    Program: Character Input and Output

    Data Type Used:
    char

    This program takes a character input
    from the user and displays it.
*/
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("\nResult\n");
    printf("------\n");
    printf("You entered: %c\n", ch);

    return 0;
}