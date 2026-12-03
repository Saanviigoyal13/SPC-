/*
Left Rotate an Array by K Positions bookmark_border
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.
Output Format

A single line with the rotated array, elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
0 ≤ K ≤ 1000
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
2
Sample Output

3 4 5 1 2
Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
*/

#include <stdio.h>

int main()
{
    int n, k, i, j;
    int arr[100], temp;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for(i = 1; i <= k; i++)
    {
        temp = arr[0];

        for(j = 0; j < n - 1; j++)
        {
            arr[j] = arr[j + 1];
        }

        arr[n - 1] = temp;
    }

    for(i = 0; i < n; i++)
    {
        printf("%d", arr[i]);

        if(i < n - 1)
            printf(" ");
    }

    return 0;
}

