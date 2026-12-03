/*
Strong Number Check bookmark_border
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.
*/

#include <stdio.h>

int factorial(int d)
{
    int fact = 1, i;

    for(i = 1; i <= d; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isStrong(int n)
{
    int temp, digit, sum = 0;

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;

        sum = sum + factorial(digit);

        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int n;

    scanf("%d", &n);

    if(isStrong(n) == 1)
        printf("Strong");
    else
        printf("Not Strong");

    return 0;
}

