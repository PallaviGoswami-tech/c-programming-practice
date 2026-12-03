/*
    Program: Employee Details Input

    Data Types Used:
    int
    float

    This program takes Employee ID
    and Salary as input and displays them.
*/

#include <stdio.h>

int main()
{
    int employee_id;
    float salary;

    printf("Enter Employee ID: ");
    scanf("%d", &employee_id);

    printf("Enter Salary: ");
    scanf("%f", &salary);

    printf("\nEmployee Details\n");
    printf("----------------\n");
    printf("Employee ID : %d\n", employee_id);
    printf("Salary      : %.2f\n", salary);

    return 0;
}