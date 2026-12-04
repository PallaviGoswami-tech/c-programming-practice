/*
    Program: Calculate Grade

    Concept Used:
    if-else if-else Statement

    Logic:
    90-100 : Grade A
    80-89  : Grade B
    70-79  : Grade C
    60-69  : Grade D
    Below 60 : Grade F
*/

#include <stdio.h>

int main()
{
    float marks;

    printf("Enter your marks: ");
    scanf("%f", &marks);

    printf("\nResult\n");
    printf("--------\n");

    if (marks >= 90)
    {
        printf("Grade A\n");
    }
    else if (marks >= 80)
    {
        printf("Grade B\n");
    }
    else if (marks >= 70)
    {
        printf("Grade C\n");
    }
    else if (marks >= 60)
    {
        printf("Grade D\n");
    }
    else
    {
        printf("Grade F\n");
    }

    return 0;
}