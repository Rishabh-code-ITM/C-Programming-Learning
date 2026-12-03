//? Write a small C program using enum : -Create an enum named Week.- Add MON, TUE, WED, THU, FRI,SAT,SUN.- Store FRI in a variable.- Print its value.

#include <stdio.h>

enum  Day
{
    MON,
    TUE,
    WED,
    THU,
    FRI,
    SAT,
    SUN
};
int main()
{
    enum Day today = FRI;
    printf("Today : %d",today);
    return 0;
}
