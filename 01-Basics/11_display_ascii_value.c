#include <stdio.h>

int main()
{
    char character;

    printf("Enter a character: ");
    scanf("%c", &character);

    printf("\nASCII Value\n");
    printf("Character : %c\n", character);
    printf("ASCII Code: %d\n", character);

    return 0;
}
