//Implement a structure for student details. Store multiple students in an array and display their information.
// Structures, array of structures, accessing members using the dot operator.
#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for(i = 0; i < 3; i++)
    {
        printf("Enter roll, name and marks: ");

        scanf("%d %s %f",
              &s[i].roll,
              s[i].name,
              &s[i].marks);
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < 3; i++)
    {
        printf("Roll = %d\n", s[i].roll);
        printf("Name = %s\n", s[i].name);
        printf("Marks = %.2f\n", s[i].marks);
    }

    return 0;
}


