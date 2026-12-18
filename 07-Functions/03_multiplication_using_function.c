#include <stdio.h>

// Function to calculate the multiplication of two numbers
int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");

    // Read two numbers from the user
    scanf("%d %d", &num1, &num2);

    // Call the function and store the result
    result = multiply(num1, num2);

    // Display the result
    printf("Product = %d\n", result);

    return 0;
}