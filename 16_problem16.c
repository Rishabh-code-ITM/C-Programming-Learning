//? Write a C program using Pointer to Pointer : 1. Declare an integer a = 50. 2. Create a pointer p that stores the address of a.3. Create another pointer pp that stores the address of p.4. Print the value of a using * *pp.

#include <stdio.h>

int main() {
    int a = 50;
    int *p = &a;
    int **pp = &p;

    printf("The value of a %d\n",a);
    printf("The value of p %d\n",*p);
    printf("The value of pp %d\n",**pp);
    return 0;
}
