// Write a C program using a structure to store and display the details of a student.
// Required details : 1. Roll Number 2. Name 3. Marks
// Input details of one student and display them.

#include <stdio.h>

struct student
{
    long long Roll_Number;
    char Name[20];
    float Marks;
};
int main()
{
    struct student s1;
        printf("Enter the Roll Number: ");
        scanf("%lld",&s1.Roll_Number);
        printf("Enter the Name: ");
        scanf("%19s",s1.Name);
        printf("Enter the Marks: ");
        scanf("%f",&s1.Marks);

        printf("Roll Number: %lld\n", s1.Roll_Number);
        printf("Name: %s\n", s1.Name);
        printf("Marks: %.2f\n", s1.Marks);


    return 0;
}
