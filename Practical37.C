/*
Clockwise Spiral Number Matrix bookmark_border
Problem Statement
A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

Start from the top-left position with the number 1.
Move from left to right along the topmost available row.
Move downward along the rightmost available column.
Move from right to left along the bottommost available row.
Move upward along the leftmost available column.
Continue filling the remaining inner layers until all positions are occupied.
Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format
A single positive integer N.

Output Format
Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints
1 ≤ N ≤ 20
*/
#include <stdio.h>

int main()
{
    int a[20][20];
    int n, i, j;
    int top, bottom, left, right;
    int num = 1;

    scanf("%d", &n);

    top = 0;
    bottom = n - 1;
    left = 0;
    right = n - 1;

    while(top <= bottom && left <= right)
    {
        // 1. Left to right
        for(j = left; j <= right; j++)
        {
            a[top][j] = num;
            num++;
        }
        top++;

        // 2. Top to bottom
        for(i = top; i <= bottom; i++)
        {
            a[i][right] = num;
            num++;
        }
        right--;

        // 3. Right to left
        if(top <= bottom)
        {
            for(j = right; j >= left; j--)
            {
                a[bottom][j] = num;
                num++;
            }
            bottom--;
        }

        // 4. Bottom to top
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
            {
                a[i][left] = num;
                num++;
            }
            left++;
        }
    }

    // Print the matrix
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d", a[i][j]);

            if(j < n - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}


