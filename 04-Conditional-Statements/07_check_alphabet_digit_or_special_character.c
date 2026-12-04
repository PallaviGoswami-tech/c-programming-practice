/*
    Program: Check Alphabet, Digit or Special Character

    Concept Used:
    if-else if-else Statement

    Logic:
    If the character is between A-Z or a-z,
    then it is an Alphabet.
*/
#include <stdio.h>

int main()
{
char ch;

printf("Enter a character: ");
scanf("%c", &ch);

printf("\nResult\n");
printf("--------\n");

// Check for alphabet
if((ch >= 'A' && ch <= Z) || (ch >= 'a' && ch <= 'z'))
{
    printf("%c is an Alphabet.\n", ch);
}

// Check for digit
else if (ch >= '0' && ch <= '9')
{
    printf("%c is a Digit.\n", ch);
}

// Otherwise it is a special character
else
{
    printf("%c is a special character.\n",ch);
}

return 0;

}