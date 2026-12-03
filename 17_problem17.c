// a = 10, b = 20, c = 30 declare karo.
// int *ptr[3] banao.
// In teeno variables ke addresses array mein store karo.
// Loop se values print karo using *
// ptr[i].


#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;

    int *ptr[3] = {&a,&b,&c};

    for (int i = 0; i < 3; i++)
    {
        printf("%d\n",*ptr[i]);
    }

    return 0;
}
