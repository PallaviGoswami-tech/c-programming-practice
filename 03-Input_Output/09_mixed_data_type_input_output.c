#include <stdio.h>

int main()
{
    int num;
    float decimal;
    char ch;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Enter a float: ");
    scanf("%f", &decimal);

    printf("Enter a character: ");
    scanf(" %c", &ch); // Space before %c skips the newline character

    printf("\nResult\n");
    printf("------\n");
    printf("Integer   : %d\n", num);
    printf("Float     : %.2f\n", decimal);
    printf("Character : %c\n", ch);

    return 0;
}