// Q4.Write a C program using Dynamic Memory Allocation to : 1. Read the number of elements from the user.2. Allocate memory using malloc().3. Read N integer elements.4. Calculate their sum.5. Display the sum.6. Release allocated memory using free().

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    int n, sum = 0, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size");
        return 1;
    }

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("Sum = %d", sum);

    free(arr);

    return 0;
}
