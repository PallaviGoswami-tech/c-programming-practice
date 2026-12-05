/*
    Program: Print Even Numbers from 1 to 100

    Concepts Used:
    for Loop
    if Statement

    Logic: If the number is divisible by 2,
    print the number.
*/
#include <stdio.h>

int main()
{
    for(int i = 1; i <= 100; i++)
    {
        if(i % 2 == 0)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}