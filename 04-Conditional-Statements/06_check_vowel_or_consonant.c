/*
    Program: Check Vowel or Consonant

    Concept Used:
    if-else Statement

    Logic:
    If the entered character is
    a, e, i, o, u (uppercase or lowercase),
    then it is a vowel.

    Otherwise, it is a consonant.
*/

#include <stdio.h>

int main()
{
char ch;

printf("Enter a character: ");
scanf("%c",&ch);

printf("\nResult\n");
printf("--------\n");

if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') 
{
    printf("%c is a vowel.\n",ch);
}
else
{
    printf("%c is a consonant.\n", ch);
}
    return 0;
}