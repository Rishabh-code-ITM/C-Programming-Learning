//? Write a C program to input 5 integer elements into an array and display all 5 elements.
#include <stdio.h>

    int main() {
        int arr[5];

        printf("Enter 5 Elements:\n");

        for (int i = 0; i < 5; i++)
        {
            scanf("%d",&arr[i]);
        }
        printf("Array elements: ");
        for (int i = 0; i < 5; i++)
        {
            printf("%d ",arr[i]);
        }
    return 0;
}
