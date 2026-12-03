//Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
//Data types (char, int, float, double), type modifiers (short, long, signed, unsigned), the sizeof operator and arithmetic operators.
#include <stdio.h>

int main()
{
    int a = 10;
    float b = 3.14;
    double c = 5.6789;
    char d = 'A';

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %lf\n", c);
    printf("Character = %c\n", d);

    printf("Size of int = %zu\n", sizeof(int));
    printf("Size of float = %zu\n", sizeof(float));
    printf("Size of double = %zu\n", sizeof(double));
    printf("Size of char = %zu\n", sizeof(char));

    return 0;
}
