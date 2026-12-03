//Create a program to count the digits in a number and then print the reverse of the number also.
//while loop, modulus (%) and division (/) operators to extract digits, building the reversed number
#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while(temp != 0)
    {
        digit = temp % 10;

        rev = rev * 10 + digit;

        count++;

        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);

    printf("Reverse = %d", rev);

    return 0;
}
