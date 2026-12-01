#include<stdio.h>

int main() 
{
    float a, square, cube;

    printf("Enter number: ");
    scanf("%f", &a);

    square = a * a;
    cube = a * a * a;

    printf("\nResult\n");
    printf("square = %.2f\n", square);
     printf("cube = %.2f\n", cube);

    return 0;
}