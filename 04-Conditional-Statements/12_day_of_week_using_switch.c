/*
    Program: Day of Week Using Switch

    Concept Used:
    switch-case Statement

    Logic:
    The user enters a number between 1 and 7.
    
    Any other number is considered invalid.
*/

#include <stdio.h>

int main()
{
    int day;

    printf("Enter a number (1-7): ");
    scanf("%d", &day);

    printf("\nResult\n");
    printf("--------\n");

    switch (day)
    {
        case 1:
            printf("Monday\n");
            break;

        case 2:
            printf("Tuesday\n");
            break;

        case 3:
            printf("Wednesday\n");
            break;

        case 4:
            printf("Thursday\n");
            break;

        case 5:
            printf("Friday\n");
            break;

        case 6:
            printf("Saturday\n");
            break;

        case 7:
            printf("Sunday\n");
            break;

        default:
            printf("Invalid Input!\n");
    }

    return 0;
}