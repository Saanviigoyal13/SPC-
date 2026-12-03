/*
Armstrong Number Check bookmark_border
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.
Input Format:
A single positive integer n.
Output Format:

Print two lines:

Sum = <computed sum>
<Armstrong Number or Not an Armstrong Number>
Constraints:
1 <= n <= 10^8
Sample Input:
153
Sample Output:
Sum = 153
Armstrong Number
Explanation:
153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number.
*/
#include <stdio.h>

int main()
{
    int n, temp, digit;
    int count = 0, sum = 0;
    int i, power;

    scanf("%d", &n);

    temp = n;

    // Count the number of digits
    while(temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    // Calculate Armstrong sum
    while(temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    printf("Sum = %d\n", sum);

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}


