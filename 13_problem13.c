// Write an algorithm to find the largest of two numbers A and B.

/*start
read a and b
if a > b
true a greater than
else if b > a
if false else if true b greater than
else all condision false else is excute both
return
stop*/

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter the a value: ");
    scanf("%d",&a);
    printf("Enter the b value: ");
    scanf("%d",&b);

    if (a > b) {
        printf("a greater than");
    }
    else if (b > a) {
        printf("b greater than");
    }
    else {
        printf("a and b both");
    }
    return 0;
}





