//Create a program to check a number is Armstrong or not using for loop.
// for loop, extracting digits using % and /, counting digits, power calculation and Armstrong number logic
#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, p;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(temp = num; temp != 0; temp /= 10)
    {
        count++;
    }

    for(temp = num; temp != 0; temp /= 10)
    {
        digit = temp % 10;

        int power = 1;

        for(p = 1; p <= count; p++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if(sum == num)
        printf("Armstrong number");

    else
        printf("Not an Armstrong number");

    return 0;
}
