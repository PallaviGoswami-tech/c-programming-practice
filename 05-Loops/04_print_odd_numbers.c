/*
    Program: Print Odd Numbers from 1 to 100

    Concepts Used:for Loop , if Statement

    Logic: If the number is not divisible by 2,
    print the number.
*/

#include <stdio.h>

int main()
{
    for(int i = 1; i <= 100; i++)
    {
        if(i % 2 != 0)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}