/*
    Program: Logical Operators Demo

    &&  -> Logical AND
           Returns 1 (True) if both conditions are true.

    ||  -> Logical OR
           Returns 1 (True) if at least one condition is true.

    !   -> Logical NOT
           Reverses the result:
           True becomes False (0)
           False becomes True (1)

    Note:
    1 = True
    0 = False
*/
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("\nLogical Operators Demo\n");
    printf("----------------------\n");
    printf("(1 = True, 0 = False)\n\n");

    printf("(%d > 0 && %d > 0) = %d\n", a, b, (a > 0 && b > 0));
    printf("(%d > 0 || %d > 0) = %d\n", a, b, (a > 0 || b > 0));
    printf("!(%d > 0) = %d\n", a, !(a > 0));

    return 0;
}