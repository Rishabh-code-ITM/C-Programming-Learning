// start
// read a = 1234,
// rem, sum = 0
// while loop se check condition n > 0
// rem(%) se last element
// sum = sum + rem add
// last element delete use divide(/)
// print sum
// stop
#include <stdio.h>

int main()
{
    int a = 1234, rem, sum = 0;

    while (a > 0)
    {
        rem = a % 10;
        sum = sum + rem;
        a = a / 10;
    }
    printf("Total number sum : %d", sum);
    return 0;
}
