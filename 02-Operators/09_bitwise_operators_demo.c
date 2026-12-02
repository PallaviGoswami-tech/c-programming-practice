/*
    Program: Bitwise Operators Demo

    Bitwise Operators Used:

    &   Bitwise AND
    |   Bitwise OR
    ^   Bitwise XOR
    ~   Bitwise NOT
    <<  Left Shift
    >>  Right Shift

    These operators work on the binary
    representation of numbers.
*/
#include <stdio.h>

int main() 
{
    int and_result, or_result, xor_result, not_result, left_shift, right_shift;
    int a = 5, b = 3;

    and_result = a & b;
    or_result = a | b;
    xor_result = a ^ b;
    not_result = ~a;
    left_shift = a << 1;
    right_shift = a >> 1;

    printf("\nBitwise Operators Demo\n");
    printf("---------------\n");

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    printf("\n%d & %d = %d\n", a, b,and_result);
    printf("%d | %d = %d\n", a, b,or_result);
    printf("%d ^ %d = %d\n", a, b,xor_result);
    printf("~%d = %d\n", a,not_result);
    printf("%d << 1 = %d\n", a,left_shift);
    printf("%d >> 1 = %d\n", a,right_shift);
    
    return 0;
}