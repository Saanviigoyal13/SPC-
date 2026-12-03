/*
  Sum of Primary and Secondary Diagonals bookmark_border
Problem statement

Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).

Input format

The first line contains an integer N.

The next N lines each contain N space-separated integers.

Output format

Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.

Constraints

1 ≤ N ≤ 10
-1000 ≤ element ≤ 1000
Sample input

3
1 2 3
4 5 6
7 8 9
Sample output

15
15
Explanation

Primary diagonal: 1 + 5 + 9 = 15. Secondary diagonal: 3 + 5 + 7 = 15.
  */

#include <stdio.h>

int main()
{
    int n, i, j;
    int a[10][10];
    int primary = 0, secondary = 0;

    scanf("%d", &n);

    // Input matrix
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate diagonal sums
    for(i = 0; i < n; i++)
    {
        primary = primary + a[i][i];
        secondary = secondary + a[i][n - 1 - i];
    }

    printf("%d\n", primary);
    printf("%d", secondary);

    return 0;
}

