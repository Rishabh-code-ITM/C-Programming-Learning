//? Write a C program to count the total number of digits in a given integer number without using any string function.

#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Enter the number: ");
    scanf("%d",&n);

    while (n > 0) {
        n = n / 10;
        count++;
    }
    printf("Total count = %d",count);
    return 0;
}
