/*
    Program: Sizeof Operator Demo

    Operator Used:
    sizeof

    This program displays the memory size
    occupied by different data types.

    Data Types:
    int
    float
    char
    double
*/

#include <stdio.h>

int main()
{
    printf("Sizeof Operator Demo\n");
    printf("--------------------\n");

    // sizeof(int) returns the number of bytes occupied by int
    // %zu is used because sizeof returns a value of type size_t
    printf("Size of int    = %zu bytes\n", sizeof(int));

    // Displays memory occupied by float data type
    printf("Size of float  = %zu bytes\n", sizeof(float));

    // char usually occupies 1 byte
    printf("Size of char   = %zu byte\n", sizeof(char));

    // Displays memory occupied by double data type
    printf("Size of double = %zu bytes\n", sizeof(double));

    return 0;
}