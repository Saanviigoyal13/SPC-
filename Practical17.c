//Write the program to print the following pattern: the multiplication table pattern (6 x 6) shown in the lab plan.
//Nested for loops, multiplication of row and column indices, formatted output using field width.
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            printf("%-4d", i*j);
        }

        printf("\n");
    }

    return 0;
}
