#include<stdio.h>

int main() 
{
    float a, b, average;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter Second number: ");
    scanf("%f", &b);

    average = (a + b) / 2;

    printf("\nResult\n");
    printf("Average = %.2f\n", average);
    
    return 0;
}


