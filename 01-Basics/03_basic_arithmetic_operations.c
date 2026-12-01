#include<stdio.h>

int main() 
{
    int a, b, sum, substraction, multiplication, remainder;
    printf("Enter first integer number: ");
    scanf("%d", &a);

     printf("Enter Second integer number: ");
     scanf("%d", &b);

      sum = a + b;
      substraction = a - b;
      multiplication = a * b;
      remainder = a % b ;

      printf("\nArithmetic Operations\n");
      printf("%d + %d = %d\n", a, b, sum);
      printf("%d - %d = %d\n", a, b, substraction);
      printf("%d * %d = %d\n", a, b, multiplication);
      printf("%d %% %d = %d\n", a, b, remainder);

    return 0;
}