//Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
 // Loops, jump statements break, continue and goto, with labels.
#include <stdio.h>

int main()
{
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        next = a + b;
        a = b;
        b = next;
    }

    printf("\nEnter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    printf("Continue example: ");

    for(i = 1; i <= 8; i++)
    {
        if(i == 5)
            continue;

        printf("%d ", i);
    }

    printf("\nBreak example: ");

    for(i = 1; i <= 8; i++)
    {
        if(i == 5)
            break;

        printf("%d ", i);
    }

    printf("\nGoto example: ");

    i = 1;

    loop:

    if(i <= 5)
    {
        printf("%d ", i);
        i++;

        goto loop;
    }

    return 0;
}
