/*
Digital Root Using do-while Loop bookmark_border
The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print two lines:

Digital Root = <value>

Rounds = <count>

 

Constraints:

0 <= n <= 10^18

 

Sample Input:

9875

 

Sample Output:

Digital Root = 2

Rounds = 3

 

Explanation:

Round 1: 9+8+7+5 = 29. Round 2: 2+9 = 11. Round 3: 1+1 = 2. The result 2 is a single digit, so the digital root is 2 after 3 rounds.
*/
#include <stdio.h>

int main()
{
    long long n, temp, sum;
    int digit, rounds = 0;

    scanf("%lld", &n);

    do
    {
        sum = 0;
        temp = n;

        do
        {
            digit = temp % 10;
            sum = sum + digit;
            temp = temp / 10;

        } while(temp > 0);

        n = sum;
        rounds++;

    } while(n >= 10);

    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);

    return 0;
}

