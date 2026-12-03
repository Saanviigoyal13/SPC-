//Write a program to print the following patterns: (a) left-aligned star triangle, (b) right-aligned star triangle.
// Nested for loops, printing patterns using rows and columns, controlling spaces and stars.
#include <stdio.h>

int main()
{
    int i, j, n = 6;

    printf("Left aligned pattern\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    printf("Right aligned pattern\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
