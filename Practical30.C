//Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.
//Strings in C, <string.h> functions strlen(), strcat(), strcpy(), strcmp(), a reverse function (strrev is not in standard C), menu-driven program with do-while and switch.
#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
    int i, j = strlen(s)-1;
    char t;

    for(i = 0; i < j; i++, j--)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}

int main()
{
    char s1[100], s2[100], temp[200];
    int choice, r;

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\n1. strlen");
        printf("\n2. strcat");
        printf("\n3. strcpy");
        printf("\n4. strcmp");
        printf("\n5. strrev");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length = %zu", strlen(s1));
                break;

            case 2:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated = %s", temp);
                break;

            case 3:
                strcpy(temp, s1);
                printf("Copied string = %s", temp);
                break;

            case 4:
                r = strcmp(s1, s2);

                if(r == 0)
                    printf("Strings are equal");
                else if(r < 0)
                    printf("First string is smaller");
                else
                    printf("First string is greater");

                break;

            case 5:
                strcpy(temp, s1);
                reverse(temp);
                printf("Reverse = %s", temp);
                break;

            case 6:
                printf("Exiting");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 6);

    return 0;
}
