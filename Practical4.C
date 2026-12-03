// Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
// Input using scanf() and fgets(), format specifiers (%s, %d, %f), field width and precision for formatted output.
#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks of three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("\nStudent Details\n");
    printf("Name = %s\n", name);
    printf("Age = %d\n", age);
    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", total/3);

    return 0;
}
