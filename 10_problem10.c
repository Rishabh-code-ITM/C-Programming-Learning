// //*?Question: Agar factorial(6) call kiya jaye, toh output kya hoga?
//? Saath mein ye bhi batao : 1. Base condition kya hai ? 2. Function kitni baar khud ko call karega ?

#include <stdio.h>

int count = 0;

int factorial(int n)
{
    count++;

    printf("Function called: %d time(s), n = %d\n", count, n);

    if (n == 0)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    printf("Factorial = %d\n", factorial(6));
    printf("Total function calls = %d\n", count);

    return 0;
}
