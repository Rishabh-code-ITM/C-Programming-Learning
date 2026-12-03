#include <stdio.h>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        if (i == 2) 
            continue;

        if (i == 4)
            break;

        printf("%d ", i);
    }

    return 0;
}
