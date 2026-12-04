/*
    Program: Check Pass or Fail

    Concept Used:
    if-else Statement

    Logic:
    If marks are greater than or equal to 40,
    the student is Pass.

    Otherwise, the student is Fail.
*/

#include <stdio.h>

int main()
{
    float marks;

    printf("Enter your marks: ");
    scanf("%f", &marks);

    printf("\nResult\n");
    printf("--------\n");

    if (marks >= 40)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}