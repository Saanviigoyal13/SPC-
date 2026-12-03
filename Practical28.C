//Create a program to add two complex numbers using the concept of structures in C.
//Structures, structure variables, passing and returning structures from functions, complex number addition
#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

struct Complex add(struct Complex a, struct Complex b)
{
    struct Complex c;

    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;

    return c;
}

int main()
{
    struct Complex n1, n2, result;

    printf("Enter first complex number: ");
    scanf("%f %f", &n1.real, &n1.imag);

    printf("Enter second complex number: ");
    scanf("%f %f", &n2.real, &n2.imag);

    result = add(n1, n2);

    printf("Sum = %.1f + %.1fi",
           result.real, result.imag);

    return 0;
}
