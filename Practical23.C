//Practice while an array of integers is given, find all duplicates in the array.
//Arrays, nested loops for comparison, flag variables to avoid repeated printing of a duplicate.
#include <stdio.h>

int main()
{
    int arr[10] = {4, 7, 2, 9, 4, 3, 7, 1, 7, 5};

    int i, j, count;

    printf("Duplicate elements:\n");

    for(i = 0; i < 10; i++)
    {
        count = 0;

        for(j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
                count = 1;
        }

        if(count == 0)
        {
            for(j = i+1; j < 10; j++)
            {
                if(arr[i] == arr[j])
                    count++;
            }

            if(count > 0)
                printf("%d\n", arr[i]);
        }
    }

    return 0;
}
