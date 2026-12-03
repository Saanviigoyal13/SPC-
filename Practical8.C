//Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
// Conditional (ternary) operator ?:, implicit and explicit type casting between int, float and char
#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a>b) ? ((a>c)?a:c) : ((b>c)?b:c);

    printf("Maximum = %d\n", max);

    float x = 7.89;

    printf("Float to integer = %d\n", (int)x);

    return 0;
}
