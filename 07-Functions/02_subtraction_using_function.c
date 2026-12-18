#include <stdio.h>

// Function to calculate the subtraction of two numbers
int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");

    // Read two numbers from the user
    scanf("%d %d", &num1, &num2);

    // Call the function and store the result
    result = subtract(num1, num2);

    // Display the result
    printf("Difference = %d\n", result);

    return 0;
}