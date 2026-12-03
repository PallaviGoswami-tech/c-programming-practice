/*
    Program: Formatted Output

    Data Types Used:
    char
    int
    float

    This program takes a student's
    name, age, and marks as input
    and displays them in a formatted way.
*/

#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float marks;

    printf("Enter name: ");
    scanf("%s", name);// %s reads input only up to the first space.

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks: ");
    scanf("%f", &marks);

    printf("\nStudent Details\n");
    printf("----------------\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.2f\n", marks);

    return 0;
}