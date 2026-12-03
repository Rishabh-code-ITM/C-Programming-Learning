//? Write a C program to input two numbers and perform addition, subtraction, multiplication and division using arithmetic operators.

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter the first number: ");
    scanf("%d",&num1);
    printf("Enter the Second number: ");
    scanf("%d",&num2);

    printf("Addition = %d\n",num1 + num2);
    printf("Subtraction = %d\n", num1 - num2);
    printf("Multiplication = %d\n", num1 * num2);
    if (num2 != 0)
    {
        printf("Division = %d\n", num1 / num2);
    }
    else
    {
        printf("Division is not possible");
    }
    return 0;
}
