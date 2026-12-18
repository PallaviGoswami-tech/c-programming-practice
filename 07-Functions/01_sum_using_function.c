#include <stdio.h>

// Function to calculate the sum of two numbers
int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int num1, num2, result;

    printf("Enter two numbers: ");

    // Read two numbers from the user
    scanf("%d %d", &num1, &num2);

    // Call the function and store the result
    result = sum(num1, num2);

    // Display the sum
    printf("Sum = %d\n", result);

    return 0;
}