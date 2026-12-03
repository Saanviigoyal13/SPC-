//Create a program using while loop to print the sum of first n natural numbers.
//Looping with the while statement, accumulator variable, loop condition and increment
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    while(i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d", sum);

    return 0;
}
