/*
Palindrome Number Using while Loop bookmark_border
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

 

Constraints:

0 <= n <= 10^9

 

Sample Input:

12321

 

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

 

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.
*/

#include <stdio.h>

int main()
{
    int n, temp, digit;
    int reverse = 0, count = 0;

    scanf("%d", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    if(n == 0)
        count = 1;

    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", count);

    if(n == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}



