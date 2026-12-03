// Write a C program using a Pointer to Structure : 1. Create a structure Employee.2. Add id and salary members.3. Create an employee variable with id = 130416062030 and salary = 25000. 4. Create a pointer to that structure.5. Print both values using the->operator.

#include <stdio.h>

struct Employee
{
    long long id;
    float salary;
};

int main() {
    struct Employee E = {130416062030,25000};

    struct Employee *ptr = &E;

    printf("Employee ID : %lld\n",ptr->id);
    printf("Employee Salary : %.2f\n",ptr->salary);
    // printf("Employee Salary : %.2f\n", (*ptr).salary);

    return 0;
}
