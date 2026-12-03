/*
Count Vowels, Consonants, Digits and Spaces (Character Array) bookmark_border
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

A single line of text.
Output Format

Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints

1 ≤ length of line ≤ 200
Sample Input

Hello World 2026
Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>

int main()
{
    char str[201];
    int i;
    int vowels = 0, consonants = 0;
    int digits = 0, spaces = 0;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
            break;

        if(str[i] == 'a' || str[i] == 'e' ||
           str[i] == 'i' || str[i] == 'o' ||
           str[i] == 'u' || str[i] == 'A' ||
           str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
        {
            vowels++;
        }
        else if((str[i] >= 'a' && str[i] <= 'z') ||
                (str[i] >= 'A' && str[i] <= 'Z'))
        {
            consonants++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            digits++;
        }
        else if(str[i] == ' ')
        {
            spaces++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}

