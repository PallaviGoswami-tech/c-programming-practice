/*
    Program: Assignment Operators Demo

    Assignment Operators Used:

    =   Assign Value
    +=  Add and Assign
    -=  Subtract and Assign
    *=  Multiply and Assign
    /=  Divide and Assign
*/

#include <stdio.h>
int main() 
{

int a = 10;

printf("Initial value of a = %d\n\n",a);

a = 10; // a => a = 10
printf("a = 10 => %d\n", a);// assigning 10 to a 

a += 5; //  a = a + 5
printf("a += 5 => %d\n", a);// Add 5 to the current value of a

a -= 3; //  a = a - 3
printf("a -= 3 => %d\n", a);// Subtract 3 from the current value of a

a *= 2; // a = a * 2
printf("a *= 2 => %d\n", a);// Multiply the current value of a by 2

a /= 4; //  a = a / 4
printf("a /= 4 => %d\n", a);// Divide the current value of a by 4

return 0;
}
