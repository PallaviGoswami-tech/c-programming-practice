/*
    Program: Display ASCII Character

    Data Type Used:
    char
    int

    This program:
    1. Takes a character as input and displays its ASCII value.
    2. Takes an ASCII value as input and displays its character.
*/

#include <stdio.h>

int main()
{
    char ch;
    int ascii;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("\nASCII Value\n");
    printf("-----------\n");
    printf("Character : %c\n", ch);
    printf("ASCII Code: %d\n", ch);

    printf("\nEnter an ASCII value: ");
    scanf("%d", &ascii);

    printf("\nCharacter Output\n");
    printf("----------------\n");
    printf("ASCII %d = %c\n", ascii, ascii);

    return 0;
}