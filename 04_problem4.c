//? Write a C program to check whether a given three - digit number is an Armstrong number or not, without using any string function.

#include <stdio.h>

int main() {
    int rem, cube, n, sum = 0, original;

    printf("Enter the number: ");
    scanf("%d",&n);
    original = n;
    while (n > 0) {
        rem = n % 10;
        cube = rem * rem * rem;
        sum = sum + cube;
        n = n / 10;
    }
    printf("Sum of cube: %d\n", sum);
    if (original == sum)
    {
        printf("Armstrong number");
    }
    else {
        printf("Not Armstrong number");
    }
    return 0;
}
