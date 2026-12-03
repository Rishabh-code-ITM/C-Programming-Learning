//? Write a C program to reverse a given integer number without using any string function.

#include <stdio.h>

int main() {
    int n, reverse = 0, rem;

    printf("Enter the number: ");
    scanf("%d",&n);

    while (n > 0) {
        rem = n % 10;
        reverse = (reverse * 10) + rem;
        n = n / 10;
    }
    printf("reverse integer number = %d", reverse);

    return 0;
}
