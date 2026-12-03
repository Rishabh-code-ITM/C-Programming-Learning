// Write a C program to find the largest element in an array.Explain the logic used.
// Start
// Declare an array of 5 elements.
// Initialize max = arr[0].
// Repeat the loop from index 1 to 4.
// If arr[i] > max,
// update max = arr[i].
// Display the value of max.
// Stop.
#include <stdio.h>

                            int main() {
    int arr[5] = {12, 45, 23, 67, 34};
    int max = arr[0];

    for (int i = 1; i < 5; i++)
    {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("Largest Element in an array : %d\n", max);
    return 0;
}
