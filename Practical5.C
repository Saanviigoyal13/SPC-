//Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
// Variables and constants (const, #define), data types int/float/char, identifier naming rules, global vs local scope
#include <stdio.h>

int globalVar = 100;

int main()
{
    int age = 18;
    float percentage = 87.5;
    char grade = 'A';
    const float PI = 3.14;

    printf("College = %s\n", COLLEGE);
    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);

    printf("Global variable = %d\n", globalVar);

    return 0;
}
