/*
    Program: Check Even or Odd Using Modulus

    Operator Used:
    % (Modulus Operator)

    Logic:
    If a number divided by 2 leaves remainder 0,
    then the number is Even.

    Otherwise, the number is Odd.
*/
#include <stdio.h>

int main() 
{
    int num;

    printf("Enter your number: ");
    scanf("%d",&num);

    printf("\nResult\n");
    printf("------\n");

    if(num % 2 == 0)
    {
        printf("%d is Even\n",num);
    }
    else
    {
        printf("%d is Odd\n",num);
    }


    return 0;
}