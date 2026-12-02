/*
    Program: Increment and Decrement Operators Demo

    a++  -> Post Increment  (use first, then increase)
    ++a  -> Pre Increment   (increase first, then use)

    a--  -> Post Decrement  (use first, then decrease)
    --a  -> Pre Decrement   (decrease first, then use)
*/

#include <stdio.h>

int main()
{
    int a;

    printf("Enter number: ");
    scanf("%d", &a);

    printf("\nIncrement and Decrement Operators Demo\n");
    printf("--------------------------------------\n");

    // Initial value entered by the user
    printf("Initial Value of a = %d\n\n", a);

    // Post Increment:
    // Current value is used first, then a is increased by 1.
    printf("Post Increment (a++) = %d\n", a++);
    printf("Value of a after Post Increment = %d\n\n", a);

    // Pre Increment:
    // a is increased by 1 first, then the updated value is used.
    printf("Pre Increment (++a) = %d\n", ++a);
    printf("Value of a after Pre Increment = %d\n\n", a);

    // Post Decrement:
    // Current value is used first, then a is decreased by 1.
    printf("Post Decrement (a--) = %d\n", a--);
    printf("Value of a after Post Decrement = %d\n\n", a);

    // Pre Decrement:
    // a is decreased by 1 first, then the updated value is used.
    printf("Pre Decrement (--a) = %d\n", --a);
    printf("Value of a after Pre Decrement = %d\n", a);

    return 0;
}