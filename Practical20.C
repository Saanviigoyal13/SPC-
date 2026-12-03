//Write user-defined functions for
(a) calculating factorial
(b) checking prime number
(c) swapping two numbers
// User-defined functions, call by value and call by reference (pointers), return types, recursion-free factorial
#include <stdio.h>

long factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main()
{
    int n, a, b;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %ld\n", factorial(n));

    if(isPrime(n))
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: %d %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: %d %d\n", a, b);

    return 0;
}

long factorial(int n)
{
    long f = 1;
    int i;

    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}

int isPrime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i*i <= n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}
