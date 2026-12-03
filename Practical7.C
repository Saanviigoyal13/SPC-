//Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
// Arithmetic, relational, logical, assignment, increment/decrement and bitwise operators in C.
#include <stdio.h>

int main()
{
    int a = 12, b = 5;

    printf("Addition = %d\n", a+b);
    printf("Subtraction = %d\n", a-b);
    printf("Multiplication = %d\n", a*b);
    printf("Division = %d\n", a/b);
    printf("Modulus = %d\n", a%b);

    printf("Greater = %d\n", a>b);
    printf("Equal = %d\n", a==b);

    printf("Logical AND = %d\n", a>5 && b>2);
    printf("Logical OR = %d\n", a>5 || b>10);

    a++;
    printf("Increment = %d\n", a);

    b--;
    printf("Decrement = %d\n", b);

    return 0;
}
