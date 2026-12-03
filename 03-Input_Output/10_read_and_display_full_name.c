/*
    Program: Read and Display Full Name

    Function Used:
    fgets()
*/

#include <stdio.h>

int main()
{
    char full_name[50];

    printf("Enter your full name: ");
    fgets(full_name, sizeof(full_name), stdin);

    printf("\nResult\n");
    printf("------\n");
    printf("Your Full Name: %s", full_name);

    return 0;
}