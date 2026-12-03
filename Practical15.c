//Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero.
// switch-case statement, grouping of cases (fall-through), default case, and using expressions in switch
#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel");
            break;

        default:
            if((ch >= 'a' && ch <= 'z') ||
               (ch >= 'A' && ch <= 'Z'))
                printf("Consonant");
            else
                printf("Not an alphabet");
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    if(num > 0)
        printf("Positive");
    else if(num < 0)
        printf("Negative");
    else
        printf("Zero");

    return 0;
}
